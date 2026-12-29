#include <stddef.h>
#include <float.h>
#include <list>
#include <vector>
#include <deque>
#include <new>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0049D8B0(); virtual void vfn_0x04_0049D8B0(); virtual void vfn_0x08_0049D8B0(); virtual void vfn_0x0c_0049D8B0(); virtual void vfn_0x10_0049D8B0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0049D8B0 {
	virtual void vfn_0x00_0049D8B0(); virtual void vfn_0x04_0049D8B0(); virtual void vfn_0x08_0049D8B0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct cAllocatorHolder_0049D8B0 { cIGZAllocatorService_0049D8B0 *p; ~cAllocatorHolder_0049D8B0(); };   // 0x411870
extern cIGZAllocatorService_0049D8B0 *DAT_00b207e4_0049D8B0;   // 0xB207E4

template <class T> class ListAlloc_0049D8B0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0049D8B0<U> other; };
	ListAlloc_0049D8B0() {}
	ListAlloc_0049D8B0(const ListAlloc_0049D8B0 &) {}
	template <class U> ListAlloc_0049D8B0(const ListAlloc_0049D8B0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0049D8B0 *Service_0049D8B0()
	{
		if (DAT_00b207e4_0049D8B0 == 0)
		{
			cAllocatorHolder_0049D8B0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_0049D8B0 = hold.p;
		}
		return DAT_00b207e4_0049D8B0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0049D8B0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0049D8B0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0049D8B0<T> &, const ListAlloc_0049D8B0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0049D8B0<T> &, const ListAlloc_0049D8B0<U> &) { return false; }

struct cS3DVector3_0049D8B0
{
	float x, y, z;
	cS3DVector3_0049D8B0() {}
	cS3DVector3_0049D8B0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0049D8B0(const cS3DVector3_0049D8B0 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_0049D8B0 &operator=(const cS3DVector3_0049D8B0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
class cISC4Occupant_0049D8B0
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0049D8B0(); virtual void vfn_0x10_0049D8B0(); virtual void vfn_0x14_0049D8B0(); virtual void vfn_0x18_0049D8B0(); virtual void vfn_0x1c_0049D8B0();
	virtual void vfn_0x20_0049D8B0(); virtual void vfn_0x24_0049D8B0();
	virtual void GetBoundingBox(cS3DVector3_0049D8B0 &minimum, cS3DVector3_0049D8B0 &maximum);   // +0x28
};
class cISC4OccupantFilter_0049D8B0
{
public:
	virtual void vfn_0x00_0049D8B0(); virtual void vfn_0x04_0049D8B0(); virtual void vfn_0x08_0049D8B0();
	virtual bool IsOccupantIncluded(cISC4Occupant_0049D8B0 *occupant);   // +0x0c
};
class cRZCriticalSection
{
public:
	virtual void vfn_0x00_0049D8B0();
	virtual void Lock();
	virtual void Unlock();
};
// scoped lock on a critical section
class cRZCriticalSectionLock_0049D8B0
{
public:
	cRZCriticalSectionLock_0049D8B0(cRZCriticalSection *section_) : locked_0049D8B0(true), section(section_) { section->Lock(); }
	~cRZCriticalSectionLock_0049D8B0() { if (locked_0049D8B0) section->Unlock(); }
private:
	bool locked_0049D8B0;                                          // the binary reserves 4 bytes in front of the pointer
	cRZCriticalSection *section;
};

// a cell lists its occupants; bit 0 is set when the occupant can only be met in this cell
typedef std::list<uint32_t> OccupantCell_0049D8B0;
typedef std::list<cISC4Occupant_0049D8B0 *, ListAlloc_0049D8B0<cISC4Occupant_0049D8B0 *> > OccupantList_0049D8B0;

// occupants already met during a walk over several cells
class cVisitedOccupants_0049D8B0
{
public:
	struct Entry_0049D8B0 { Entry_0049D8B0 *next; uint32_t key; };

	bool Insert(cISC4Occupant_0049D8B0 *occupant);                 // 0x004A03B0
	void Clear()
	{
		bucketCount = 0;
		size = 0;
		keys.clear();
		freeEntry = entries.end();
	}
private:
	uint32_t bucketCount;                                 // +0x00
	uint32_t size;                                        // +0x04
	std::vector<uint32_t> keys;                           // +0x08
	std::vector<Entry_0049D8B0 *> buckets;                         // +0x14
	std::deque<Entry_0049D8B0> entries;                            // +0x20
	std::deque<Entry_0049D8B0>::iterator freeEntry;                // +0x48
};

class cSC4OccupantManager_0049D8B0
{
public:
	virtual void vfn_0x00_0049D8B0(); virtual void vfn_0x04_0049D8B0(); virtual void vfn_0x08_0049D8B0(); virtual void vfn_0x0c_0049D8B0();
	virtual void vfn_0x10_0049D8B0(); virtual void vfn_0x14_0049D8B0(); virtual void vfn_0x18_0049D8B0(); virtual void vfn_0x1c_0049D8B0();
	virtual void vfn_0x20_0049D8B0(); virtual void vfn_0x24_0049D8B0(); virtual void vfn_0x28_0049D8B0(); virtual void vfn_0x2c_0049D8B0();
	virtual void vfn_0x30_0049D8B0(); virtual void vfn_0x34_0049D8B0(); virtual void vfn_0x38_0049D8B0();
	virtual void PositionToWorldCell_0049D8B0(float x, float z, int *cellX, int *cellZ);   // +0x3c
	void OrderCells_0049D8B0(int *x0, int *z0, int *x1, int *z1);  // 0x0049DF00
	bool GetOccupantsInBox(OccupantList_0049D8B0 &occupants, const cS3DVector3_0049D8B0 *minimum, const cS3DVector3_0049D8B0 *maximum,
		cISC4OccupantFilter_0049D8B0 *filter, uint32_t maxCount);
private:
	char pad_0x04[8];
	bool mInitialized;                                    // +0x0c
	char pad_0x0d[7];
	cRZCriticalSection mLock;                             // +0x14
	char pad_0x18[4];
	float mCityWidth, mCityDepth;                         // +0x1c
	char pad_0x24[0x14];
	std::vector<std::vector<OccupantCell_0049D8B0 *> > mCells;     // +0x38
	cVisitedOccupants_0049D8B0 mVisited;                           // +0x44
};

// open-interval overlap test of an occupant's bounds with the query box
#pragma code_seg(".text$0049D8B0")
static bool BoxesOverlap_0049D8B0(const cS3DVector3_0049D8B0 &occupantMin, const cS3DVector3_0049D8B0 &occupantMax, const cS3DVector3_0049D8B0 &boxMin, const cS3DVector3_0049D8B0 &boxMax)
{
	if (occupantMin.x >= boxMax.x || boxMin.x >= occupantMax.x || occupantMin.y >= boxMax.y || boxMin.y >= occupantMax.y
		|| occupantMin.z >= boxMax.z || boxMin.z >= occupantMax.z)
		return false;
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$004A0670")
bool cSC4OccupantManager_0049D8B0::GetOccupantsInBox(OccupantList_0049D8B0 &occupants, const cS3DVector3_0049D8B0 *minimum, const cS3DVector3_0049D8B0 *maximum,
	cISC4OccupantFilter_0049D8B0 *filter, uint32_t maxCount)
{
	bool result = false;
	cRZCriticalSectionLock_0049D8B0 lock(&mLock);
	if (mInitialized)
	{
		uint32_t count = 0;
		if (maxCount == 0)
			return false;

		cS3DVector3_0049D8B0 boxMin, boxMax;
		if (minimum)
			boxMin = *minimum;
		else
		{
			boxMin.x = 0.0f;
			boxMin.y = -FLT_MAX;
			boxMin.z = 0.0f;
		}
		if (maximum)
			boxMax = *maximum;
		else
		{
			boxMax.x = mCityWidth;
			boxMax.y = FLT_MAX;
			boxMax.z = mCityDepth;
		}

		int x0, z0, x1, z1;
		PositionToWorldCell_0049D8B0(boxMin.x, boxMin.z, &x0, &z0);
		PositionToWorldCell_0049D8B0(boxMax.x, boxMax.z, &x1, &z1);
		OrderCells_0049D8B0(&x0, &z0, &x1, &z1);
		cS3DVector3_0049D8B0 occupantMin, occupantMax;
		if (x0 == x1 && z0 == z1)
		{
			OccupantCell_0049D8B0 *cell = mCells[x0][z0];
			if (cell)
			{
				for (OccupantCell_0049D8B0::iterator it = cell->begin(), last = cell->end(); it != last; ++it)
				{
					cISC4Occupant_0049D8B0 *occupant = reinterpret_cast<cISC4Occupant_0049D8B0 *>(*it & ~1u);
					if (filter && !filter->IsOccupantIncluded(occupant))
						continue;
					occupant->GetBoundingBox(occupantMin, occupantMax);
					if (!BoxesOverlap_0049D8B0(occupantMin, occupantMax, boxMin, boxMax))
						continue;
					occupant->AddRef();
					occupants.push_back(occupant);
					if (++count >= maxCount)
						break;
				}
			}
			result = true;
		}
		else
		{
			for (int x = x0; x <= x1; ++x)
			{
				for (int z = z0; z <= z1; ++z)
				{
					OccupantCell_0049D8B0 *cell = mCells[x][z];
					if (cell && !cell->empty())
					{
						for (OccupantCell_0049D8B0::iterator it = cell->begin(), last = cell->end(); it != last; ++it)
						{
							uint32_t entry = *it;
							bool isNew = entry & 1;
							cISC4Occupant_0049D8B0 *occupant = reinterpret_cast<cISC4Occupant_0049D8B0 *>(entry & ~1u);
							if (!isNew)
								isNew = mVisited.Insert(occupant);
							if (!isNew)
								continue;
							if (filter && !filter->IsOccupantIncluded(occupant))
								continue;
							occupant->GetBoundingBox(occupantMin, occupantMax);
							if (!BoxesOverlap_0049D8B0(occupantMin, occupantMax, boxMin, boxMax))
								continue;
							occupant->AddRef();
							occupants.push_back(occupant);
							if (++count >= maxCount)
								goto done;
						}
					}
				}
			}
done:
			result = true;                                // set before the clear (0x004A0A16), and once more in the other arm (0x004A0829)
			mVisited.Clear();
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
