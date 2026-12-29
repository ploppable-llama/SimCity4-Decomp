//@@block 0055DD50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F_0055DD50(T,o) (*(T*)((char*)this+(o)))
struct V3D_0055DD50 { float x, y, z; V3D_0055DD50(float a, float b, float c) : x(a), y(b), z(c) {} V3D_0055DD50(const V3D_0055DD50 &o) : x(o.x), y(o.y), z(o.z) {} V3D_0055DD50 &operator=(const V3D_0055DD50 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct M3D_0055DD50 { V3D_0055DD50 r0_0055DD50, r1_0055DD50, r2_0055DD50; M3D_0055DD50(float g) : r0_0055DD50(g, g, g), r1_0055DD50(g, g, g), r2_0055DD50(g, g, g) {} };
struct Prm_0055DD50 { char a; char b; char pad_0xad[2]; M3D_0055DD50 m; V3D_0055DD50 pos; float w; Prm_0055DD50() : m(0), pos(0, 0, 0) {} };
struct VB_0055DD50 { V4 V4 V1 V1 virtual void s10(Prm_0055DD50*); };
struct Model_0055DD50 { virtual int s0(); V16 V1 virtual void s18(int, float); };
struct Gl_0055DD50 { V16 V4 V4 V4 virtual void s28(int); V1 virtual void s30(int); };
extern Gl_0055DD50* DAT_00b43dd0_0055DD50;
extern float DAT_00b22978_0055DD50;
char FUN_007fede0_0055DD50(void*, Model_0055DD50**);
void FUN_0080b830_0055DD50(void*, M3D_0055DD50*);
struct Tween_0055DD50 { float FUN_004fa960(); };
struct Veh_0055DD50 { void UpdateMotionBlur(int); };
template <class T> inline T *W_addr_0055DD50(T &r) { return &r; }
#pragma code_seg(".text$0055DD50")
void Veh_0055DD50::UpdateMotionBlur(int)
{
    float t;
    unsigned char idx = F_0055DD50(unsigned char,0x2b4);
    Model_0055DD50** slot = (Model_0055DD50**)((char*)this + idx * 4 + 0x2a4);
    char created = 0;
    Model_0055DD50* model = *slot;
    float cur;
    if (0 == model)
    {
        if (FUN_007fede0_0055DD50((char*)this + 0x11c, &model))
        {
            *slot = model;
            created = 1;
        }
        if (!model)
        {
            goto skip;
        }
    }
    {
        M3D_0055DD50 m(DAT_00b22978_0055DD50);
        FUN_0080b830_0055DD50((char*)this + 0x58, &m);
        {
            Prm_0055DD50 p;
            p.m = m;
            p.pos = F_0055DD50(V3D_0055DD50,0x40);
            p.w = 1.0f;
            p.b = 5;
            p.a = 2;
            {
                char* c_256 = ((char*)model + 4);
                ((VB_0055DD50*)(c_256 + *(int*)(*(int*)c_256 + 4)))->s10((&p));
            }
        }
        {
            Gl_0055DD50* g = DAT_00b43dd0_0055DD50;
            if (created)
            {
                g->s28(model->s0());
            }
            else
            {
                g->s30(model->s0());
            }
        }
    }
    skip:
    {
        cur = ((Tween_0055DD50*)((char*)this + 0x1b0))->FUN_004fa960();
        float alpha = 1.0f < cur ? 1.0f : cur;
        int n;
        n = 4;
        do
        {
            model = ((Model_0055DD50**)((char*)this + 0x2a4))[idx];
            if (model)
            {
                model->s18(1, alpha);
            }
            t = alpha - 0.33333334f;
            alpha = t > 0.0f ? t : 0.0f;
            if (0 < idx)
            {
                --idx;
            }
            else
            {
                idx = 3;
            }
        }
        while (!(!--n));
        F_0055DD50(unsigned char,0x2b4) = (unsigned char)(((int)F_0055DD50(unsigned char,0x2b4) + 1) % 4);
    }
}
#pragma code_seg()
