#include <list>
#include <stddef.h>
#include <new>

template <class T> class SC4Alloc_006B1790_006B1790
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef SC4Alloc_006B1790_006B1790<U> other; };
	SC4Alloc_006B1790_006B1790() {}
	SC4Alloc_006B1790_006B1790(const SC4Alloc_006B1790_006B1790 &) {}
	template <class U> SC4Alloc_006B1790_006B1790(const SC4Alloc_006B1790_006B1790<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(T *p, size_type);
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const SC4Alloc_006B1790_006B1790<T> &, const SC4Alloc_006B1790_006B1790<U> &) { return true; }
template <class T, class U> inline bool operator!=(const SC4Alloc_006B1790_006B1790<T> &, const SC4Alloc_006B1790_006B1790<U> &) { return false; }

class cISC4FloraOccupant_006B1790_006B1790
{
public:
	virtual bool QueryInterface(unsigned riid, void **obj);
	virtual unsigned AddRef();
	virtual unsigned Release();
	virtual void vfn_0x0c_006B1790(); virtual void vfn_0x10_006B1790();
	virtual void SetFloraType(unsigned id);          // +0x14
	virtual void vfn_0x18_006B1790(); virtual void vfn_0x1c_006B1790(); virtual void vfn_0x20_006B1790(); virtual void vfn_0x24_006B1790();
	virtual int GetState();                        // +0x28
	virtual void SetState(int state);              // +0x2c
	virtual void vfn_0x30_006B1790(); virtual void vfn_0x34_006B1790();
	virtual void SetAge(unsigned age);             // +0x38
};
class cISC4Occupant_006B1790_006B1790
{
public:
	virtual bool QueryInterface(unsigned riid, void **obj);
	virtual unsigned AddRef();
	virtual unsigned Release();
	virtual void vfn_0x0c_006B1790(); virtual void vfn_0x10_006B1790(); virtual void vfn_0x14_006B1790(); virtual void vfn_0x18_006B1790(); virtual void vfn_0x1c_006B1790();
	virtual void vfn_0x20_006B1790(); virtual void vfn_0x24_006B1790(); virtual void vfn_0x28_006B1790(); virtual void vfn_0x2c_006B1790(); virtual void vfn_0x30_006B1790();
	virtual void vfn_0x34_006B1790(); virtual void vfn_0x38_006B1790();
	virtual void PostOccupantMessage(unsigned id, bool on);   // +0x3c
	virtual void vfn_0x40_006B1790(); virtual void vfn_0x44_006B1790(); virtual void vfn_0x48_006B1790(); virtual void vfn_0x4c_006B1790(); virtual void vfn_0x50_006B1790();
	virtual void vfn_0x54_006B1790(); virtual void vfn_0x58_006B1790(); virtual void vfn_0x5c_006B1790(); virtual void vfn_0x60_006B1790(); virtual void vfn_0x64_006B1790();
	virtual void vfn_0x68_006B1790(); virtual void vfn_0x6c_006B1790(); virtual void vfn_0x70_006B1790(); virtual void vfn_0x74_006B1790(); virtual void vfn_0x78_006B1790();
	virtual void vfn_0x7c_006B1790();
	virtual bool IsFlagSet(int flag);                    // +0x80
};
typedef std::list<cISC4Occupant_006B1790_006B1790 *, SC4Alloc_006B1790_006B1790<cISC4Occupant_006B1790_006B1790 *> > OccupantList_006B1790_006B1790;

class cSC4FloraSimulator_006B1790_006B1790
{
public:
	virtual void vfn_0x00_006B1790(); virtual void vfn_0x04_006B1790(); virtual void vfn_0x08_006B1790(); virtual void vfn_0x0c_006B1790();
	virtual void vfn_0x10_006B1790(); virtual void vfn_0x14_006B1790(); virtual void vfn_0x18_006B1790();
	virtual unsigned GetStaticFloraData_006B1790(unsigned type);   // +0x1c
	bool KillFloraOccupant(cISC4Occupant_006B1790_006B1790 *occupant);
	char pad_0x04[0xa0];
	OccupantList_006B1790_006B1790 killed;   // +0xa4
};

template <class T> struct cRZAutoRefCount_006B1790_006B1790
{
	T *p;
	cRZAutoRefCount_006B1790_006B1790() : p(0) {}
	~cRZAutoRefCount_006B1790_006B1790() { if (p) p->Release(); }
	T *operator->() const { return p; }
};

#pragma code_seg(".text$006B1790")
bool cSC4FloraSimulator_006B1790_006B1790::KillFloraOccupant(cISC4Occupant_006B1790_006B1790 *occupant)
{
	cRZAutoRefCount_006B1790_006B1790<cISC4FloraOccupant_006B1790_006B1790> flora;
	if (!occupant->QueryInterface(0xc83dd057, (void **)&flora.p))
		return false;
	if (!occupant->IsFlagSet(1))
		return false;
	if (flora->GetState() != 3) {
		flora->SetState(3);
		flora->SetFloraType(0x29cff3cb);
		flora->SetAge(GetStaticFloraData_006B1790(0x29cff3cb));
		occupant->PostOccupantMessage(0x99ef1145, false);
		occupant->AddRef();
		killed.push_back(occupant);
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
