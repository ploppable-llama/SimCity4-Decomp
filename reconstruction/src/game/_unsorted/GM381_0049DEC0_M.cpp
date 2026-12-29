#include <stddef.h>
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
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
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
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cTilePoint { int x, z; };
class cISC4Occupant
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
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
	virtual void PositionToWorldCell(float x, float z, int *cellX, int *cellZ);   // +0x3c
	void ClampCell(int *x, int *z);                      // 0x0049DEC0
	bool GetOccupantsInTiles(OccupantList &occupants, const cTilePoint *minimum, const cTilePoint *maximum,
		cISC4OccupantFilter *filter, uint32_t maxCount);
private:
	char pad_0x04[8];
	bool mInitialized;                                    // +0x0c
	char pad_0x0d[7];
	cRZCriticalSection mLock;                             // +0x14
	char pad_0x18[4];
	float mCityWidth, mCityDepth;                         // +0x1c
	int mTileCountX, mTileCountZ;                         // +0x24
	char pad_0x2c[0xc];
	std::vector<std::vector<OccupantCell *> > mCells;     // +0x38
	cVisitedOccupants mVisited;                           // +0x44
};

// clamps a cell position to the 192 x 192 grid (integrated in GM381_0049DEC0_M.cpp; its body has to be visible here: the
// caller keeps x0 in edx without storing it at 0x004A0AE4 although its address is passed to this function)
#pragma code_seg(".text$0049DEC0")
void cSC4OccupantManager::ClampCell(int *x, int *z)
{
	if (*x < 0) *x = 0;
	if (*z < 0) *z = 0;
	if (*x >= 0xc0) *x = 0xbf;
	if (*z >= 0xc0) *z = 0xbf;
}
#pragma code_seg()

#pragma code_seg(".text$004A0A70")
bool cSC4OccupantManager::GetOccupantsInTiles(OccupantList &occupants, const cTilePoint *minimum, const cTilePoint *maximum,
	cISC4OccupantFilter *filter, uint32_t maxCount)
{
	bool result = false;
	cRZCriticalSectionLock lock(&mLock);
	if (mInitialized)
	{
		uint32_t count = 0;
		if (maxCount == 0)
			return false;

		int x0, z0, x1, z1;
		if (minimum)
		{
			x0 = minimum->x;
			z0 = minimum->z;
			ClampCell(&x0, &z0);
		}
		else
			x0 = z0 = 0x40;
		if (maximum)
		{
			x1 = maximum->x;
			z1 = maximum->z;
			ClampCell(&x1, &z1);
		}
		else
		{
			x1 = mTileCountX + 0x3f;
			z1 = mTileCountZ + 0x3f;
		}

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
							occupant->AddRef();
							occupants.push_back(occupant);
							if (++count >= maxCount)
								goto done;
						}
					}
				}
			}
done:
			result = true;                                // set before the clear (0x004A0D10), and once more in the other arm (0x004A0BA7)
			mVisited.Clear();
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM381_0049DEC0_M.cpp
// merge-vas: 004A0A70
