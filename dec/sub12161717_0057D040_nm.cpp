#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PbCity { V64 V16 V4 V4 V4 V1 virtual int GetSizeX(); virtual int GetSizeZ(); };
struct PbOcc { V1 V1 virtual void Release(); };
struct PbOccMgr { V16 V16 virtual bool FindOcc(PbOcc** out, int x, int z, int type); };
extern PbCity* g_pbCity;
extern PbOccMgr* g_pbOccMgr;
class cRZRandom { public: cRZRandom(unsigned seed); unsigned RandomUint32Uniform(unsigned n); char d[0x18]; };
struct PbPt { int x, z; PbPt(int a, int b) : x(a), z(b) {} };
struct PbSpiral {
    char p0[0x10]; int x0, z0, x1, z1; char flag; char p1[0xb]; int f2c;
    __forceinline PbSpiral() { x0 = (int)0x80000000; z0 = (int)0x80000000; x1 = 0x7fffffff; z1 = 0x7fffffff; flag = 1; f2c = 0; Reset(PbPt(0, 0)); }
    void Reset(PbPt p);
    bool GetNext(int* x, int* z);
    __forceinline void SetBounds(int a, int b, int c, int d) { x0 = a; z0 = b; x1 = c; z1 = d; if (x1 < x0) x1 = x0; if (z1 < z0) z1 = z0; }
};
struct PbOuter { void* Create(PbOcc* o); };
struct PbBase0 { int a, b; };
struct PbAttempt { char pad[0x1c]; int type; void* Attempt(); };

#pragma code_seg(".text$0057D040")
void* PbAttempt::Attempt()
{
    PbCity* city = g_pbCity;
    int sx = city->GetSizeX();
    int sz = city->GetSizeZ();
    cRZRandom rnd(-1);
    int rx = rnd.RandomUint32Uniform(sx);
    int x = rnd.RandomUint32Uniform(sz);
    PbSpiral it;
    it.SetBounds(0, 0, sx - 1, sz - 1);
    it.Reset(PbPt(rx, x));
    PbOccMgr* om = g_pbOccMgr;
    int z;
    while (it.GetNext(&x, &z)) {
        PbOcc* occ;
        if (om->FindOcc(&occ, x, z, type)) {
            void* r = ((PbOuter*)((char*)this - 8))->Create(occ);
            occ->Release();
            return r;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0057D040
