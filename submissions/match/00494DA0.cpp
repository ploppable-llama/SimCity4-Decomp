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

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
extern "C" uint strlen(const char*);
#pragma intrinsic(strlen)
struct R { V1 virtual void AddRef(); virtual void Release(); };
struct FwdTag { FwdTag() {} };
struct StdStr {
    char* b; char* e; char* c;
    void RangeInit(const char*, const char*, const FwdTag&);
};
extern void* vt_a80810[];
extern "C" void* FUN_0090cf54(uint);
extern "C" void FUN_0090cf63(void*);
struct RZStr {
    void* vt; StdStr s; int rc;
    __forceinline RZStr() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = vt_a80810; rc = 0;
    }
    __forceinline RZStr(const char* str) {
        s.b = 0; s.e = 0; s.c = 0;
        s.RangeInit(str, str + strlen(str), FwdTag());
        vt = vt_a80810; rc = 0;
    }
    __forceinline ~RZStr() { vt = vt_a80810; if (s.b) FUN_0090cf63(s.b); }
    void MakeLower();
};
bool StrEq(const StdStr*, const char*);
__forceinline bool IsOff(const RZStr& v) { return v.s.e - v.s.b == 3 && memcmp(v.s.b, "off", v.s.e - v.s.b) == 0; }
struct Cfg { V4 V4 virtual bool GetString(const RZStr&, RZStr&, bool); };
struct Fw { V4 V1 virtual bool GetService(uint, uint, void*); V4 V4 V4 V1 V1 V1 virtual Cfg* GetCfg(); };
struct Occ { V1 V1 virtual void Release(); V4 virtual int Id(); V16 V4 V4 virtual bool Flag(int); };
typedef std::list<Occ*, OccupantAlloc<Occ*> > List;
struct OccMgr { V1 virtual void AddRef(); virtual void Release(); V16 V16 V1 V1 V1 virtual void Fill(List*, int, int, int, int); };
struct Prov { V16 V16 V4 virtual R* Get(); };
struct City { V1 virtual void AddRef(); virtual void Release(); V4 virtual int SizeX(); virtual int SizeZ(); };
struct Disp { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void Sub(void*, uint); };
struct Dd8 { char p[0xc]; int c; int d; };
struct Dc4 { V16 V1 V1 virtual void Get(R**); };
struct BgLoader : R { char pad[0x184]; BgLoader(); void Init(void*); };
struct AnimC : R { char pad[0x58]; AnimC(); bool Init(); };
extern OccMgr* g_b43d0c;
extern R* g_b43d08;
extern Prov* g_b43d68;
extern City* g_b43cf4;
extern Dd8* g_b43dd8;
extern Dc4* g_b43dc4;
extern Disp* g_b43ccc;
Fw* GetFw();
Disp* ATM();
struct Rect { int x0, z0, x1, z1; Rect() {} Rect(int a, int b, int c, int d) : x0(a), z0(b), x1(c), z1(d) {}
    void Set(int a, int b, int c, int d) { x0 = a; z0 = b; x1 = c; z1 = d; } };
struct cSC4ModelMaker
{
    char p0[9]; bool ready; char p0a[0x1c - 0xa];
    Disp* f1c; int f20, f24, f28, f2c; Rect bounds;
    char p40[0x54 - 0x40];
    OccMgr* f54; R* f58; int f5c; char p60[0x68 - 0x60]; R* f68; R* f6c; City* f70; AnimC* f74;
    char p78[0xb8 - 0x78]; bool bgOn; char pb9[3]; BgLoader* bg; char pc0; bool ignoreBugs; char pc2[0x10c - 0xc2];
    int f10c, f110;
    void DoOccCreated(Occ*, bool, int);
    void DoOccShown(Occ*, bool, int);
    void UpdateRect();
    void DoPostCityInit();
};
#pragma code_seg(".text$00494DA0")
void cSC4ModelMaker::DoPostCityInit()
{
    Cfg* cfg = GetFw()->GetCfg();
    RZStr v;
    if (cfg->GetString(RZStr("backgroundLoader"), v, true))
    {
        v.MakeLower();
        if (IsOff(v))
            bgOn = false;
        else if (StrEq(&v.s, "on"))
            bgOn = true;
    }
    if (cfg->GetString(RZStr("IgnoreMissingModelDataBugs"), v, true))
    {
        v.MakeLower();
        if (IsOff(v))
            ignoreBugs = false;
        else if (StrEq(&v.s, "on"))
            ignoreBugs = true;
    }
    if (bgOn)
    {
        bg = new BgLoader;
        bg->AddRef();
        bg->Init(this);
    }
    if (!f74)
    {
        f74 = new AnimC;
        f74->AddRef();
        f74->Init();
    }
    if (!f54) { f54 = g_b43d0c; f54->AddRef(); }
    if (!f68) { f68 = g_b43d08; f68->AddRef(); }
    if (!f6c) { f6c = g_b43d68->Get(); f6c->AddRef(); }
    if (!f70)
    {
        f70 = g_b43cf4;
        f70->AddRef();
        f28 = f70->SizeX();
        f2c = f70->SizeZ();
        bounds.Set(0, 0, f28 - 1, f2c - 1);
    }
    if (!f1c) { f1c = ATM(); f1c->AddRef(); }
    Dd8* d = g_b43dd8;
    if (d)
    {
        f20 = f10c = d->c;
        f24 = f110 = d->d;
    }
    UpdateRect();
    if (f58) { f58->Release(); f58 = 0; }
    R* got = 0;
    g_b43dc4->Get(&got);
    if (got) f58 = got;
    List l;
    f54->Fill(&l, 0, 0, f5c, -1);
    if (!l.empty())
    {
        List::iterator it = l.begin();
        List::iterator end = l.end();
        for (; it != end; ++it)
        {
            Occ* occupant = *it;
            bool shown = occupant->Flag(4);
            int id = occupant->Id();
            DoOccCreated(occupant, shown, id);
            DoOccShown(occupant, shown, id);
            occupant->Release();
        }
    }
    Disp* disp = g_b43ccc;
    if (disp)
    {
        disp->Sub(this, 0x99ef1140);
        disp->Sub(this, 0x99ef1141);
        disp->Sub(this, 0x99ef1145);
        disp->Sub(this, 0x99ef1146);
        disp->Sub(this, 0xe99b3d4d);
        disp->Sub(this, 0xe6e85114);
        disp->Sub(this, 0x4ab04cbe);
        disp->Sub(this, 0x4ab04cbf);
        disp->Sub(this, 0xa6b79601);
        disp->Sub(this, 0xa6b79602);
        disp->Sub(this, 0xa6b79611);
        disp->Sub(this, 0xa6b79620);
        disp->Sub(this, 0x99ef1142);
        disp->Sub(this, 0x99ef1143);
        disp->Sub(this, 0x99ef1144);
        disp->Sub(this, 0x6cdb65b);
        disp->Sub(this, 0x2977ae2f);
        disp->Sub(this, 0x9d8e0b6);
        disp->Sub(this, 0xe9c86ddb);
        disp->Sub(this, 0x49d968c4);
        disp->Sub(this, 0xc9da96ea);
        disp->Sub(this, 0xba44eb51);
        disp->Sub(this, 0xcad61e00);
        disp->Sub(this, 0xead61e16);
        disp->Sub(this, 0xc9f775bb);
    }
    Disp* a = ATM();
    if (a) a->Sub(this, 0xc0);
    ready = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
