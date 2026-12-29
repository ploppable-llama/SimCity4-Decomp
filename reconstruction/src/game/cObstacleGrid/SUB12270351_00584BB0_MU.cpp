#include <stddef.h>
#include <float.h>
#include <new>
#include <algorithm>
#include <list>
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00584BB0(); virtual void vfn_0x04_00584BB0(); virtual void vfn_0x08_00584BB0(); virtual void vfn_0x0c_00584BB0(); virtual void vfn_0x10_00584BB0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00584BB0 {
	virtual void vfn_0x00_00584BB0(); virtual void vfn_0x04_00584BB0(); virtual void vfn_0x08_00584BB0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00584BB0 { cIGZAllocatorService_00584BB0 *p; ~AllocHold_00584BB0(); };   // 0x411870
extern cIGZAllocatorService_00584BB0 *DAT_00b207e4_00584BB0;   // 0xB207E4

template <class T> class ListAlloc_00584BB0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00584BB0<U> other; };
	ListAlloc_00584BB0() {}
	ListAlloc_00584BB0(const ListAlloc_00584BB0 &) {}
	template <class U> ListAlloc_00584BB0(const ListAlloc_00584BB0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00584BB0 *Service_00584BB0()
	{
		if (DAT_00b207e4_00584BB0 == 0)
		{
			AllocHold_00584BB0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_00584BB0 = hold.p;
		}
		return DAT_00b207e4_00584BB0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00584BB0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00584BB0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00584BB0<T> &, const ListAlloc_00584BB0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00584BB0<T> &, const ListAlloc_00584BB0<U> &) { return false; }

extern float gDefaultCoordinate_00584BB0;   // 0xB22C34
struct Vec2_00584BB0
{
	float x, z;
	Vec2_00584BB0() : x(0.0f), z(0.0f) {}
	Vec2_00584BB0(float x_, float z_) : x(x_), z(z_) {}
	Vec2_00584BB0 &operator=(const Vec2_00584BB0 &other) { x = other.x; z = other.z; return *this; }
};
struct Vec3_00584BB0
{
	float x, y, z;
	Vec3_00584BB0() : x(gDefaultCoordinate_00584BB0), y(gDefaultCoordinate_00584BB0), z(gDefaultCoordinate_00584BB0) {}
	Vec3_00584BB0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cISC4Occupant_00584BB0
{
	virtual void vfn_0x00_00584BB0(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_00584BB0(); virtual void vfn_0x10_00584BB0(); virtual void vfn_0x14_00584BB0(); virtual void vfn_0x18_00584BB0(); virtual void vfn_0x1c_00584BB0(); virtual void vfn_0x20_00584BB0(); virtual void vfn_0x24_00584BB0();
	virtual void GetBoundingBox(Vec3_00584BB0 *low, Vec3_00584BB0 *high);   // +0x28
};
typedef std::list<cISC4Occupant_00584BB0 *, ListAlloc_00584BB0<cISC4Occupant_00584BB0 *> > OccupantList_00584BB0;
struct cISC4OccupantManager_00584BB0
{
	virtual void vfn_0x00_00584BB0(); virtual void vfn_0x04_00584BB0(); virtual void vfn_0x08_00584BB0(); virtual void vfn_0x0c_00584BB0(); virtual void vfn_0x10_00584BB0(); virtual void vfn_0x14_00584BB0(); virtual void vfn_0x18_00584BB0(); virtual void vfn_0x1c_00584BB0(); virtual void vfn_0x20_00584BB0(); virtual void vfn_0x24_00584BB0(); virtual void vfn_0x28_00584BB0(); virtual void vfn_0x2c_00584BB0(); virtual void vfn_0x30_00584BB0(); virtual void vfn_0x34_00584BB0(); virtual void vfn_0x38_00584BB0(); virtual void vfn_0x3c_00584BB0(); virtual void vfn_0x40_00584BB0(); virtual void vfn_0x44_00584BB0(); virtual void vfn_0x48_00584BB0(); virtual void vfn_0x4c_00584BB0(); virtual void vfn_0x50_00584BB0(); virtual void vfn_0x54_00584BB0(); virtual void vfn_0x58_00584BB0(); virtual void vfn_0x5c_00584BB0(); virtual void vfn_0x60_00584BB0(); virtual void vfn_0x64_00584BB0(); virtual void vfn_0x68_00584BB0(); virtual void vfn_0x6c_00584BB0(); virtual void vfn_0x70_00584BB0(); virtual void vfn_0x74_00584BB0(); virtual void vfn_0x78_00584BB0(); virtual void vfn_0x7c_00584BB0(); virtual void vfn_0x80_00584BB0(); virtual void vfn_0x84_00584BB0(); virtual void vfn_0x88_00584BB0(); virtual void vfn_0x8c_00584BB0(); virtual void vfn_0x90_00584BB0();
	virtual bool GetOccupants(OccupantList_00584BB0 &occupants, const Vec3_00584BB0 &low, const Vec3_00584BB0 &high, uint32_t type, int filter);   // +0x94
};
extern cISC4OccupantManager_00584BB0 *gOccupantManager_00584BB0;   // 0xB43D0C
bool IsObstacle_00584BB0(cISC4Occupant_00584BB0 *occupant);        // 0x583B10

// Description of one body of the 2D simulation.
struct sBodyDescription_00584BB0
{
	Vec2_00584BB0 position;
	Vec2_00584BB0 velocity;
	float height;           // +0x10
	float field_0x14;
	float angle;            // +0x18
	float field_0x1c;
	Vec2_00584BB0 halfSize;          // +0x20
	float halfHeight;       // +0x28
	float field_0x2c;
	Vec2_00584BB0 field_0x30;
	int field_0x38;
	bool isMoving;          // +0x3c
	Vec2_00584BB0 field_0x40;
	Vec3_00584BB0 field_0x48;
	Vec2_00584BB0 field_0x54;
	int field_0x5c;
};
struct cSC4RigidBodySimulator2D_00584BB0
{
	int AddBody(const sBodyDescription_00584BB0 &description, bool isStatic);   // 0x5BBC10
};
struct sObstacleCell_00584BB0
{
	std::vector<int> bodies;
	int useCount;
};
struct cObstacleGrid_00584BB0
{
	char pad_0x00[0x14];
	std::hash_map<uint32_t, sObstacleCell_00584BB0> cells;   // +0x14
	char pad_0x28[4];
	float cellSize;                                 // +0x2c
	int field_0x30;
	cSC4RigidBodySimulator2D_00584BB0 simulator;             // +0x34
	void AddCells(int centerX, int centerZ, int radius);
};
#pragma code_seg(".text$00584BB0")
void cObstacleGrid_00584BB0::AddCells(int centerX, int centerZ, int radius)
{
	uint32_t firstX = std::max(centerX - radius, 0);
	uint32_t firstZ = std::max(centerZ - radius, 0);
	uint32_t lastX = centerX + radius;
	uint32_t lastZ = centerZ + radius;
	for (uint32_t z = firstZ; z <= lastZ; ++z)
	{
		for (uint32_t x = firstX; x <= lastX; ++x)
		{
			typedef std::hash_map<uint32_t, sObstacleCell_00584BB0> CellMap_00584BB0;
			std::pair<CellMap_00584BB0::iterator, bool> inserted = cells.insert(CellMap_00584BB0::value_type((z << 16) + x, sObstacleCell_00584BB0()));
			sObstacleCell_00584BB0 &cell = inserted.first->second;
			if (inserted.second)
			{
				cell.useCount = 0;
				cISC4OccupantManager_00584BB0 *occupantManager = gOccupantManager_00584BB0;
				Vec3_00584BB0 low((float)x * cellSize, -FLT_MAX / 2, (float)z * cellSize);
				Vec3_00584BB0 high((float)(x + 1) * cellSize, FLT_MAX / 2, (float)(z + 1) * cellSize);
				OccupantList_00584BB0 occupants;
				if (occupantManager->GetOccupants(occupants, low, high, 0, -1))
				{
					for (OccupantList_00584BB0::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
					{
						cISC4Occupant_00584BB0 *occupant = *it;
						if (IsObstacle_00584BB0(occupant))
						{
							sBodyDescription_00584BB0 body;
							Vec3_00584BB0 boundsLow;
							Vec3_00584BB0 boundsHigh;
							occupant->GetBoundingBox(&boundsLow, &boundsHigh);
							body.position = Vec2_00584BB0((boundsLow.x + boundsHigh.x) * 0.5f, (boundsLow.z + boundsHigh.z) * 0.5f);
							body.velocity = Vec2_00584BB0(0.0f, 0.0f);
							body.field_0x1c = 0.0f;
							body.angle = 0.0f;
							body.field_0x2c = 0.0f;
							body.field_0x14 = 0.0f;
							body.field_0x30 = Vec2_00584BB0(0.0f, 0.0f);
							body.isMoving = false;
							body.halfSize = Vec2_00584BB0((boundsHigh.x - boundsLow.x) * 0.5f, (boundsHigh.z - boundsLow.z) * 0.5f);
							body.halfHeight = body.height = (boundsLow.y + boundsHigh.y) * 0.5f;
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
