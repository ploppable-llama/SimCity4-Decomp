// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
struct cSC4EffectComponent_VT {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode_(int);   // +0x0
    virtual int Stop_uint32_mode_(int);   // +0x4
    virtual int IsActive__AL_();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent_(int, int);   // +0xc
    virtual int Update_float_dtSeconds_(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32_(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32_(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext__(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11();   // +0x2c
};
// ---- end generated types ----
//@@block 005B71E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_6 { float x, y, z; };
struct Pt_6 { char valid; char pad[0xb]; V3_6 pos; };
struct Bits_6 { unsigned lo : 14; unsigned b14 : 1; unsigned b15 : 1; unsigned b16 : 1; unsigned b17 : 1; unsigned hi : 14; };
struct Flg_6 {
    union { unsigned flags; Bits_6 bits; };
    char p4[0x154]; float minH; float maxH;
    __forceinline bool B(int n) const { return (flags >> n) & 1; }
};
struct Ter_6 { V4 V4 V4 V1 virtual float Alt(float x, float z); };
struct ZM_6 { V16 virtual unsigned char Zone(unsigned x, int z); };
struct Map_6 { V64 V4 V4 V4 virtual ZM_6* Zones(); V16 V1 V1 virtual void Cell(float x, float z, unsigned* cx, int* cz); };
extern Map_6* DAT_00b43cec;
extern unsigned DAT_00b22e1c;
extern float DAT_00b0a664;
struct Rnd_6 { double Range(double lo, double hi); };
extern Rnd_6 DAT_00b22df8;
struct T_6 {
    char p0[0x24]; Flg_6* o; char p28[0xa0]; float m[9]; float tx, ty, tz; float scale;
    char pfc[0xf4]; Ter_6* ter; float limX, limZ, base; char p200[4]; float rlo; char p208[8]; float rhi;
    char Place(Pt_6* p);
};
#pragma code_seg(".text$005B71E0")
char T_6::Place(Pt_6* p)
{
    float x = p->pos.x, y = p->pos.y, z = p->pos.z;
    V3_6 lp;
    lp.x = z * m[2] + y * m[1] + x * m[0];
    lp.z = z * m[8] + y * m[7] + x * m[6];
    float sc = scale;
    lp.x *= sc;
    lp.z *= sc;
    lp.x += tx;
    lp.z += tz;
    if (lp.x >= 0.0f && lp.z >= 0.0f && lp.x < limX && lp.z < limZ)
    {
        float h = ter->Alt(lp.x, lp.z);
        if (o->B(16))
        {
            float d = h - base;
            if (d < o->minH)
            {
                goto fail;
            }
            if (d > o->maxH)
            {
                goto fail;
            }
        }
        unsigned mk = o->flags & DAT_00b22e1c;
        if (mk)
        {
            Map_6* map = DAT_00b43cec;
            int cz;
            map->Cell(lp.x, lp.z, &mk, &cz);
            int zt = map->Zones()->Zone(mk, cz);
            bool bad;
            if (o->B(17))
            {
                bad = (zt & 0xf) == 0;
            }
            else
            {
                bad = zt != 0x80;
            }
            if (bad)
            {
                goto fail;
            }
        }
        if (o->B(14))
        {
            lp.y = h;
            if (o->B(15) && h < base)
            {
                lp.y = base;
            }
        }
        else
        {
            if (!o->B(15))
            {
                return 1;
            }
            lp.y = base;
        }
        lp.y += DAT_00b22df8.Range(rlo, rhi);
        lp.x -= tx;
        lp.y -= ty;
        lp.z -= tz;
        float inv = DAT_00b0a664 / scale;
        lp.x *= inv;
        lp.y *= inv;
        lp.z *= inv;
        V3_6 r;
        r.x = lp.z * m[6] + lp.y * m[3] + lp.x * m[0];
        r.y = lp.z * m[7] + lp.y * m[4] + lp.x * m[1];
        r.z = lp.z * m[8] + lp.y * m[5] + lp.x * m[2];
        p->pos.x = r.x;
        p->pos.y = r.y;
        p->pos.z = r.z;
        return 1;
    }
    fail:
    p->valid = 0;
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft tests 'f15 & 1 == 0' (always false) after setting y = base, so it never takes the original's early 'return 1' when flag bits 14 and 15 are both clear; rewritten as if (!bit15) return 1; y = base; volatile cz read removed; zone value as int (movzx + cmp eax,0x80)
// improves: 005B71E0
