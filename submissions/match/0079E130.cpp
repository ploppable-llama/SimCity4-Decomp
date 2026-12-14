//@@block 0079E130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Rc79 { int x0, z0, x1, z1; };
struct Ob79 { V4 V1 V1 virtual char Lock(int); virtual void Unlock(int); V4 virtual Rc79 *Rect(); };
void __cdecl FUN_0079dc00(Ob79 *, int, int, int, int);
__forceinline int Flr79(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
__forceinline int Ceil79(float f)
{
    float t = (f + 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i - 1;
    if ((float)j == f) i = j;
    return i;
}
__forceinline const int &Mx79(const int &a, const int &b) { return a < b ? b : a; }
__forceinline const int &Mn79(const int &a, const int &b) { return b < a ? b : a; }
#pragma code_seg(".text$0079E130")
void __cdecl FUN_0079e130(Ob79 *o, float cx, float cz, float r, int val)
{
    if (!o->Lock(0x8040))
        return;
    Rc79 rc = *o->Rect();
    float rr = r + 1.0f;
    float r2 = rr * rr;
    int z0 = Mx79(rc.z0, Flr79((float)((cz - r) - 0.5)));
    int z1 = Mn79(rc.z1 - 1, Ceil79((float)((cz + r) + 0.5)));
    cx += 0.5f;
    cz += 0.5f;
    for (int z = z0; z <= z1; z++)
    {
        float dz = (float)z - cz;
        float rem = r2 - dz * dz;
        if (rem >= 0.0f)
        {
            float h = (float)sqrt(rem);
            float dz2 = dz * dz;
            int x0 = Mx79(rc.x0, Flr79(cx - h));
            int x1 = Mn79(rc.x1 - 1, Ceil79(h + cx));
            for (int x = x0; x <= x1; x++)
            {
                float dx = (float)x - cx;
                float d = (float)fabs((float)sqrt(dx * dx + dz2) - r);
                if (d < 2.0f)
                    FUN_0079dc00(o, x, z, val, 0xff - Flr79(d * 128.0f));
            }
        }
    }
    o->Unlock(0x8040);
}
#pragma code_seg()
// submitted: noratheexplora
