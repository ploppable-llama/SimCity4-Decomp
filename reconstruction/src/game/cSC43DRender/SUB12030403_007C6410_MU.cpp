//@@block 007C6410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define P(a,b) char VP(pad,__COUNTER__)[(b)-(a)];
void* FUN_005e55e0_007C6410(unsigned);
void FUN_007c3090_007C6410();
template <class T> struct W_prmw_007C6410 { T v; W_prmw_007C6410() {} W_prmw_007C6410(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007C6410 &operator=(T x) { v = x; return *this; } };
struct Fw_007C6410 { V64 V4 V1 virtual void f69(void*, int); };
struct Inner_007C6410 { P(0,0x3dc) char m3dc; };
struct App_007C6410 { V1 virtual void AddRef(); virtual void Release(); P(4,0xc) Inner_007C6410* mc; };
struct AppRef_007C6410 { App_007C6410* p;
    AppRef_007C6410& operator=(App_007C6410* n) { App_007C6410* old = p; if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); } return *this; }
    operator App_007C6410*() const { return p; } };
struct Pref_007C6410 { V4 V4 V1 virtual char f9(); };
struct Notif_007C6410 { V4 V1 virtual void f5(void*, unsigned); };
struct Light { V1 virtual void AddRef(); V1 virtual void f3(); Light* FUN_007da0a0(); };
struct Cam_007C6410 {
    V1 virtual void AddRef();
    Cam_007C6410* FUN_007ff930();
    void FUN_00648f00();
    bool FUN_007ff150(float, float);
    void FUN_007ff2e0(int, float, float, int, int, float);
    void FUN_007ff190();
    float (*FUN_007ffef0())[4];
};
struct Ctx_007C6410 { int p0; void* m4; P(8,0xc) int mc; int m10; P(0x14,0x20) float m20; float m24; void FUN_007f83f0(int); void FUN_007f9f50(int*, int*); };
struct Draw_007C6410 { int p0; int m4; int m8; int mc; float m10; int m14; int m18; P(0x1c,0x24) Ctx_007C6410* m24; int m28; int m2c; int m30; void* m34; App_007C6410* m38; P(0x3c,0x40) int m40; Light* m44; int m48; int m4c; long FUN_007d6320(); };
extern char DAT_00b4e1e0_007C6410;
extern Fw_007C6410* DAT_00b43c94_007C6410;
extern App_007C6410* DAT_00b43cc4_007C6410;
extern Pref_007C6410* DAT_00b4e1f0_007C6410;
extern Notif_007C6410* DAT_00b43ccc_007C6410;
extern int DAT_00b4e1ec_007C6410;
struct Render_007C6410 {
    P(0,4) char m4; P(5,0xc) char mc; P(0xd,0x14) int m14; int m18; P(0x1c,0x48) AppRef_007C6410 m48; P(0x4c,0x63) char m63; char m64; P(0x65,0x68)
    int m68; int m6c; int m70; P(0x74,0x78) int m78; P(0x7c,0x8c) int m8c; P(0x90,0x98) float m98[4][4]; Cam_007C6410* md8; P(0xdc,0x114)
    Ctx_007C6410* m114; Light* m118; Draw_007C6410* m11c; int m120; P(0x124,0x160) char m160; P(0x161,0x174) char m174; P(0x175,0x1e4) int m1e4; P(0x1e8,0x1f4) int m1f4; P(0x1f8,0x264)
    int m264; W_prmw_007C6410<float> m268; W_prmw_007C6410<float> m26c; W_prmw_007C6410<float> m270; W_prmw_007C6410<float> m274; W_prmw_007C6410<float> m278; W_prmw_007C6410<float> m27c; W_prmw_007C6410<float> m280; float m284;
    int FUN_007c2390_007C6410();
    void FUN_007c5f40_007C6410();
    char Init();
};
#pragma code_seg(".text$007C6410")
char Render_007C6410::Init()
{
    if (mc == 0)
    {
        if (!DAT_00b4e1e0_007C6410)
        {
            DAT_00b4e1e0_007C6410 = 1;
            DAT_00b43c94_007C6410->f69((void*)FUN_007c3090_007C6410, 0);
        }
        m120 = FUN_007c2390_007C6410();
        m268 = (float)m264 * 3000.0f;
        m278 = (float)m264 * 4500.0f;
        m26c = (float)m264 * 1400.0f;
        m27c = (float)m264 * 6400.0f;
        m270 = (float)m264 * 5200.0f;
        m280 = (float)m264 * 7200.0f;
        m274 = (float)m264 * 6800.0f;
        m284 = (float)m264 * 5300.0f;
        m48 = DAT_00b43cc4_007C6410;
        if (DAT_00b4e1f0_007C6410)
        {
            m63 = DAT_00b4e1f0_007C6410->f9();
            m64 = (m63 && !DAT_00b43cc4_007C6410->mc->m3dc) ? 1 : 0;
        }
        Notif_007C6410* nf = DAT_00b43ccc_007C6410;
        if (nf)
        {
            nf->f5(&m4, 0xa6b79601);
            nf->f5(&m4, 0xa6b79602);
            nf->f5(&m4, 0xa6b79612);
            nf->f5(&m4, 0x870bc918);
            nf->f5(&m4, 0xa6b79621);
            nf->f5(&m4, 0x26d31ec1);
            nf->f5(&m4, 0xc9f775bb);
            nf->f5(&m4, 0xc53d10aa);
            nf->f5(&m4, 0x4a9f2ffe);
            nf->f5(&m4, 0x8acaa95f);
            nf->f5(&m4, 0x6acb92a9);
        }
        if (m118 == 0)
        {
            Light* q = (Light*)FUN_005e55e0_007C6410(0x1d8);
            m118 = q ? q->FUN_007da0a0() : 0;
            m118->AddRef();
        }
        Cam_007C6410* q = (Cam_007C6410*)FUN_005e55e0_007C6410(0x1a8);
        md8 = q ? q->FUN_007ff930() : 0;
        md8->AddRef();
        md8->FUN_00648f00();
        md8->FUN_007ff150((float)m68, (float)m6c);
        md8->FUN_007ff2e0(0, (float)m68, (float)m6c, 0, 0, 32767.0f);
        md8->FUN_007ff190();
        float* d = &m98[0][0];
        float* sp = &md8->FUN_007ffef0()[2][0];
        int n = 4;
        do
        {
            *d++ = sp[-8];
            *d++ = sp[-4];
            *d++ = sp[0];
            *d++ = sp[4];
            sp++;
        }
        while (--n);
        m114->m4 = this;
        m114->m20 = 4096.0f;
        m114->m24 = 4096.0f;
        m114->FUN_007f83f0(m8c);
        m114->FUN_007f9f50(&m70, &m78);
        m160 = 0;
        m174 = 0;
        m11c->m4 = 0;
        m11c->m24 = m114;
        m11c->m28 = m14;
        m11c->m2c = m18;
        m11c->m30 = DAT_00b4e1ec_007C6410;
        m11c->m34 = this;
        m11c->m38 = m48;
        m11c->m40 = m8c;
        m11c->m44 = m118;
        m11c->m48 = 0;
        m11c->m4c = 0;
        m11c->m8 = m68;
        m11c->mc = m6c;
        m11c->m10 = (float)m114->mc;
        m11c->m14 = m114->mc;
        m11c->m18 = m114->m10;
        m11c->FUN_007d6320();
        FUN_007c5f40_007C6410();
        m118->f3();
        m1e4 = 0x7fffffff;
        m1f4 = 0x9c40;
        mc = 1;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
