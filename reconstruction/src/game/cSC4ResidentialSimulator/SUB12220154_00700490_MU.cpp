#include <list>
#include <vector>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00700490(); virtual void vfn_0x04_00700490(); virtual void vfn_0x08_00700490(); virtual void vfn_0x0c_00700490(); virtual void vfn_0x10_00700490();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00700490 {
	virtual void vfn_0x00_00700490(); virtual void vfn_0x04_00700490(); virtual void vfn_0x08_00700490();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00700490 { cIGZAllocatorService_00700490 *p; ~AllocHold_00700490(); };   // 0x411870
extern cIGZAllocatorService_00700490 *gListAllocService_00700490;   // 0xB207E4

template <class T> class ListAlloc_00700490
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00700490<U> other; };
	ListAlloc_00700490() {}
	ListAlloc_00700490(const ListAlloc_00700490 &) {}
	template <class U> ListAlloc_00700490(const ListAlloc_00700490<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00700490 *Service_00700490()
	{
		if (gListAllocService_00700490 == 0)
		{
			AllocHold_00700490 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00700490 = hold.p;
		}
		return gListAllocService_00700490;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00700490()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00700490()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00700490<T> &, const ListAlloc_00700490<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00700490<T> &, const ListAlloc_00700490<U> &) { return false; }

struct cISC4Occupant_00700490;
typedef std::list<cISC4Occupant_00700490 *, ListAlloc_00700490<cISC4Occupant_00700490 *> > OccupantList_00700490;
// The game's vector::resize (0x700430) takes the value by reference; this repo's STLport takes it by value.
// codegen-only: noinline with the body visible, so that cl knows the temporary list does not escape through it.
template <class T> struct GameVector_00700490 : std::vector<T>
{
	__declspec(noinline) void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
struct OccupantListTable_00700490
{
	GameVector_00700490<OccupantList_00700490> lists;
	void SetCount(uint32_t count);
};

#pragma code_seg(".text$00700490")
void OccupantListTable_00700490::SetCount(uint32_t count)
{
	lists.resize(count, OccupantList_00700490());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
