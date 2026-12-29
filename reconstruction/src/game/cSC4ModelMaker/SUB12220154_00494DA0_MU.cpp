#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00_00494DA0(); virtual void vfn_0x04_00494DA0(); virtual void vfn_0x08_00494DA0(); virtual void vfn_0x0c_00494DA0(); virtual void vfn_0x10_00494DA0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00494DA0 {
	virtual void vfn_0x00_00494DA0(); virtual void vfn_0x04_00494DA0(); virtual void vfn_0x08_00494DA0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00494DA0 { cIGZAllocatorService_00494DA0 *p; ~AllocHold_00494DA0(); };   // 0x411870
extern cIGZAllocatorService_00494DA0 *gOccupantAllocService_00494DA0;   // 0xB207E4

template <class T> class OccupantAlloc_00494DA0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc_00494DA0<U> other; };
	OccupantAlloc_00494DA0() {}
	OccupantAlloc_00494DA0(const OccupantAlloc_00494DA0 &) {}
	template <class U> OccupantAlloc_00494DA0(const OccupantAlloc_00494DA0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00494DA0 *Service_00494DA0()
	{
		if (gOccupantAllocService_00494DA0 == 0)
		{
			AllocHold_00494DA0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService_00494DA0 = hold.p;
		}
		return gOccupantAllocService_00494DA0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00494DA0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00494DA0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc_00494DA0<T> &, const OccupantAlloc_00494DA0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc_00494DA0<T> &, const OccupantAlloc_00494DA0<U> &) { return false; }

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
struct R_00494DA0 { V1 virtual void AddRef(); virtual void Release(); };
struct FwdTag_00494DA0 { FwdTag_00494DA0() {} };
struct StdStr_00494DA0 {
    char* b; char* e; char* c;
    void RangeInit(const char*, const char*, const FwdTag_00494DA0&);
};
extern void* vt_a80810_00494DA0[];
extern "C" void* FUN_0090cf54_00494DA0(uint);
extern "C" void FUN_0090cf63_00494DA0(void*);
struct RZStr_00494DA0 {
    void* vt; StdStr_00494DA0 s; int rc;
    __forceinline RZStr_00494DA0() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54_00494DA0(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = vt_a80810_00494DA0; rc = 0;
    }
    __forceinline RZStr_00494DA0(const char* str) {
        s.b = 0; s.e = 0; s.c = 0;
        s.RangeInit(str, str + strlen(str), FwdTag_00494DA0());
        vt = vt_a80810_00494DA0; rc = 0;
    }
    __forceinline ~RZStr_00494DA0() { vt = vt_a80810_00494DA0; if (s.b) FUN_0090cf63_00494DA0(s.b); }
    void MakeLower();
};
bool StrEq_00494DA0(const StdStr_00494DA0*, const char*);
__forceinline bool IsOff_00494DA0(const RZStr_00494DA0& v) { return v.s.e - v.s.b == 3 && memcmp(v.s.b, "off", v.s.e - v.s.b) == 0; }
struct Cfg_00494DA0 { V4 V4 virtual bool GetString(const RZStr_00494DA0&, RZStr_00494DA0&, bool); };
struct Fw_00494DA0 { V4 V1 virtual bool GetService_00494DA0(uint, uint, void*); V4 V4 V4 V1 V1 V1 virtual Cfg_00494DA0* GetCfg(); };
struct Occ_00494DA0 { V1 V1 virtual void Release(); V4 virtual int Id(); V16 V4 V4 virtual bool Flag(int); };
typedef std::list<Occ_00494DA0*, OccupantAlloc_00494DA0<Occ_00494DA0*> > List_00494DA0;
struct OccMgr_00494DA0 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V1 V1 V1 virtual void Fill(List_00494DA0*, int, int, int, int); };
struct Prov_00494DA0 { V16 V16 V4 virtual R_00494DA0* Get(); };
struct City_00494DA0 { V1 virtual void AddRef(); virtual void Release(); V4 virtual int SizeX(); virtual int SizeZ(); };
struct Disp_00494DA0 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void Sub(void*, uint); };
struct Dd8_00494DA0 { char p[0xc]; int c; int d; };
struct Dc4_00494DA0 { V16 V1 V1 virtual void Get(R_00494DA0**); };
struct BgLoader_00494DA0 : R_00494DA0 { char pad[0x184]; BgLoader_00494DA0(); void Init(void*); };
struct AnimC_00494DA0 : R_00494DA0 { char pad[0x58]; AnimC_00494DA0(); bool Init(); };
extern OccMgr_00494DA0* g_b43d0c_00494DA0;
extern R_00494DA0* g_b43d08_00494DA0;
extern Prov_00494DA0* g_b43d68_00494DA0;
extern City_00494DA0* g_b43cf4_00494DA0;
extern Dd8_00494DA0* g_b43dd8_00494DA0;
extern Dc4_00494DA0* g_b43dc4_00494DA0;
extern Disp_00494DA0* g_b43ccc_00494DA0;
Fw_00494DA0* GetFw_00494DA0();
Disp_00494DA0* ATM_00494DA0();
struct Rect_00494DA0 { int x0, z0, x1, z1_00494DA0; Rect_00494DA0() {} Rect_00494DA0(int a, int b, int c, int d) : x0(a), z0(b), x1(c), z1_00494DA0(d) {}
    void Set(int a, int b, int c, int d) { x0 = a; z0 = b; x1 = c; z1_00494DA0 = d; } };
struct cSC4ModelMaker_00494DA0
{
    char p0[9]; bool ready; char p0a[0x1c - 0xa];
    Disp_00494DA0* f1c; int f20, f24, f28, f2c; Rect_00494DA0 bounds;
    char p40[0x54 - 0x40];
    OccMgr_00494DA0* f54; R_00494DA0* f58; int f5c; char p60[0x68 - 0x60]; R_00494DA0* f68; R_00494DA0* f6c; City_00494DA0* f70; AnimC_00494DA0* f74;
    char p78[0xb8 - 0x78]; bool bgOn; char pb9[3]; BgLoader_00494DA0* bg; char pc0; bool ignoreBugs; char pc2[0x10c - 0xc2];
    int f10c, f110;
    void DoOccCreated_00494DA0(Occ_00494DA0*, bool, int);
    void DoOccShown_00494DA0(Occ_00494DA0*, bool, int);
    void UpdateRect_00494DA0();
    void DoPostCityInit();
};
#pragma code_seg(".text$00494DA0")
void cSC4ModelMaker_00494DA0::DoPostCityInit()
{
    Cfg_00494DA0* cfg = GetFw_00494DA0()->GetCfg();
    RZStr_00494DA0 v;
    if (cfg->GetString(RZStr_00494DA0("backgroundLoader"), v, true))
    {
        v.MakeLower();
        if (IsOff_00494DA0(v))
            bgOn = false;
        else if (StrEq_00494DA0(&v.s, "on"))
            bgOn = true;
    }
    if (cfg->GetString(RZStr_00494DA0("IgnoreMissingModelDataBugs"), v, true))
    {
        v.MakeLower();
        if (IsOff_00494DA0(v))
            ignoreBugs = false;
        else if (StrEq_00494DA0(&v.s, "on"))
            ignoreBugs = true;
    }
    if (bgOn)
    {
        bg = new BgLoader_00494DA0;
        bg->AddRef();
        bg->Init(this);
    }
    if (!f74)
    {
        f74 = new AnimC_00494DA0;
        f74->AddRef();
        f74->Init();
    }
    if (!f54) { f54 = g_b43d0c_00494DA0; f54->AddRef(); }
    if (!f68) { f68 = g_b43d08_00494DA0; f68->AddRef(); }
    if (!f6c) { f6c = g_b43d68_00494DA0->Get(); f6c->AddRef(); }
    if (!f70)
    {
        f70 = g_b43cf4_00494DA0;
        f70->AddRef();
        f28 = f70->SizeX();
        f2c = f70->SizeZ();
        bounds.Set(0, 0, f28 - 1, f2c - 1);
    }
    if (!f1c) { f1c = ATM_00494DA0(); f1c->AddRef(); }
    Dd8_00494DA0* d = g_b43dd8_00494DA0;
    if (d)
    {
        f20 = f10c = d->c;
        f24 = f110 = d->d;
    }
    UpdateRect_00494DA0();
    if (f58) { f58->Release(); f58 = 0; }
    R_00494DA0* got = 0;
    g_b43dc4_00494DA0->Get(&got);
    if (got) f58 = got;
    List_00494DA0 l;
    f54->Fill(&l, 0, 0, f5c, -1);
    if (!l.empty())
    {
        List_00494DA0::iterator it = l.begin();
        List_00494DA0::iterator end = l.end();
        for (; it != end; ++it)
        {
            Occ_00494DA0* occupant = *it;
            bool shown = occupant->Flag(4);
            int id = occupant->Id();
            DoOccCreated_00494DA0(occupant, shown, id);
            DoOccShown_00494DA0(occupant, shown, id);
            occupant->Release();
        }
    }
    Disp_00494DA0* disp = g_b43ccc_00494DA0;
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
    Disp_00494DA0* a = ATM_00494DA0();
    if (a) a->Sub(this, 0xc0);
    ready = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
