// cSC4TrafficSimulator::GetFerryRoutesInUse: lists the ferry connections between two terminals, and from a
// terminal to a neighbour city, that carry travellers.
#include <hash_map>
#include <list>
#include <set>
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

void *RZSTLAlloc(unsigned size);                    // 0x0090CF54
void RZSTLFree(void *p);                            // 0x0090CF63
template <class T> struct RZSTLAllocator
{
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef unsigned size_type; typedef int difference_type;
	template <class U> struct rebind { typedef RZSTLAllocator<U> other; };
	RZSTLAllocator() {}
	template <class U> RZSTLAllocator(const RZSTLAllocator<U> &) {}
	T *allocate(size_type n, const void * = 0) { return n ? (T *)RZSTLAlloc(n * sizeof(T)) : 0; }
	void deallocate(T *p, size_type) { if (p) RZSTLFree(p); }
	size_type max_size() const { return size_type(-1) / sizeof(T); }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
struct SX006D6880_006D6880 { char value[1]; };      // one path step, element of 0x00461210
typedef SX006D6880_006D6880 tPathStep;
namespace _STL
{
template <> struct __type_traits<tPathStep>
{
	typedef __true_type has_trivial_default_constructor;
	typedef __true_type has_trivial_copy_constructor;
	typedef __true_type has_trivial_assignment_operator;
	typedef __true_type has_trivial_destructor;
	typedef __true_type is_POD_type;
};
}
typedef std::vector<tPathStep, RZSTLAllocator<tPathStep> > tPath;
namespace _STL
{
template <> tPath &tPath::operator=(const tPath &);   // 0x00461210
}

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Lot : public cIGZUnknown {};
class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);   // +0x18
};
extern cISC4LotManager *gLotManager;                // 0xB43D08

struct FerryRouteInfo                               // 0x34 bytes
{
	cRZAutoRefCount<cISC4Lot> firstLot;
	cRZAutoRefCount<cISC4Lot> secondLot;
	uint32_t type;                                  // +0x08
	uint16_t carsOut, carsBack;                     // +0x0c
	uint16_t travellersOut, travellersBack;         // +0x10
	bool toNeighbour;                               // +0x14
	short exitX, exitZ;                             // +0x16
	tPath pathOut;                                  // +0x1c
	tPath pathBack;                                 // +0x28
	FerryRouteInfo() {}
	// 0x0056D770. The binary calls it, but the destructor of the temporary is gone: its body was visible.
	FerryRouteInfo(const FerryRouteInfo &o)
		: firstLot(o.firstLot.p), secondLot(o.secondLot.p), type(o.type), carsOut(o.carsOut), carsBack(o.carsBack),
		  travellersOut(o.travellersOut), travellersBack(o.travellersBack), toNeighbour(o.toNeighbour),
		  exitX(o.exitX), exitZ(o.exitZ), pathOut(o.pathOut), pathBack(o.pathBack) {}
};
struct cRouteLink                                   // 0x20 bytes: the way to another terminal
{
	uint16_t terminal;                              // first cell of the other route
	char pad_0x02[0x0c - 2];
	tPath path;                                     // +0x0c
	uint16_t cars;                                  // +0x18
	char pad_0x1a[2];
	uint16_t travellers;                            // +0x1c
	char pad_0x1e[2];
};
struct cRoutePath                                   // 0x2c bytes: the way to a cell at the city border
{
	short exitX, exitZ;
	char pad_0x04[0x0c - 4];
	tPath pathOut;                                  // +0x0c
	tPath pathBack;                                 // +0x18
	uint16_t cars;                                  // +0x24
	char pad_0x26[2];
	uint16_t travellers;                            // +0x28
	char pad_0x2a[2];
};
struct cRoute                                       // 0x20 bytes, same class as in 0x00723620
{
	uint8_t firstX, firstZ;
	uint8_t secondX, secondZ;
	uint8_t waterX, waterZ;
	uint32_t type;                                  // +0x08
	uint16_t capacity;
	std::list<cRouteLink> links;                    // +0x10
	std::list<cRoutePath> paths;                    // +0x14
	uint16_t field_0x18, field_0x1a;
	uint8_t lotX, lotZ;                             // +0x1c
	bool field_0x1e;
};
typedef std::list<cRoute> RouteList;
typedef std::hash_map<uint16_t, RouteList::iterator> RouteCellMap;

class cSC4TrafficSimulator
{
public:
	void GetFerryRoutesInUse(std::list<FerryRouteInfo> &result);
private:
	char pad_0x000[0xdc];
	RouteCellMap mRoutesByFirstCell;                // +0x0dc
	char pad_0x0f0[0x104 - 0xf0];
	RouteList mRoutes;                              // +0x104
};

#pragma code_seg(".text$0071C250")
void cSC4TrafficSimulator::GetFerryRoutesInUse(std::list<FerryRouteInfo> &result)
{
	result.clear();
	std::set<uint16_t> listed;                      // terminals whose links are done
	for (RouteList::iterator route = mRoutes.begin(), lastRoute = mRoutes.end(); route != lastRoute; ++route)
	{
		uint16_t terminal = (route->firstX << 8) | route->firstZ;
		listed.insert(terminal);
		for (std::list<cRouteLink>::iterator link = route->links.begin(), lastLink = route->links.end(); link != lastLink; ++link)
		{
			if (link->cars > 0 || link->travellers > 0)
			{
				if (listed.find(link->terminal) == listed.end())
				{
					RouteCellMap::iterator found = mRoutesByFirstCell.find(link->terminal);
					if (found != mRoutesByFirstCell.end())
					{
						cRoute &other = *found->second;
						result.push_back(FerryRouteInfo());
						FerryRouteInfo &info = result.back();
						info.type = route->type;
						info.carsOut = link->cars;
						info.travellersOut = link->travellers;
						info.pathOut = link->path;
						info.toNeighbour = false;
						info.exitX = -2;
						info.exitZ = -2;
						info.firstLot = gLotManager->GetLot(route->lotX, route->lotZ, false);
						info.secondLot = gLotManager->GetLot(other.lotX, other.lotZ, false);
						bool hasWayBack = false;
						for (std::list<cRouteLink>::iterator back = other.links.begin(); back != other.links.end(); ++back)
						{
							if (back->terminal == terminal)
							{
								info.carsBack = back->cars;
								info.travellersBack = back->travellers;
								info.pathBack = back->path;
								hasWayBack = true;
								break;
							}
						}
						if (!hasWayBack)
						{
							info.carsBack = 0;
							info.travellersBack = 0;
						}
					}
				}
			}
		}
		for (std::list<cRoutePath>::iterator path = route->paths.begin(), lastPath = route->paths.end(); path != lastPath; ++path)
		{
			if (path->cars > 0 || path->travellers > 0)
			{
				result.push_back(FerryRouteInfo());
				FerryRouteInfo &info = result.back();
				info.carsBack = info.carsOut = path->cars;
				info.travellersBack = info.travellersOut = path->travellers;
				info.pathOut = path->pathOut;
				info.pathBack = path->pathBack;
				info.toNeighbour = true;
				info.type = route->type;
				info.firstLot = gLotManager->GetLot(route->lotX, route->lotZ, false);
				info.secondLot = 0;
				info.exitX = path->exitX;
				info.exitZ = path->exitZ;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
