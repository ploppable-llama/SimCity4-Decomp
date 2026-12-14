//@@block 004FF3F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Vec3 { float x, y, z; __forceinline Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct EffXf { unsigned char a, b; char pad[2]; float m[9]; Vec3 pos; float scale; };
struct IEffect {
    V1 V1 V1 virtual void Start(int a); virtual void Stop(int a); virtual bool IsRunning();
    V1 virtual void SetXf(EffXf *x); virtual void SetXf2(EffXf *x);
};
struct IClock { V16 V4 V1 V1 virtual int Speed(); };
struct ISimState { V4 V4 V4 V1 V1 V1 virtual bool A(); V1 virtual bool B(); };
extern IClock *DAT_00b43dc4;
extern ISimState *DAT_00b43d5c;
struct IFlags { V16 V4 V1 V1 virtual bool Has(int f); };
struct Airplane {
    V16 V16 V16 V4 V4 V1 virtual int HasFlag(int f);
    IFlags flags; char p8[0x40 - 8]; Vec3 pos; char p4c[0x1ec - 0x4c]; int i1ec;
    char p1f0[0x1f8 - 0x1f0]; float f1f8, f1fc; char p200[0x208 - 0x200];
    IEffect *e208, *e20c, *e210, *e214; char p218[0x228 - 0x218]; unsigned char b228;
    char p229[0x234 - 0x229]; Vec3 vel;
    float GetAltitude(Vec3 *p);
    void AutoUpdateEffects();
    void UpdateEffects();
};
__forceinline float Len(const Vec3 &v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
#pragma code_seg(".text$004FF3F0")
void Airplane::UpdateEffects()
{
    bool normal = DAT_00b43dc4->Speed() == 1;
    {
        bool paused;
        if (DAT_00b43d5c->A() && !DAT_00b43d5c->B())
        {
            paused = true;
        }
        else
        {
            paused = false;
        }
        if (e208 && e20c)
        {
            if (!((float)fabs(f1fc) > 0.0001f) && !((float)fabs(f1f8) > 0.0001f) && !(Len(vel) > 0.1f))
            {
                if (e20c->IsRunning())
                {
                    e20c->Stop(1);
                    e208->Start(0);
                }
            }
            else
            {
                if (!e20c->IsRunning())
                {
                    e20c->Start(0);
                    e208->Stop(1);
                }
            }
        }
        if (e210)
        {
            if (normal && !paused && HasFlag(0x10))
            {
                float alt = GetAltitude(&pos);
                Vec3 p; p.x = pos.x; p.y = alt; p.z = pos.z;
                EffXf x;
                x.pos = p;
                x.m[0] = 1.0f;
                x.m[3] = 0.0f;
                x.m[6] = 0.0f;
                x.m[1] = 0.0f;
                x.m[4] = 1.0f;
                x.m[7] = 0.0f;
                x.m[2] = 0.0f;
                x.m[5] = 0.0f;
                x.m[8] = 1.0f;
                x.scale = 1.0f;
                x.b = 1;
                x.a = 1;
                e210->SetXf(&x);
                if (!e210->IsRunning())
                {
                    e210->Start(0);
                }
            }
            else
            {
                if (e210->IsRunning())
                {
                    e210->Stop(0);
                }
            }
        }
        IEffect *e = e214;
        if (e)
        {
            if (i1ec <= 1)
            {
                b228 = 0;
            }
            if (normal && !paused && b228)
            {
                e->Start(0);
            }
            else
            {
                e->Stop(0);
            }
            if (flags.Has(0x4311))
            {
                EffXf x;
                x.scale = 1.0f;
                x.m[0] = 1.0f;
                x.m[3] = 0.0f;
                x.m[6] = 0.0f;
                x.m[1] = 0.0f;
                x.m[4] = 1.0f;
                x.m[7] = 0.0f;
                x.m[2] = 0.0f;
                x.m[5] = 0.0f;
                x.m[8] = 1.0f;
x.pos = pos;
                x.b = 1;
                x.a = 3;
                e214->SetXf2(&x);
            }
        }
    }
    AutoUpdateEffects();
}
#pragma code_seg()
// submitted: noratheexplora
