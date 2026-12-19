#include <math.h>
#pragma intrinsic(sin, cos)
struct Vc3 {
    float x, y, z;
    Vc3() {}
    Vc3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct Mx3 { Vc3 r0, r1, r2; };
struct Xf {
    unsigned char changeCount, flags;
    Mx3 m;
    Vc3 t;
    float s;
    Xf() {
        m.r0.x = 1.0f; m.r1.x = 0.0f; m.r2.x = 0.0f;
        m.r0.y = 0.0f; m.r1.y = 1.0f; m.r2.y = 0.0f;
        m.r0.z = 0.0f; m.r1.z = 0.0f; m.r2.z = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        flags = 0; changeCount = 0;
    }
    __forceinline void SetEuler(double rx, double ry, double rz)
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
        m.r0.x = (float)c * cy;
        m.r0.y = -((float)s * cy);
        m.r0.z = sy;
        m.r1.x = (float)(s * cx + sysx * c);
        m.r1.y = (float)(c * cx - sysx * s);
        m.r1.z = -(cy * sx);
        m.r2.x = (float)(s * sx - sycx * c);
        m.r2.y = (float)(c * sx + sycx * s);
        m.r2.z = cy * cx;
        flags |= 4;
        changeCount++;
    }
    void SetTranslation(const Vc3 &v) {
        t.x = v.x; t.y = v.y; t.z = v.z;
        flags |= 1;
        changeCount++;
    }
};
extern float g_b231a0;
struct cPropBase {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual int GetOrientation();
};
struct cOccupantBase {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void GetPosition(Vc3 *v);
};
struct cEffect {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetTransform(Xf *x);
};
struct F1Obj {
    int pad_0x00;
    cPropBase prop;
    int pad_0x08;
    cOccupantBase occupant;
    char pad_0x10[0x6c - 0x10];
    cEffect *effect;
    void Update();
};
#pragma code_seg(".text$005EE800")
void F1Obj::Update()
{
    if (effect) {
        Vc3 v(g_b231a0, g_b231a0, g_b231a0);
        occupant.GetPosition(&v);
        Xf xf;
        xf.SetEuler(0.0f, (float)-prop.GetOrientation() * 1.5707964f, 0.0f);
        xf.SetTranslation(v);
        cEffect *e = effect;
        e->SetTransform(&xf);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
// improves: 005EE800
