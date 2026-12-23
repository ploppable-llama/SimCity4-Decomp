#include <stddef.h>
#include <float.h>
#include <list>
#include <vector>
#include <deque>
#include <new>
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
struct cAllocatorHolder { cIGZAllocatorService *p; ~cAllocatorHolder(); };   // 0x411870
extern cIGZAllocatorService *DAT_00b207e4;   // 0xB207E4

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
		if (DAT_00b207e4 == 0)
		{
			cAllocatorHolder hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4 = hold.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
class cISC4Occupant
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &minimum, cS3DVector3 &maximum);   // +0x28
};
class cISC4OccupantFilter
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0c
};
class cRZCriticalSection
{
public:
	virtual void vfn_0x00();
	virtual void Lock();
	virtual void Unlock();
};
// scoped lock on a critical section
class cRZCriticalSectionLock
{
public:
	cRZCriticalSectionLock(cRZCriticalSection *section_) : locked(true), section(section_) { section->Lock(); }
	~cRZCriticalSectionLock() { if (locked) section->Unlock(); }
private:
	bool locked;                                          // the binary reserves 4 bytes in front of the pointer
	cRZCriticalSection *section;
};

// a cell lists its occupants; bit 0 is set when the occupant can only be met in this cell
typedef std::list<uint32_t> OccupantCell;
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

// occupants already met during a walk over several cells
class cVisitedOccupants
{
public:
	struct Entry { Entry *next; uint32_t key; };

	bool Insert(cISC4Occupant *occupant);                 // 0x004A03B0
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
	std::vector<Entry *> buckets;                         // +0x14
	std::deque<Entry> entries;                            // +0x20
	std::deque<Entry>::iterator freeEntry;                // +0x48
};

class cSC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x3c
	void OrderCells(int *x0, int *z0, int *x1, int *z1);  // 0x0049DF00
	bool GetOccupantsInBox(OccupantList &occupants, const cS3DVector3 *minimum, const cS3DVector3 *maximum,
		cISC4OccupantFilter *filter, uint32_t maxCount);
private:
	char pad_0x04[8];
	bool mInitialized;                                    // +0x0c
	char pad_0x0d[7];
	cRZCriticalSection mLock;                             // +0x14
	char pad_0x18[4];
	float mCityWidth, mCityDepth;                         // +0x1c
	char pad_0x24[0x14];
	std::vector<std::vector<OccupantCell *> > mCells;     // +0x38
	cVisitedOccupants mVisited;                           // +0x44
};

// open-interval overlap test of an occupant's bounds with the query box
#pragma code_seg(".text$0049D8B0")
static bool BoxesOverlap(const cS3DVector3 &occupantMin, const cS3DVector3 &occupantMax, const cS3DVector3 &boxMin, const cS3DVector3 &boxMax)
{
	if (occupantMin.x >= boxMax.x || boxMin.x >= occupantMax.x || occupantMin.y >= boxMax.y || boxMin.y >= occupantMax.y
		|| occupantMin.z >= boxMax.z || boxMin.z >= occupantMax.z)
		return false;
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$004A0670")
bool cSC4OccupantManager::GetOccupantsInBox(OccupantList &occupants, const cS3DVector3 *minimum, const cS3DVector3 *maximum,
	cISC4OccupantFilter *filter, uint32_t maxCount)
{
	bool result = false;
	cRZCriticalSectionLock lock(&mLock);
	if (mInitialized)
	{
		uint32_t count = 0;
		if (maxCount == 0)
			return false;

		cS3DVector3 boxMin, boxMax;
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
		PositionToCell(boxMin.x, boxMin.z, &x0, &z0);
		PositionToCell(boxMax.x, boxMax.z, &x1, &z1);
		OrderCells(&x0, &z0, &x1, &z1);
		cS3DVector3 occupantMin, occupantMax;
		if (x0 == x1 && z0 == z1)
		{
			OccupantCell *cell = mCells[x0][z0];
			if (cell)
			{
				for (OccupantCell::iterator it = cell->begin(), last = cell->end(); it != last; ++it)
				{
					cISC4Occupant *occupant = reinterpret_cast<cISC4Occupant *>(*it & ~1u);
					if (filter && !filter->IsOccupantIncluded(occupant))
						continue;
					occupant->GetBoundingBox(occupantMin, occupantMax);
					if (!BoxesOverlap(occupantMin, occupantMax, boxMin, boxMax))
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
					OccupantCell *cell = mCells[x][z];
					if (cell && !cell->empty())
					{
						for (OccupantCell::iterator it = cell->begin(), last = cell->end(); it != last; ++it)
						{
							uint32_t entry = *it;
							bool isNew = entry & 1;
							cISC4Occupant *occupant = reinterpret_cast<cISC4Occupant *>(entry & ~1u);
							if (!isNew)
								isNew = mVisited.Insert(occupant);
							if (!isNew)
								continue;
							if (filter && !filter->IsOccupantIncluded(occupant))
								continue;
							occupant->GetBoundingBox(occupantMin, occupantMax);
							if (!BoxesOverlap(occupantMin, occupantMax, boxMin, boxMax))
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
