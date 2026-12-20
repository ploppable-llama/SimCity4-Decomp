extern "C" double cos(double);
extern "C" double sin(double);
#pragma intrinsic(sin, cos)
struct V2 { float x, y; V2() {} V2(float a, float b) : x(a), y(b) {} V2(const V2 &o) : x(o.x), y(o.y) {} };
__forceinline void Rot(float x, float y, float cs, float sn, float *r) { r[0] = cs * x - sn * y; r[1] = sn * x + cs * y; }
__forceinline V2 RotV(const V2 &d, float cs, float sn) { return V2(cs * d.x - sn * d.y, sn * d.x + cs * d.y); }
#pragma code_seg(".text$005D7710")
void FUN_005d7710(float *c, float *p, float a, int axis, float *o)
{
    unsigned i, j = 2;
    if (axis == 0)
        i = 1;
    else
    {
        if (axis != 1)
            j = 1;
        i = 0;
    }
    V2 d(p[i] - c[i], p[j] - c[j]);
    float cs = (float)cos(a);
    float sn = (float)sin(a);
    V2 r = RotV(d, cs, sn);
    r.x += c[i];
    r.y += c[j];
    o[i] = r.x;
    o[j] = r.y;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005D7710
