//@@block 004C1740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl FUN_0090cf63(void *p);
void *__cdecl FUN_0090cf54(unsigned n);
extern float DAT_00b2183c;
struct RZStr {
    void *vt; char *b; char *e; char *c; int m10;
    __forceinline RZStr() { char *p = (char *)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; vt = (void *)0xa80810; m10 = 0; }
    __forceinline ~RZStr() { if (b) FUN_0090cf63(b); }
};
struct V3f { float x, y, z; };
struct V3 { float x, y, z; __forceinline V3() { x = DAT_00b2183c; y = DAT_00b2183c; z = DAT_00b2183c; } };
struct XfL { unsigned char cnt, flags; char pad[2]; V3 r[3]; float tx, ty, tz, s; int _pad_prm[8]; };
struct Unk { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct CellRegion {
    void *vt; char body[0x34];
    CellRegion(int *rect, int);
    void BaseDtor();
    __forceinline ~CellRegion() { vt = (void *)0xa86364; BaseDtor(); } int _pad_prm[3]; };
struct LotCfg { V4 V4 V4 V1 V1 virtual char f38(); V4 V1 virtual char f50(); };
struct LCM { V4 V4 virtual LotCfg *Get(unsigned); };
struct QQ { V4 V1 virtual int f14(); };
struct PP { V4 V4 virtual char f20(); V1 virtual QQ *f28(); };
struct World { V64 V16 V1 V1 virtual PP *f148(); V4 V4 V4 V1 V1 virtual void f184(int, int, float *, float *); };
struct NetM { V4 V1 V1 virtual __int64 Now(); virtual void f1c(__int64); virtual void f20(__int64); };
struct OccM { V4 V1 V1 virtual char f18(int, CellRegion *, int, int, int, Unk *, int, int, int, int, int); };
struct ZoneM { V4 V4 V1 V1 V1 virtual char f2c(CellRegion *, int, int, int, int, int, int, int, int, int); };
struct Occ;
struct G08 { V16 V4 V1 V1 virtual char f58(int, int, int, int, int, Occ **, int, int, LotCfg *); };
struct BX { V16 V4 V1 V1 virtual char f58(int); };
struct BO { V1 V1 V1 virtual BX *f0c(); };
struct PH { V4 V4 V1 virtual int f24(unsigned); };
struct LotO { V4 V1 V1 virtual PH *f18(); };
struct Lot { V1 V1 V1 virtual LotO *f0c(); };
struct Occ : Unk { V16 V16 V4 V4 V4 V1 virtual Lot *fc0(); };
struct Dev { V4 V1 V1 V1 virtual char f1c(Occ *, LotCfg *, int, int); V1 virtual int f24(unsigned); };
struct DevM { V16 V16 V4 virtual Dev *f90(); };
struct NM { V4 V4 V1 virtual char f24(LotO *); };
struct PO : Unk { virtual void f0c(); V4 V1 virtual void f24(V3f *); V16 V4 V4 V1 V1 V1 V1 V1 V1 virtual void fa0(LotO *); };
struct PH2 { PO *p; PH2(PO *); };
struct Pipe { char p[0x250]; Pipe(int); };
struct Subw { char p[0x250]; Subw(int); };
struct OccR { V16 V4 virtual void f50(PO *, int); };
struct Eff : Unk { virtual void f0c(int); V4 virtual void f20(XfL *); V1 virtual void f28(unsigned, int); };
struct EffH { Eff *p; Eff **AsPP(); };
struct EM { V4 V1 V1 V1 virtual char f1c(const char *, Eff **); };
struct StrObj { V4 V1 virtual const char *f14(); };
struct Filt : Unk { char p[8]; Filt(); };
extern World *DAT_00b43cec;
extern NetM *DAT_00b43d64;
extern G08 *DAT_00b43d08;
extern ZoneM *DAT_00b43d14;
extern OccM *DAT_00b43d00;
extern DevM *DAT_00b43d68;
extern OccR *DAT_00b43d0c;
extern EM *DAT_00b43d1c;
char __cdecl FUN_00441b20(int, int *);
NM *__cdecl FUN_00602680();
__forceinline const int &imax(int a, int b) { return a < b ? b : a; }
struct PL {
    char p0[0x30]; unsigned m30; int m34; char p38[4]; int m3c; char p40[0xc]; LCM *m4c;
    char p50[0xc4 - 0x50]; StrObj mc4; char pc8[0xe4 - 0xc8]; BO *me4; char pe8[0x118 - 0xe8];
    char m118; char p119[7]; float m120; char p124[0x138 - 0x124]; __int64 m138; char p140[0x10]; char m150;
    unsigned CanPlaceLot(const float *, int, int *, char *, __int64 *, int *, RZStr *);
    char PickToll(unsigned *, int *, V3f *, int *);
    bool ReleaseLotCfgFx();
    void GetBldPreview();
    char GetLotCenter(int, float, float, float *, float *, int *);
    void AddPlopAura(LotO *);
    int PlaceLot(const float *pos, int orient, char flag, int *rect);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$004C1740")
int PL::PlaceLot(const float *pos, int orient, char flag, int *rect)
{
    rect[0] = -1;
    rect[1] = -1;
    rect[2] = -1;
    rect[3] = -1;
    int result = 0;
    {
        __int64 t = m138;
        if (t == -100000)
        {
            RZStr s;
            char b0;
            int o;
            result = CanPlaceLot(pos, orient, rect, &b0, &t, &o, &s);
            if (result)
            {
                m138 = t;
            }
            else
            {
                return 0;
            }
        }
        LotCfg *cfg = m4c->Get(m30);
        if (!cfg)
        {
            return result;
        }
        else
        {
            {
                V3f pc;
                pc.x = pos[0];
                pc.y = pos[1];
                pc.z = pos[2];
                char ok;
                if (m150)
                {
                    World *w = DAT_00b43cec;
                    unsigned lot;
                    int ori;
                    float fx0, fz0, fx1, fz1;
                    ok = PickToll(&lot, &ori, &pc, rect);
                    w->f184(rect[0], rect[1], &fx0, &fz0);
                    w->f184(rect[2], rect[3], &fx1, &fz1);
                    pc.x = (fx1 - fx0) * 0.5f + fx0;
                    pc.z = (fz1 - fz0) * 0.5f + fz0;
                    if (lot != m30)
                    {
                        m30 = lot;
                        ReleaseLotCfgFx();
                        GetBldPreview();
                    }
                    m3c = orient;
                }
                else
                {
                    ok = GetLotCenter(orient, pc.x, pc.z, &pc.x, &pc.z, rect);
                }
                {
                    char allow = 1;
                    if (DAT_00b43cec)
                    {
                        PP *p = DAT_00b43cec->f148();
                        if (p && p->f20())
                        {
                            QQ *q = p->f28();
                            if (q)
                            {
                                allow = FUN_00441b20(q->f14(), rect);
                            }
                        }
                    }
                    if (!ok || !allow)
                    {
                        return result;
                    }
                }
                {
                    NetM *nm = DAT_00b43d64;
                    Occ *occ = 0;
                    bool first;
                    if (t == 0)
                    {
                        first = 1;
                    }
                    else
                    {
                        if (nm->Now() < t)
                        {
                            goto chk;
                        }
                        first = 0;
                    }
                    {
                        G08 *g8 = DAT_00b43d08;
                        ZoneM *zm = DAT_00b43d14;
                        char cb = cfg->f38();
                        CellRegion reg1(rect, 1);
                        Filt *f = new Filt;
                        if (f)
                        {
                            f->AddRef();
                        }
                        if (DAT_00b43d00->f18(1, &reg1, 1, 0x2000, 0, f, 0, 0, 0, 0, 0) &&
                zm->f2c(&reg1, 0, 1, first, 1, 1, 0, 0, 0, 0))
                        {
                            int type = 0xf;
                            if (me4)
                            {
                                if (me4->f0c()->f58(0x1508))
                                {
                                    type = 0xb;
                                }
                                if (me4->f0c()->f58(0x1509) || cb)
                                {
                                    type = 0xc;
                                }
                            }
                            CellRegion reg2(rect, 1);
                            if (zm->f2c(&reg2, type, 1, 1, 1, 1, 0, 0, 0, 0))
                            {
                                result = g8->f58(rect[0], rect[1], rect[2] - rect[0] + 1, rect[3] - rect[1] + 1, orient, &occ, 1, cb, cfg);
                            }
                        }
                        if (f)
                        {
                            f->Release();
                        }
                    }
                    chk:
                    if (occ)
                    {
                        Dev *dev = DAT_00b43d68->f90();
                        char cb2 = cfg->f50();
                        result = dev->f1c(occ, cfg, m34, cb2);
                        if (result)
                        {
                            Lot *lot = occ->fc0();
                            PH *ph = lot->f0c()->f18();
                            if (!first)
                            {
                                nm->f20(t);
                            }
                            AddPlopAura(lot->f0c());
                            if (ph->f24(0x88ed3303))
                            {
                                V3f v;
                                World * c_27 = DAT_00b43cec;
                                c_27->f184((rect[2] - rect[0] + 2) / 2 + rect[0] - 1, (rect[3] - rect[1] + 2) / 2 + rect[1] - 1, &v.x, &v.z);
                                v.y = pc.y;
                                PH2 h((PO *)new Pipe(1));
                                PO *o = h.p;
                                o->f24(&v);
                                o->f0c();
                                o->fa0(lot->f0c());
                                DAT_00b43d0c->f50(o, 0);
                                o->Release();
                            }
                            if (FUN_00602680()->f24(lot->f0c()))
                            {
                                V3f v;
                                int * c_106 = rect;
                                DAT_00b43cec->f184((c_106[2] - c_106[0] + 2) / 2 + c_106[0] - 1, (c_106[3] - c_106[1] + 2) / 2 + c_106[1] - 1, &v.x, &v.z);
                                v.y = pc.y;
                                PH2 h((PO *)new Subw(1));
                                PO *o = h.p;
                                o->f24(&v);
                                o->f0c();
                                o->fa0(lot->f0c());
                                DAT_00b43d0c->f50(o, 0);
                                o->Release();
                            }
                        }
                        else
                        {
                            nm->f1c(t);
                        }
                        if (flag)
                        {
                            int w = rect[2] - rect[0];
                            EffH e1;
                            e1.p = 0;
                            EffH e2;
                            e2.p = 0;
                            int * c_116 = rect;
                            int m = imax(w, (c_116[3] - c_116[1])) + 1;
                            const char *nmz;
                            if (m <= 1)
                            {
                                nmz = "placement_effects_1x1";
                            }
                            else
                            {
                                if (m <= 2)
                                {
                                    nmz = "placement_effects_2x2";
                                }
                                else
                                {
                                    if (m <= 3)
                                    {
                                        nmz = "placement_effects_3x3";
                                    }
                                    else
                                    {
                                        nmz = "placement_effects_4x4";
                                    }
                                }
                            }
                            EM *em = DAT_00b43d1c;
                            if (DAT_00b43d1c->f1c(nmz, e1.AsPP()))
                            {
                                XfL tr;
                                tr.r[0].x = 1.0f;
                                tr.r[1].x = 0;
                                tr.r[2].x = 0;
                                tr.r[0].y = 0;
                                tr.r[1].y = 1.0f;
                                tr.r[2].y = 0;
                                tr.r[0].z = 0;
                                tr.r[1].z = 0;
                                tr.r[2].z = 1.0f;
                                tr.s = 1.0f;
                                tr.tx = pc.x;
                                tr.ty = pc.y;
                                tr.tz = pc.z;
                                tr.flags = 1;
                                tr.cnt = 1;
                                e1.p->f20(&tr);
                                e1.p->f0c(0);
                            }
                            if (em->f1c(mc4.f14(), e2.AsPP()))
                            {
                                XfL tr;
                                m120 = m120 + m120;
                                tr.tx = pc.x;
                                tr.s = m120;
                                tr.r[0].x = 1.0f;
                                tr.r[1].x = 0;
                                tr.r[2].x = 0;
                                tr.r[0].y = 0;
                                tr.r[1].y = 1.0f;
                                tr.r[2].y = 0;
                                tr.r[0].z = 0;
                                tr.r[1].z = 0;
                                tr.r[2].z = 1.0f;
                                m118 = 1;
                                tr.ty = pc.y;
                                tr.tz = pc.z;
                                tr.flags = 1;
                                if (m120 != 1.0)
                                {
                                    tr.flags = 3;
                                }
                                tr.cnt = 2;
                                e2.p->f20(&tr);
                                e2.p->f28(0x49d5b83f, 0);
                                e2.p->f0c(0);
                            }
                            if (e2.p)
                            {
                                e2.p->Release();
                            }
                            if (e1.p)
                            {
                                e1.p->Release();
                            }
                        }
                        if (occ)
                        {
                            occ->Release();
                        }
                    }
                }
            }
            return result;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: four wrong vtable slots (World::f148 was slot 81 not 82, Occ::fc0 49 not 48, Dev::f1c 8 not 7, PO::fa0 38 not 40; virtual-call multiset now equals the original) and the occupant checked/used after the placement block was an uninitialised occ_s1 instead of the occ initialised to 0
// improves: 004C1740
