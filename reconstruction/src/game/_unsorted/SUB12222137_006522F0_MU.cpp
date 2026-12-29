#include <list>
#include <new>
#include <vector>
typedef unsigned int uint32_t;

struct cIGZFramework
{
	virtual void vfn_0x00_006522F0(); virtual void vfn_0x04_006522F0(); virtual void vfn_0x08_006522F0(); virtual void vfn_0x0c_006522F0(); virtual void vfn_0x10_006522F0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();                                      // 0x008793EC
struct cIGZAllocatorService_006522F0
{
	virtual void vfn_0x00_006522F0(); virtual void vfn_0x04_006522F0(); virtual void vfn_0x08_006522F0();
	virtual void *Allocate(uint32_t size);                               // +0x0c
	virtual void Deallocate(void *memory);                                  // +0x10
};
struct AllocatorServiceHolder_006522F0 { cIGZAllocatorService_006522F0 *service; ~AllocatorServiceHolder_006522F0(); };   // 0x00411870
extern cIGZAllocatorService_006522F0 *gListAllocatorService_006522F0;                   // 0x00B207E4

// Allocator of the game's occupant lists: takes the nodes from the framework's allocator service.
template <class T> class cServiceAllocator_006522F0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cServiceAllocator_006522F0<U> other; };
	cServiceAllocator_006522F0() {}
	cServiceAllocator_006522F0(const cServiceAllocator_006522F0 &) {}
	template <class U> cServiceAllocator_006522F0(const cServiceAllocator_006522F0<U> &) {}
	static cIGZAllocatorService_006522F0 *Service_006522F0()
	{
		if (gListAllocatorService_006522F0 == 0)
		{
			AllocatorServiceHolder_006522F0 holder;
			holder.service = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			gListAllocatorService_006522F0 = holder.service;
		}
		return gListAllocatorService_006522F0;
	}
	T *allocate(size_type count, const void * = 0) { return (T *)Service_006522F0()->Allocate(count * sizeof(T)); }
	void deallocate(T *memory, size_type) { Service_006522F0()->Deallocate(memory); }
	void construct(T *memory, const T &value) { new (memory) T(value); }
	void destroy(T *memory) { memory->~T(); }
};
template <class T, class U> inline bool operator==(const cServiceAllocator_006522F0<T> &, const cServiceAllocator_006522F0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cServiceAllocator_006522F0<T> &, const cServiceAllocator_006522F0<U> &) { return false; }

struct tCell_006522F0 { int x, z; };
struct SC4Rect_006522F0 { int left, top, right, bottom; };
struct cS3DVector3_006522F0 { float x, y, z; };
typedef std::vector<tCell_006522F0> tCellPath_006522F0;

class cISC4Occupant_006522F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_006522F0(); virtual void vfn_0x10_006522F0(); virtual void vfn_0x14_006522F0(); virtual void vfn_0x18_006522F0(); virtual void vfn_0x1c_006522F0();
	virtual void GetPosition(cS3DVector3_006522F0 *position);                  // +0x20
};
typedef std::list<cISC4Occupant_006522F0 *, cServiceAllocator_006522F0<cISC4Occupant_006522F0 *> > tOccupantList_006522F0;

class cISC4PowerPole_006522F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_006522F0();
	virtual int GetNumberOfConnections();                                 // +0x10
	virtual void GetConnectionPath(int index, tCellPath_006522F0 &path);       // +0x14
	virtual void BreakAllConnectionsAtDestination(bool redraw);                      // +0x18
	virtual cISC4PowerPole_006522F0 *GetConnectionOccupant(int index);              // +0x1c
	virtual void vfn_0x20_006522F0(); virtual void vfn_0x24_006522F0(); virtual void vfn_0x28_006522F0(); virtual void vfn_0x2c_006522F0(); virtual void vfn_0x30_006522F0(); virtual void vfn_0x34_006522F0();
	virtual void vfn_0x38_006522F0(); virtual void vfn_0x3c_006522F0();
	virtual void GetPathToPole(cISC4PowerPole_006522F0 *other, tCellPath_006522F0 &path);   // +0x40
protected:
	uint32_t mRefCount;
};
class cSC4PowerPoleOccupant_006522F0 : public cISC4PowerPole_006522F0, public cISC4Occupant_006522F0
{
public:
	using cISC4PowerPole_006522F0::Release;
	void RemoveConnection(cSC4PowerPoleOccupant_006522F0 *other, int flags);   // 0x0064DA00
	cISC4Occupant_006522F0 *AsOccupant() { return this; }
};

class cISC4PowerLine_006522F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetPoles(cSC4PowerPoleOccupant_006522F0 **first, cSC4PowerPoleOccupant_006522F0 **second, bool *flag0x54);   // the last result is one byte (0x00649290); +0x0c
	virtual void vfn_0x10_006522F0();
	virtual void GetCell(int *x, int *z);                             // +0x14
};

class cISC4OccupantManager_006522F0
{
public:
	virtual void vfn_0x00_006522F0(); virtual void vfn_0x04_006522F0(); virtual void vfn_0x08_006522F0(); virtual void vfn_0x0c_006522F0(); virtual void vfn_0x10_006522F0(); virtual void vfn_0x14_006522F0();
	virtual void vfn_0x18_006522F0(); virtual void vfn_0x1c_006522F0(); virtual void vfn_0x20_006522F0(); virtual void vfn_0x24_006522F0(); virtual void vfn_0x28_006522F0(); virtual void vfn_0x2c_006522F0();
	virtual void vfn_0x30_006522F0(); virtual void vfn_0x34_006522F0(); virtual void vfn_0x38_006522F0(); virtual void vfn_0x3c_006522F0(); virtual void vfn_0x40_006522F0(); virtual void vfn_0x44_006522F0();
	virtual void vfn_0x48_006522F0();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x4c
	virtual void vfn_0x50_006522F0();
	virtual void UpdateOccupant(cISC4Occupant_006522F0 *occupant, int flags, int unknown);   // +0x54
	virtual void vfn_0x58_006522F0(); virtual void vfn_0x5c_006522F0(); virtual void vfn_0x60_006522F0(); virtual void vfn_0x64_006522F0(); virtual void vfn_0x68_006522F0(); virtual void vfn_0x6c_006522F0();
	virtual void vfn_0x70_006522F0(); virtual void vfn_0x74_006522F0(); virtual void vfn_0x78_006522F0(); virtual void vfn_0x7c_006522F0(); virtual void vfn_0x80_006522F0(); virtual void vfn_0x84_006522F0();
	virtual void vfn_0x88_006522F0(); virtual void vfn_0x8c_006522F0(); virtual void vfn_0x90_006522F0(); virtual void vfn_0x94_006522F0(); virtual void vfn_0x98_006522F0(); virtual void vfn_0x9c_006522F0();
	virtual void GetOccupants(tOccupantList_006522F0 &occupants, const tCell_006522F0 *first, const tCell_006522F0 *last, int filter, int flags);   // +0xa0
};
extern cISC4OccupantManager_006522F0 *DAT_00b43d0c_006522F0;

class cSC4PowerLineTool_006522F0
{
public:
	virtual void vfn_0x00_006522F0(); virtual void vfn_0x04_006522F0(); virtual void vfn_0x08_006522F0(); virtual void vfn_0x0c_006522F0(); virtual void vfn_0x10_006522F0(); virtual void vfn_0x14_006522F0();
	virtual void vfn_0x18_006522F0(); virtual void vfn_0x1c_006522F0(); virtual void vfn_0x20_006522F0(); virtual void vfn_0x24_006522F0();
	virtual void UpdateOnZoneChange(SC4Rect_006522F0 area, uint32_t zoneType); // +0x28
	void ReplaceWire_006522F0(SC4Rect_006522F0 area, int start, int end, int step, tCellPath_006522F0 &path, cISC4PowerPole_006522F0 *from, cISC4PowerPole_006522F0 *to);   // 0x006520C0

	char pad_0x04[0x50 - 4];
	bool field_0x50;
};

#pragma code_seg(".text$006522F0")
void cSC4PowerLineTool_006522F0::UpdateOnZoneChange(SC4Rect_006522F0 area, uint32_t zoneType)
{
	if (zoneType == 0)
		return;

	field_0x50 = true;
	tCell_006522F0 lastCell;
	tCell_006522F0 firstCell;
	firstCell.x = area.left;
	firstCell.z = area.top;
	lastCell.x = area.right;
	lastCell.z = area.bottom;
	std::list<cISC4PowerLine_006522F0 *> wires;
	std::list<cSC4PowerPoleOccupant_006522F0 *> poles;
	tOccupantList_006522F0 occupants;
	occupants.clear();
	cISC4OccupantManager_006522F0 *occupantManager = DAT_00b43d0c_006522F0;
	occupantManager->GetOccupants(occupants, &firstCell, &lastCell, 0, -1);

	for (tOccupantList_006522F0::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4Occupant_006522F0 *occupant = *it;
		cSC4PowerPoleOccupant_006522F0 *pole = 0;
		if (occupant->QueryInterface(0xa8c86142, (void **)&pole))
		{
			cS3DVector3_006522F0 position;
			occupant->GetPosition(&position);
			int cellX, cellZ;
			DAT_00b43d0c_006522F0->PositionToCell(position.x, position.z, &cellX, &cellZ);
			if (cellX >= area.left && cellX <= area.right && cellZ >= area.top && cellZ <= area.bottom)
			{
				int count = pole->GetNumberOfConnections();
				for (int i = 0; i < count; ++i)
				{
					tCellPath_006522F0 path;
					pole->GetConnectionPath(i, path);
					int cellCount = path.size();
					if (cellCount > 1)
					{
						int start, end, step;
						if (path[0].x == cellX && path[0].z == cellZ)
						{
							start = 1;
							end = cellCount;
							step = 1;
						}
						else
						{
							start = cellCount - 1;
							end = 0;
							step = -1;
						}
						ReplaceWire_006522F0(area, start, end, step, path, pole, pole->GetConnectionOccupant(i));
					}
				}
				poles.push_back(pole);
			}
			else
			{
				pole->Release();
			}
		}
		else
		{
			cISC4PowerLine_006522F0 *wire = 0;
			if (occupant->QueryInterface(0xc98f3b24, (void **)&wire))
			{
				cSC4PowerPoleOccupant_006522F0 *first;
				cSC4PowerPoleOccupant_006522F0 *second;
				bool flag0x54;
				wire->GetPoles(&first, &second, &flag0x54);
				// one wire of each pair of poles is enough
				bool isNew = true;
				for (std::list<cISC4PowerLine_006522F0 *>::iterator other = wires.begin(); other != wires.end(); ++other)
				{
					cSC4PowerPoleOccupant_006522F0 *otherFirst;
					cSC4PowerPoleOccupant_006522F0 *otherSecond;
					(*other)->GetPoles(&otherFirst, &otherSecond, &flag0x54);
					if (otherFirst)
						otherFirst->Release();
					if (otherSecond)
						otherSecond->Release();
					if (first == otherFirst || second == otherFirst || first == otherSecond || second == otherSecond)
					{
						isNew = false;
						break;
					}
				}
				if (isNew)
					wires.push_back(wire);
				else
					wire->Release();
				if (first)
					first->Release();
				if (second)
					second->Release();
			}
		}
		occupant->Release();
	}

	for (std::list<cISC4PowerLine_006522F0 *>::iterator it = wires.begin(); it != wires.end(); ++it)
	{
		cISC4PowerLine_006522F0 *wire = *it;
		cSC4PowerPoleOccupant_006522F0 *first;
		cSC4PowerPoleOccupant_006522F0 *second;
		bool flag0x54;
		wire->GetPoles(&first, &second, &flag0x54);
		if (first && second)
		{
			for (std::list<cSC4PowerPoleOccupant_006522F0 *>::iterator pole = poles.begin(); pole != poles.end(); ++pole)
			{
				if (first == *pole || second == *pole)
					goto release;
			}
			tCellPath_006522F0 path;
			// The original copies both pointers before this call, uses the copies for
			// RemoveConnection and reads the variables again for ReplaceWire_006522F0.
			cSC4PowerPoleOccupant_006522F0 *from = first;
			cSC4PowerPoleOccupant_006522F0 *to = second;
			from->GetPathToPole(to, path);
			int cellCount = path.size();
			if (cellCount > 1)
			{
				int cellX, cellZ;
				wire->GetCell(&cellX, &cellZ);
				for (int i = 0; i < cellCount; ++i)
				{
					if (path[i].x == cellX && path[i].z == cellZ)
					{
						from->RemoveConnection(to, 0);
						to->RemoveConnection(from, 0);
						ReplaceWire_006522F0(area, i, cellCount, 1, path, first, second);
						ReplaceWire_006522F0(area, i, cellCount, -1, path, second, first);
						break;
					}
				}
			}
		}
	release:
		if (first)
			first->Release();
		if (second)
			second->Release();
		wire->Release();
	}

	for (std::list<cSC4PowerPoleOccupant_006522F0 *>::iterator it = poles.begin(); it != poles.end(); ++it)
	{
		cSC4PowerPoleOccupant_006522F0 *pole = *it;
		pole->BreakAllConnectionsAtDestination(true);
		occupantManager->UpdateOccupant(pole->AsOccupant(), 1, 0);
		pole->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
