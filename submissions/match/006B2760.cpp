#include <list>
#include <new>
#include <stddef.h>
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
extern cIGZAllocatorService *gOccupantAllocService;   // 0xB207E4

template <class T> class OccupantAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc<U> other; };
	OccupantAlloc() {}
	OccupantAlloc(const OccupantAlloc &) {}
	template <class U> OccupantAlloc(const OccupantAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService = hold.p;
		}
		return gOccupantAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return false; }

struct cIGZOStream { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void SetUint32(uint32_t value); };
struct cIGZPersistDBSegment;
struct cSaveRecord
{
	int segment;
	int record;
	cIGZOStream *stream;
	int state;
	cSaveRecord(cIGZPersistDBSegment *segment, uint32_t group, uint32_t type, int instance, int flags);   // 0x5D9F00
	~cSaveRecord();   // 0x5D9D50
	bool IsOpen();    // 0x5D9670
};
struct cIFloraBase { virtual void vfn_0x0(); };
struct cISC4Occupant
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual unsigned char Release();
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(int value);
	virtual void vfn_0x78();
	virtual void vfn_0x7c(int value);
};
struct cIGZSerializable { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool Write(cIGZOStream *stream); };
struct cSC4FloraOccupant : cIFloraBase, cISC4Occupant, cIGZSerializable {};
typedef std::list<cISC4Occupant *, OccupantAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantManager
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void GetOccupants(OccupantList *out, const int *from, const int *to, uint32_t type, int flags);   // slot 39
};
struct cSC4FloraSimulator
{
	char pad_0x0[0x14];
	cISC4OccupantManager *occupantManager;
	bool SaveObliterated(cIGZPersistDBSegment *segment);
};

#pragma code_seg(".text$006B2760")
bool cSC4FloraSimulator::SaveObliterated(cIGZPersistDBSegment *segment)
{
	OccupantList occupants;
	occupantManager->GetOccupants(&occupants, 0, 0, 0x74758926, -1);
	uint32_t count = occupants.size();
	{
		cSaveRecord record(segment, 0xc9bb3fc6, 0xc9bb3fc7, 1, 0);
		if (record.IsOpen())
			record.stream->SetUint32(count);
	}
	OccupantList::iterator end = occupants.end();
	OccupantList::iterator it = occupants.begin();
	int instance = 0;
	for (; it != end; ++it, ++instance)
	{
		cISC4Occupant *occupant = *it;
		cSC4FloraOccupant *flora = static_cast<cSC4FloraOccupant *>(occupant);
		cSaveRecord record(segment, 0xc9bb3fc6, 0x4a664f83, instance, 0);
		if (record.IsOpen())
		{
			flora->vfn_0x7c(1);
			flora->Write(record.stream);
			flora->vfn_0x74(1);
		}
		occupant->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
