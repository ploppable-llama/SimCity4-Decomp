#include <stddef.h>
#include <float.h>
#include <new>
#include <algorithm>
#include <list>
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern float gDefaultCoordinate;   // 0xB22C34
struct Vec2
{
	float x, z;
	Vec2() : x(0.0f), z(0.0f) {}
	Vec2(float x_, float z_) : x(x_), z(z_) {}
	Vec2 &operator=(const Vec2 &other) { x = other.x; z = other.z; return *this; }
};
struct Vec3
{
	float x, y, z;
	Vec3() : x(gDefaultCoordinate), y(gDefaultCoordinate), z(gDefaultCoordinate) {}
	Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct sBounds { Vec3 low, high; };
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(Vec3 *low, Vec3 *high);   // +0x28
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool GetOccupants(OccupantList &occupants, const Vec3 &low, const Vec3 &high, uint32_t type, int filter);   // +0x94
};
extern cISC4OccupantManager *gOccupantManager;   // 0xB43D0C
bool IsObstacle(cISC4Occupant *occupant);        // 0x583B10

// Description of one body of the 2D simulation.
struct sBodyDescription
{
	Vec2 position;
	Vec2 velocity;
	float height;           // +0x10
	float field_0x14;
	float angle;            // +0x18
	float field_0x1c;
	Vec2 halfSize;          // +0x20
	float halfHeight;       // +0x28
	float field_0x2c;
	Vec2 field_0x30;
	int field_0x38;
	bool isMoving;          // +0x3c
	Vec2 field_0x40;
	Vec3 field_0x48;
	Vec2 field_0x54;
	int field_0x5c;
};
struct cSC4RigidBodySimulator2D
{
	int AddBody(const sBodyDescription &description, bool isStatic);   // 0x5BBC10
};
struct sObstacleCell
{
	std::vector<int> bodies;
	int useCount;
};
struct cObstacleGrid
{
	char pad_0x00[0x14];
	std::hash_map<uint32_t, sObstacleCell> cells;   // +0x14
	char pad_0x28[4];
	float cellSize;                                 // +0x2c
	int field_0x30;
	cSC4RigidBodySimulator2D simulator;             // +0x34
	void AddCells(int centerX, int centerZ, int radius);
};
#pragma code_seg(".text$00584BB0")
void cObstacleGrid::AddCells(int centerX, int centerZ, int radius)
{
	uint32_t firstX = std::max(centerX - radius, 0);
	uint32_t firstZ = std::max(centerZ - radius, 0);
	uint32_t lastX = centerX + radius;
	uint32_t lastZ = centerZ + radius;
	for (uint32_t z = firstZ; z <= lastZ; ++z)
	{
		for (uint32_t x = firstX; x <= lastX; ++x)
		{
			typedef std::hash_map<uint32_t, sObstacleCell> CellMap;
			std::pair<CellMap::iterator, bool> inserted = cells.insert(CellMap::value_type((z << 16) + x, sObstacleCell()));
			sObstacleCell &cell = inserted.first->second;
			if (inserted.second)
			{
				cell.useCount = 0;
				cISC4OccupantManager *occupantManager = gOccupantManager;
				Vec3 low((float)x * cellSize, -FLT_MAX / 2, (float)z * cellSize);
				Vec3 high((float)(x + 1) * cellSize, FLT_MAX / 2, (float)(z + 1) * cellSize);
				OccupantList occupants;
				if (occupantManager->GetOccupants(occupants, low, high, 0, -1))
				{
					for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
					{
						cISC4Occupant *occupant = *it;
						if (IsObstacle(occupant))
						{
							sBodyDescription body;
							sBounds bounds;
							occupant->GetBoundingBox(&bounds.low, &bounds.high);
							body.position = Vec2((bounds.low.x + bounds.high.x) * 0.5f, (bounds.low.z + bounds.high.z) * 0.5f);
							body.velocity = Vec2(0.0f, 0.0f);
							body.field_0x1c = 0.0f;
							body.angle = 0.0f;
							body.field_0x2c = 0.0f;
							body.field_0x14 = 0.0f;
							body.field_0x30 = Vec2(0.0f, 0.0f);
							body.isMoving = false;
							body.halfSize = Vec2((bounds.high.x - bounds.low.x) * 0.5f, (bounds.high.z - bounds.low.z) * 0.5f);
							body.halfHeight = body.height = (bounds.low.y + bounds.high.y) * 0.5f;
							cell.bodies.push_back(simulator.AddBody(body, true));
						}
						occupant->Release();
					}
				}
			}
			++cell.useCount;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00584BB0
