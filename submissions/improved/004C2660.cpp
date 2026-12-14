// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004C2660
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct V3 { float x, y, z; };
__forceinline V3 Sub(const V3& a, const V3& b) { V3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline V3 Add(const V3& a, const V3& b) { V3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
struct Attr { uchar a; uchar b; V3 r[3]; V3 pos; float scale; };
struct Attr2 { uchar a; uchar b; V3 col; float alpha; };
struct Eff {
    V1 V1 virtual void Release();
    virtual void s3(int);
    virtual void s4(int);
    virtual char s5();
    V1 V1
    virtual void s8(Attr*);
    V4
    virtual void s13(int, void*, int);
};
struct Grid { V16 V4 virtual char s20(); };
struct Sim { V4 V1 V1 virtual float s6(); V16 V16 V16 V4 V4 V1 V1 V1 virtual Grid* s66(); };
struct Reg { V4 V1 V1 V1 virtual void s7(const char*, Eff**); };
struct LotE { V4 V1 V1 V1 virtual void s7(uint*, uint*); };
struct LotM { V4 V4 virtual LotE* s8(int); };
extern Sim* DAT_00b43cf4;
extern Reg* DAT_00b43d1c;
extern float DAT_00b2183c;
extern float DAT_00b095e8;
extern float DAT_00b095ec;
extern float DAT_00b095f0;
struct TC_005fb360_1 { unsigned char FUN_005fb360(float*); };
struct TC_005fb2d0_1 { void FUN_005fb2d0(bool); };
struct TC_00527180_2 { void * FUN_00527180(Eff**, Eff**); };
Eff** FUN_00568ba0(Eff**, Eff**, Eff**, void*, int);
__forceinline void InitM(Attr& m)
{
    float* p = &m.r[0].z;
    int n = 3;
    do {
        p[-2] = DAT_00b2183c;
        p[-1] = DAT_00b2183c;
        p[0] = DAT_00b2183c;
        p += 3;
    } while (--n);
}
__forceinline void Rot(Attr& m, const float& c, float s)
{
    V3 a; a.x = 0.0f * s; a.y = 0.0f * s; a.z = s;
    V3 b; b.x = c; b.y = c * 0.0f; b.z = c * 0.0f;
    V3 t = Sub(b, a);
    m.r[2].x = t.z;
    m.r[0].x = t.x;
    m.r[1].x = t.y;
    V3 a2; a2.x = c * 0.0f; a2.y = c * 0.0f; a2.z = c;
    V3 b2; b2.x = s; b2.y = 0.0f * s; b2.z = 0.0f * s;
    V3 u = Add(b2, a2);
    m.r[2].z = u.z;
    m.r[0].z = u.x;
    m.r[1].z = u.y;
}
__forceinline void ClearRef(Eff ** const &pp)
{
    Eff* t = *pp;
    if (t) {
        *pp = 0;
        t->Release();
    }
}
struct TS_004C2660 {
    V4 V4 virtual void s8(uint);
    char p04[0x2c];
    int f30;
    char p34[8];
    int f3c;
    char p40[0xc];
    LotM* f4c;
    char p50[0x44];
    unsigned char f94;
    char p95[0x17];
    char helper[0x2c];
    Eff* fd8;
    Eff* fdc;
    Eff* fe0;
    int fe4;
    Eff** fe8; Eff** fec; Eff** ff0;
    Eff** ff4; Eff** ff8; Eff** ffc;
    int f100;
    float f104;
    char p108[0x18];
    float f120;
    void FUN_004c2660(unsigned char, unsigned char, float*);
    char FUN_004be180(float*, Attr2*, int);
    void FUN_004c2090(float*);
};
#pragma code_seg(".text$004C2660")
void TS_004C2660::FUN_004c2660(unsigned char valid, unsigned char show, float* pos)
{
    if (show)
    {
        Sim* sim = DAT_00b43cf4;
        {
            Grid* grid = sim->s66();
            ((TC_005fb360_1*)helper)->FUN_005fb360(pos);
            ((TC_005fb2d0_1*)helper)->FUN_005fb2d0(grid->s20() == 0);
        }
        Eff* c_153 = fd8;
        if (c_153)
        {
            if (0.0 < f120)
            {
                Attr m;
                InitM(m);
                float s = f120 + f120;
                m.r[0].x = 1.0f;
                m.r[1].x = 0.0f;
                m.r[2].x = 0.0f;
                m.r[0].y = 0.0f;
                m.scale = s;
                m.r[1].y = 1.0f;
                m.r[2].y = 0.0f;
                m.r[0].z = 0.0f;
                m.r[1].z = 0.0f;
                m.r[2].z = 1.0;
                uchar f = (s == 1.0f) ? 0 : 2;
                m.pos.x = pos[0];
                m.pos.y = pos[1];
                m.pos.z = pos[2];
                m.b = f | 1;
                m.a = 2;
                c_153->s8(&m);
                if (!c_153->s5())
                {
                    c_153->s3(0);
                }
            }
        }
        Eff** pdc;
        if (valid != f94 || (pdc = &fdc, !fdc) || !fdc->s5())
        {
            pdc = &fdc;
            Eff *& pm_fdc = fdc;
            if (pm_fdc)
            {
                {
                    if (pm_fdc->s5())
                    {
                        pm_fdc->s4(0);
                    }
                    ClearRef(pdc);
                }
            }
            const char* name = "building_footprint_ok";
            if (!valid)
            {
                name = "building_footprint_notok";
            }
            Reg* reg = DAT_00b43d1c;
            ClearRef(pdc);
            reg->s7(name, pdc);
            if (*pdc)
            {
                if (f100)
                {
                    (*pdc)->s13(6, &f100, 1);
                }
            }
        }
        if (*pdc)
        {
            LotE* e = f4c->s8(f30);
            if (e)
            {
                uint u14, u88;
                LotE* c_149 = e;
                c_149->s7(&u14, &u88);
                Attr m;
                InitM(m);
                float s;
                s = f104 * 0.99999f;
                m.r[0].y = 0.0f;
                m.r[1].y = 1.0f;
                m.r[2].y = 0.0f;
                m.scale = s;
                uchar f = (s == 1.0f) ? 0 : 2;
                f |= 4;
                f |= 1;
                m.b = f;
                float ang = f3c * 1.5707964f;
                float c = (float)cos(ang);
                uchar *ps_a = &m.a;
                *ps_a = 3;
                float sn = (float)sin(ang);
                m.pos.z = pos[2];
                m.pos.y = pos[1];
                Rot(m, c, sn);
                Eff* d = *pdc;
                m.pos.x = pos[0];
                d->s8(&m);
                Eff** c_173 = pdc;
                if (!(*c_173)->s5())
                {
                    (*c_173)->s3(0);
                }
            }
        }
        Eff** pe0;
        if (valid != f94 || (pe0 = &fe0, !fe0))
        {
            pe0 = &fe0;
            if (fe0)
            {
                if (fe0->s5())
                {
                    fe0->s4(0);
                }
                ClearRef(pe0);
            }
            {
                Reg* reg = DAT_00b43d1c;
                ClearRef(pe0);
                reg->s7("Lot_Direction_Arrow", pe0);
            }
            if (!*pe0)
            {
                goto done;
            }
        }
        {
            LotE* e = f4c->s8(f30);
            if (e)
            {
                V3 p;
                p.x = pos[0];
                p.y = pos[1];
                p.z = pos[2];
                uint u14, u84;
                LotE* c_138 = e;
                c_138->s7(&u14, &u84);
                uint d = (uint)(sim->s6() * (float)u84 * 0.5f - 6.0f);
                switch (f3c)
                {
                    case 2:
                    p.z = (float)d + p.z;
                    break;
                    case 3:
                    p.x = p.x - (float)d;
                    break;
                    case 0:
                    p.z = p.z - (float)d;
                    break;
                    case 1:
                    p.x = (float)d + p.x;
                    break;
                    default:
                    break;
                }
                Attr m;
                InitM(m);
                double ang = f3c * -1.5707963267948966;
                m.r[0].y = 0.0f;
                m.r[1].y = 1.0f;
                m.r[2].y = 0.0f;
                m.scale = 1.0f;
                m.pos.x = p.x;
                m.b = 5;
                float c = (float)cos(ang);
                m.a = 2;
                m.pos.y = p.y;
                m.pos.z = p.z;
                Rot(m, c, ((float)sin(ang)));
                (*pe0)->s8(&m);
                if (!(*pe0)->s5())
                {
                    (*pe0)->s3(0);
                }
            }
        }
        done:
        if (fe4)
        {
            Attr2 a;
            V3 c_21 = a.col;
            a.col.x = DAT_00b095e8;
            a.col.y = DAT_00b095ec;
            a.col.z = DAT_00b095f0;
            a.b = (valid == 0) + 3;
            a.a = 3;
            a.alpha = 0.4f;
            FUN_004be180(pos, &a, 1);
        }
        FUN_004c2090(pos);
    }
    else
    {
        ((TC_005fb2d0_1*)helper)->FUN_005fb2d0(0);
        if (fd8 && fd8->s5())
        {
            fd8->s4(0);
        }
        if (fdc && fdc->s5())
        {
            fdc->s4(0);
        }
        if (fe0)
        {
            if (fe0->s5())
            {
                fe0->s4(0);
            }
        }
        if (fe4)
        {
            Attr2 a;
            a.col.x = DAT_00b095e8;
            uchar c_328 = a.b;
            a.b = 0;
            a.col.y = DAT_00b095ec;
            a.col.z = DAT_00b095f0;
            a.a = 2;
            a.alpha = 0.0f;
            FUN_004be180(pos, &a, 0);
        }
        uint i;
        for (i = 0; i < (uint)((&fe8)[1] - (&fe8)[0]); ++i)
        {
            Eff* q = fe8[i];
            if (q)
            {
                q->s4(0);
            }
        }
        Eff*** c_1532 = (&fe8);
        ((TC_00527180_2*)c_1532)->FUN_00527180(c_1532[0], c_1532[1]);
        i = 0;
        if (i < (uint)(ff8 - ff4))
        {
            do
            {
                Eff* q = ff4[i];
                if (q)
                {
                    q->s4(0);
                }
                i++;
            }
            while (i < (uint)(ff8 - ff4));
        }
        char ft;
        Eff** c_137 = ff4;
        Eff** ne = FUN_00568ba0(ff8, ff8, c_137, &ft, 0);
        Eff** last = ff8;
        Eff** it = ne;
        if (it != last)
        {
            do
            {
                if (*it)
                {
                    (*it)->Release();
                }
                ++it;
            }
            while (it != last);
        }
        Eff** c_56 = ne;
        ff8 = c_56;
    }
    if (valid != f94)
    {
        s8(valid ? 0x417ee36b : 0x88e70b76);
    }
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: switch on f3c had wrong case bodies/fallthrough (0:z-=d,1:x+=d,2:z+=d,3:x-=d), grid getter called slot 76 not 66, arrow rotation applied to a copy instead of the matrix, footprint flags missed |4; volatiles removed
// improves: 004C2660
