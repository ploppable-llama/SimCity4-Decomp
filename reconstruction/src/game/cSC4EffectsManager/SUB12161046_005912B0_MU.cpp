#include <vector>



//@@block 005912B0
struct sFloatValue_005912B0;
extern sFloatValue_005912B0 DAT_00b22c5c_005912B0;

struct RefObj_005912B0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct RefPtr_005912B0
{
    RefObj_005912B0* p;
    RefPtr_005912B0() : p(0) {}
};
struct VRefBase_005912B0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct VRefObj_005912B0 : virtual VRefBase_005912B0 { virtual void Own_005912B0(); };
struct VRefPtr_005912B0
{
    VRefObj_005912B0* p;
    VRefPtr_005912B0() : p(0) {}
};
struct PodVec_005912B0
{
    void* first; void* last; void* end;
    PodVec_005912B0() : first(0), last(0), end(0) {}
};
struct ObjVec_005912B0
{
    void* first; void* last; void* end;
    ObjVec_005912B0() : first(0), last(0), end(0) {}
};
struct SortedSet_005912B0
{
    void* a; void* b; void* c;
    SortedSet_005912B0() : a(0), b(0), c(0) {}
};
struct Grid932_005912B0 { char pad_0x0[0x28]; Grid932_005912B0(); };         // 0x932C23
struct Obj587_005912B0 { char pad_0x0[0x24]; Obj587_005912B0(); };           // 0x587F30
struct HashTab_005912B0
{
    int pad_0x0; std::vector<void*> buckets; int count;
    HashTab_005912B0() : count(0) { InitBuckets_005912B0(100); }
    void InitBuckets_005912B0(int n);                                // 0x829BC0
};
struct cRZRandomB_005912B0 { char pad_0x0[0x9c8]; cRZRandomB_005912B0(unsigned seed); };   // 0x913B74
struct sFloatValue_005912B0 { float v; };
struct V3f_005912B0
{
    float x, y, z;
    V3f_005912B0(sFloatValue_005912B0 f) : x(f.v), y(f.v), z(f.v) {}
};
struct V2f_005912B0
{
    float x, y;
    V2f_005912B0(sFloatValue_005912B0 f) : x(f.v), y(f.v) {}
};

struct IEffectsManager_005912B0 { IEffectsManager_005912B0() {} virtual void vfn_im0_005912B0(); };
struct IEffectsDraw_005912B0 { IEffectsDraw_005912B0() {} virtual void vfn_id0_005912B0(); };
struct IEffectsThird_005912B0 { IEffectsThird_005912B0() {} virtual void vfn_it0_005912B0(); };
struct IEffectMaps_005912B0 { virtual void vfn_em0_005912B0(); };
struct IEffectMapsSecond_005912B0 { virtual void vfn_em1_005912B0(); };
struct cSC4EffectMapsB_005912B0 : IEffectMaps_005912B0, IEffectMapsSecond_005912B0
{
    char pad_0x8[0x88 - 0x8];
    cSC4EffectMapsB_005912B0();                                      // 0x586890
};
struct cEffectBase94_005912B0
{
    virtual void vfn_b94_005912B0();
    char pad_0x4[0x118 - 0x4];
    cEffectBase94_005912B0();                                        // 0x58C580
};

struct sBlockD44_005912B0
{
    int a, b; char c; V2f_005912B0 d; int pad_0x14;
    sBlockD44_005912B0() : a(0), b(0), c(0), d(DAT_00b22c5c_005912B0) {}
};
struct sBlockC80_005912B0
{
    int a, b, c, d, e;
    std::vector<int> v;
    sBlockC80_005912B0() : d(0), e(0) { a = -1; b = -1; c = -1; }
};
struct cSC4EffectsManager_005912B0 : IEffectsManager_005912B0, IEffectsDraw_005912B0, IEffectsThird_005912B0, cSC4EffectMapsB_005912B0, cEffectBase94_005912B0
{
    char m1ac_005912B0;
    char m1ad_005912B0;
    char m1ae_005912B0;
    int m1b0_005912B0;
    char m1b4_005912B0;
    int m1b8_005912B0;
    int m1bc_005912B0;
    cRZRandomB_005912B0 m1c0_005912B0;
    RefPtr_005912B0 mB88;
    char mb8c_005912B0;
    int mb90_005912B0;
    SortedSet_005912B0 mB94;
    PodVec_005912B0 mba0;
    PodVec_005912B0 mbac;
    PodVec_005912B0 mbb8;
    ObjVec_005912B0 mBC4;
    PodVec_005912B0 mBD0, mBDC;
    ObjVec_005912B0 mBE8;
    PodVec_005912B0 mBF4, mC00;
    ObjVec_005912B0 mC0C;
    PodVec_005912B0 mC18, mC24;
    ObjVec_005912B0 mC30;
    PodVec_005912B0 mC3C, mC48;
    ObjVec_005912B0 mC54;
    PodVec_005912B0 mC60, mC6C;
    RefPtr_005912B0 mC78;
    VRefPtr_005912B0 mC7C;
    sBlockC80_005912B0 mc80;
    float mca0_005912B0;
    float mca4_005912B0;
    V3f_005912B0 mCA8_005912B0;
    Obj587_005912B0 mCB4;
    Grid932_005912B0 mCD8;
    HashTab_005912B0 mD00, mD14;
    PodVec_005912B0 mD28, mD34;
    float md40_005912B0;
    sBlockD44_005912B0 md44_005912B0;
    int md5c_005912B0;
    int md60_005912B0;
    int md64_005912B0;
    int md68_005912B0;
    PodVec_005912B0 mD6C, mD78;
    float md84_005912B0;
    int md88_005912B0;
    int md8c_005912B0;
    RefPtr_005912B0 mD90, mD94, mD98;
    char md9c_005912B0;
    int mda0_005912B0;
    PodVec_005912B0 mDA4, mDB0;
    int mdbc_005912B0;
    float mdc0_005912B0;
    float mdc4_005912B0;
    float mdc8_005912B0;
    float mdcc_005912B0;
    SortedSet_005912B0 mDD0;
    char mddc_005912B0;
    RefPtr_005912B0 mDE0;
    int mde4_005912B0;
    int mde8_005912B0;
    RefPtr_005912B0 mDEC;
    cSC4EffectsManager_005912B0();
    virtual void vfn_im0_005912B0(); virtual void vfn_id0_005912B0(); virtual void vfn_it0_005912B0();
    virtual void vfn_em0_005912B0(); virtual void vfn_em1_005912B0(); virtual void vfn_b94_005912B0();
};

#pragma code_seg(".text$005912B0")
cSC4EffectsManager_005912B0::cSC4EffectsManager_005912B0()
    : m1ac_005912B0(0),
      m1ad_005912B0(0),
      m1ae_005912B0(0),
      m1b0_005912B0(0),
      m1b4_005912B0(0),
      m1b8_005912B0(0),
      m1bc_005912B0(0),
      m1c0_005912B0(0x1105),
      mb8c_005912B0(0),
      mb90_005912B0(5),
      mca0_005912B0(1.0f),
      mca4_005912B0(1.0f),
      mCA8_005912B0(DAT_00b22c5c_005912B0),
      md40_005912B0(2.0f),
      md44_005912B0(),
      md5c_005912B0(0),
      md60_005912B0(0),
      md64_005912B0(0),
      md68_005912B0(0),
      md84_005912B0(2.0f),
      md88_005912B0(0),
      md8c_005912B0(0),
      md9c_005912B0(0),
      mda0_005912B0(0),
      mdbc_005912B0(-1),
      mdc0_005912B0(512.0f),
      mdc4_005912B0(300.0f),
      mdc8_005912B0(600.0f),
      mdcc_005912B0(200.0f),
      mddc_005912B0(0),
      mde4_005912B0(0),
      mde8_005912B0(0)
{
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
