//@@block 00508740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G4f_V3 { float x, y, z; };
struct G4f_Tw { float start, target, dur, t; };
struct G4f_Obj { V16 V16 V4 V4 V4 virtual void F44(G4f_V3*, G4f_V3*, int); };
struct G4f_Sim { V16 V16 V4 V4 virtual G4f_Obj* Get40(); };
extern G4f_Sim* g4f_sim;
struct G4f_Auto {
    V16 virtual void SetPos(G4f_V3*, G4f_V3*);
    V4 V4 V4 V1 virtual void F30(int, int); virtual bool HasFlag(int);
    V1 V1 virtual float GetSpeed();
    V16 V16 V16 virtual void F83(float);
    V1 V1 virtual bool F86(); virtual bool F87();
    V4 V4 V4 V1 V1 virtual void F102(int, int); virtual void F103(float);
    V4 V1 virtual bool F109(float);
    V4 V4 V4 V1 V1 V1 virtual float F125();
    char p4[0x40 - 4]; G4f_V3 pos; G4f_V3 dest; G4f_V3 dir; char p64[0x94 - 0x64]; float f94; char p98[0x1a0 - 0x98]; G4f_Tw tw;
    bool Tick(int, float);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00508740")
bool G4f_Auto::Tick(int pf_a0, float dt)
{
    if (tw.t < tw.dur)
    {
        tw.t = dt * 0.001f + tw.t;
        if (tw.t >= tw.dur)
        {
            tw.t = 0.0f;
            tw.dur = 0.0f;
            tw.start = tw.target;
        }
    }
    F83(dt);
    F103(dt);
    if (F86() && !F109(dt) && !F87())
    {
        if (dest.x < 0.0f || dest.y < 0.0f || dest.z < 0.0f)
        {
            dest.x = pos.x;
            dest.y = pos.y;
            dest.z = pos.z;
        }
        G4f_V3* p = &pos;

        G4f_V3 df;
        df.x = dest.x - p->x;
        G4f_V3 old = *p;
        df.y = dest.y - p->y;
        df.z = dest.z - p->z;
        float len = (float)sqrt(df.z * df.z + df.y * df.y + df.x * df.x);
        if (len > 0.01f)
        {
            float inv = 1.0f / len;
            G4f_V3* d = &dir;
            d->x = df.x * inv;
            d->y = df.y * inv;
            d->z = df.z * inv;
            float sp = GetSpeed();
            G4f_V3 v;
            v.x = sp * d->x;
            v.y = sp * d->y;
            v.z = sp * d->z;
            float k = F125();
            G4f_V3 w;
            w.x = v.x * k;
            w.y = v.y * k;
            w.z = v.z * k;
            G4f_V3 np;
            np.x = w.x * dt + p->x;
            np.y = w.y * dt + p->y;
            np.z = w.z * dt + p->z;
            if (!HasFlag(0x20000))
            {
                g4f_sim->Get40()->F44(p, &np, 0xc49);
            }
            SetPos(&np, d);
            float ex = np.x - old.x, ey = np.y - old.y, ez = np.z - old.z;
            f94 = (float)sqrt(ez * ez + ey * ey + ex * ex) / dt;
        }
        else
        {
            F30(4, 1);
            F102(4, 0);
        }
    }
    F102(0, 0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft has dt as int (orig loads it with fld/fdiv dword: float), and the tween t/duration fields swapped (orig t at +0x1ac, duration +0x1a8); clean rewrite with a difference vector struct
// improves: 00508740
