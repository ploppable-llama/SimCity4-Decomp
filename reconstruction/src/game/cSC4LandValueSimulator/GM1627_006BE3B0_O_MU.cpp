//@@block 006BE3B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define P(a,b) bool VP(pad,__COUNTER__)[(b)-(a)];
void* FUN_005e55e0_006BE3B0(unsigned);
void FUN_0090cf63_006BE3B0(void*);
extern char DAT_00a80784, DAT_00a878c0, DAT_00a878a4, DAT_00a87c20, DAT_00a87c04, DAT_00a80810_006BE3B0;
struct MapF_006BE3B0 { void* volatile vt; void* volatile vt2; unsigned char m8; P(9,0xc) int mc; unsigned m10; P(0x14,0x18) int m18; P(0x1c,0x38) int m38; int m3c; int m40; };
struct Map_006BE3B0 { V1 virtual void AddRef(); V1 virtual void f3(); V1 V1 virtual void f6(unsigned); V1 V1 virtual void f9(int); V1 V1 virtual int f12(); virtual int f13(); };
struct Rc4_006BE3B0 { int a; int b; int c; int d; }; inline Rc4_006BE3B0 MkRc4_006BE3B0(int x, int y, int z, int w) { Rc4_006BE3B0 t; t.a = x; t.b = y; t.c = z; t.d = w; return t; }
struct It { P(0,0x10) union { struct { int x0; int y0; int x1; int y1; }; Rc4_006BE3B0 r; }; It* FUN_0060ce90(); Rc4_006BE3B0* R() { return &r; } };
struct AR_006BE3B0 { V1 virtual void AddRef(); V16 V4 V1 V1 virtual float f24(); };
struct Vec_006BE3B0 { int d[3]; void FUN_006bdf10(int, int*); };
struct Str_006BE3B0 { void* vt; char* p; int a; int b; int c; Str_006BE3B0* FUN_00408480(const char*); };
struct SimReg_006BE3B0 { V16 V1 V1 V1 virtual void f19(void*, int, Str_006BE3B0*, int); };
struct Msgr_006BE3B0 { V4 V4 V4 V1 virtual void f13(unsigned, int); };
struct Notif_006BE3B0 { V1 virtual void AddRef(); V1 V1 V1 virtual void f5(void*, unsigned); };
extern char DAT_00b490e0_006BE3B0;
extern AR_006BE3B0* DAT_00b43cec_006BE3B0;
extern AR_006BE3B0* DAT_00b43d14_006BE3B0;
extern AR_006BE3B0* DAT_00b43cf4_006BE3B0;
extern Msgr_006BE3B0* DAT_00b43dc0_006BE3B0;
extern SimReg_006BE3B0* DAT_00b43d5c_006BE3B0;
extern Notif_006BE3B0* DAT_00b43ccc_006BE3B0;
struct LV_006BE3B0 {
    P(0,4) char m4; P(5,0xc) char mc; P(0xd,0x14) Notif_006BE3B0* m14; AR_006BE3B0* m18; AR_006BE3B0* m1c; AR_006BE3B0* m20; Map_006BE3B0* m24; Map_006BE3B0* m28; Map_006BE3B0* m2c; Map_006BE3B0* m30; P(0x34,0x38)
    int m38; It* m3c; It* m40; P(0x44,0x50) Vec_006BE3B0 m50; int m5c; P(0x60,0x7c) unsigned char m7c;
    void FUN_006be110_006BE3B0();
    char Init();
};
#define NEWMAP_006BE3B0(VT, VT2, K) \
    { \
        MapF_006BE3B0* f = (MapF_006BE3B0*)FUN_005e55e0_006BE3B0(0x44); \
        if (f) { \
            f->vt2 = &DAT_00a80784; \
            f->vt = VT; \
            f->vt2 = VT2; \
            f->m8 = 0; \
            f->mc = 0; \
            f->m10 = K; \
            f->m18 = 0; \
            f->m38 = 0; \
            f->m3c = 0; \
            f->m40 = 0; \
        } else { \
            f = 0; \
        } \
        np = (Map_006BE3B0*)f; \
    }
#pragma code_seg(".text$006BE3B0")
char LV_006BE3B0::Init()
{
    int cnt;
    if (!mc)
    {
        Map_006BE3B0* np;
        if (!DAT_00b490e0_006BE3B0)
        {
            DAT_00b490e0_006BE3B0 = 1;
        }
        if (!m18)
        {
            m18 = DAT_00b43cec_006BE3B0;
            m18->AddRef();
        }
        if (!m20)
        {
            m20 = DAT_00b43d14_006BE3B0;
            m20->AddRef();
        }
        if (!m1c)
        {
            m1c = DAT_00b43cf4_006BE3B0;
            m1c->AddRef();
        }
        FUN_006be110_006BE3B0();
        if (!m24)
        {
            NEWMAP_006BE3B0(&DAT_00a878c0, &DAT_00a878a4, 0x49b9e602)
            m24 = np;
            np->AddRef();
            m24->f3();
            m24->f9(m7c);
            m24->f6(0x89d5bb39);
        }
        if (!m28)
        {
            NEWMAP_006BE3B0(&DAT_00a878c0, &DAT_00a878a4, 0x49b9e602)
            m28 = np;
            np->AddRef();
            m28->f3();
            m28->f9(m7c);
            m28->f6(0x89d5bb51);
        }
        if (!m2c)
        {
            NEWMAP_006BE3B0(&DAT_00a878c0, &DAT_00a878a4, 0x49b9e602)
            m2c = np;
            np->AddRef();
            m2c->f3();
            m2c->f9(m7c);
            m2c->f6(0x89d5bb60);
        }
        if (!m30)
        {
            NEWMAP_006BE3B0(&DAT_00a87c20, &DAT_00a87c04, 0x49b9e60a)
            m30 = np;
            np->AddRef();
            m30->f3();
            m30->f9(8);
            m30->f6(0x49d5bb6f);
        }
        m38 = 0;
        if (!m3c)
        {
            It* q = (It*)FUN_005e55e0_006BE3B0(0x20);
            if (q)
            {
                q = q->FUN_0060ce90();
            }
            else
            {
                q = 0;
            }
            m3c = q;
        }
        {
            int w = m24->f13() - 1;
            int h = m24->f12() - 1;
            It* q = m3c;
            *q->R() = MkRc4_006BE3B0(0, 0, h, w);
            if (q->x1 < q->x0)
            {
                q->x1 = q->x0;
            }
            if (q->y1 < q->y0)
            {
                q->y1 = q->y0;
            }
        }
        if (!m40)
        {
            It* q = (It*)FUN_005e55e0_006BE3B0(0x20);
            if (q)
            {
                q = q->FUN_0060ce90();
            }
            else
            {
                q = 0;
            }
            m40 = q;
        }
        {
            int w = m30->f13() - 1;
            int h = m30->f12() - 1;
            It* q = m40;
            *q->R() = MkRc4_006BE3B0(0, 0, h, w);
            if (q->x1 < q->x0)
            {
                q->x1 = q->x0;
            }
            if (q->y1 < q->y0)
            {
                q->y1 = q->y0;
            }
        }
        m5c = 5;
        {
            int z;
            cnt = (int)m1c->f24();
            z = 0;
            m50.FUN_006bdf10(cnt >> m5c, &z);
        }
        DAT_00b43dc0_006BE3B0->f13(0x6a663ac8, 1);
        {
            SimReg_006BE3B0* reg = DAT_00b43d5c_006BE3B0;
            if (reg)
            {
                Str_006BE3B0 s;
                s.FUN_00408480("cSC4LandValueSimulator");
                reg->f19(&m4, 0, &s, 2);
                reg->f19(&m4, 0xa, &s, 2);
                reg->f19(&m4, 4, &s, 2);
                reg->f19(&m4, 6, &s, 2);
                char* sp = s.p;
                s.vt = &DAT_00a80810_006BE3B0;
                if (sp)
                {
                    FUN_0090cf63_006BE3B0(sp);
                }
            }
        }
        if (!m14)
        {
            m14 = DAT_00b43ccc_006BE3B0;
            m14->AddRef();
            m14->f5(&m4, 0x99ef1142);
            m14->f5(&m4, 0x99ef1143);
            m14->f5(&m4, 0x678e6e3a);
            m14->f5(&m4, 0x278e6003);
            m14->f5(&m4, 0x7699455);
        }
        mc = 1;
    }
    return 1;
}
#pragma code_seg()


