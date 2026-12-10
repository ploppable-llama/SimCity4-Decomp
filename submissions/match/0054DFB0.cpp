#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ob54D { V4 V1 V1 V1 virtual void gp(float *); };
struct M54D { char p[0x14]; float f14, f18, f1c, f20; char F(Ob54D *o); };
#pragma code_seg(".text$0054DFB0")
struct V3_0054DFB0 { float x, y, z; };
struct R_0054DFB0 { float x0, y0, x1, y1; };
char M54D::F(Ob54D *o) {
    char r = 0;
    if (o) {
        R_0054DFB0 rc;
        V3_0054DFB0 v;
        rc.x0 = f14 - 48.0f;
        rc.y0 = f18 - 48.0f;
        rc.x1 = f1c + 48.0f;
        rc.y1 = f20 + 48.0f;
        o->gp(&v.x);
        if (v.x >= rc.x0 && v.z >= rc.y0 && v.x <= rc.x1 && v.z <= rc.y1) r = 1;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
