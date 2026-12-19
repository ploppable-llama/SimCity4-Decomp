#include <math.h>
#pragma intrinsic(sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vc3 { float x, y, z; };
struct Mx3 { Vc3 r0, r1, r2; };
struct XB { Mx3 m; Vc3 t; float s; };
struct Xf {
    unsigned char f0, f1;
    XB b;
};
struct E1Sink { V4 V1 V1 V1 virtual void SetTransform(Xf *x); };
struct E1Obj { int p0; unsigned int n; Vc3 pos; char p14[0x4c - 0x14]; E1Sink *sink; void Update(); };
__forceinline void SetEuler(Xf& x, double rx, double ry, double rz)
{
    float cx = (float)cos(rx);
    float cz = (float)cos(rz);
    float sx = (float)sin(rx);
    float sz = (float)sin(rz);
    float cy = (float)cos(ry);
    float sy = (float)sin(ry);
    double c = cz, s = sz;
    float sycx = sy * cx;
    float sysx = sy * sx;
    x.b.m.r0.x = (float)c * cy;
    x.b.m.r0.y = -((float)s * cy);
    x.b.m.r0.z = sy;
    x.b.m.r1.x = (float)(s * cx + sysx * c);
    x.b.m.r1.y = (float)(c * cx - sysx * s);
    x.b.m.r1.z = -(cy * sx);
    x.b.m.r2.x = (float)(s * sx - sycx * c);
    x.b.m.r2.y = (float)(c * sx + sycx * s);
    x.b.m.r2.z = cy * cx;
    x.f1 |= 4;
    x.f0++;
}
#pragma code_seg(".text$00470CA0")
void E1Obj::Update()
{
    if (sink) {
        Xf xf;
        xf.b.s = 1.0f;
        xf.f1 = 0;
        xf.f0 = 0;
        SetEuler(xf, 0.0f, (float)n * 90.0f, 0.0f);
        xf.b.t.x = pos.x;
        xf.b.t.y = pos.y;
        xf.b.t.z = pos.z;
        xf.f1 |= 1;
        xf.f0++;
        E1Sink *s = sink;
        s->SetTransform(&xf);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
// improves: 00470CA0
