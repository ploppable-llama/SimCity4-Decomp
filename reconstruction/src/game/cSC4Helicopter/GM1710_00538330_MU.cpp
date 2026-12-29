//@@block 00538330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pos_00538330 {
    float x, y, z;
    Pos_00538330() {}
    Pos_00538330(float a, float b, float c) : x(a), y(b), z(c) {}
    Pos_00538330(const Pos_00538330& o) : x(o.x), y(o.y), z(o.z) {}
    Pos_00538330& operator=(const Pos_00538330& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Xf_00538330 { char f0; unsigned char f1; short pad; float m[9]; Pos_00538330 t; float w; };
struct Fx_00538330 {
    V1 V1 V1 virtual void s3(int); virtual void s4(int); virtual char s5(); V1 virtual void s7(Xf_00538330*); virtual void s8(Xf_00538330*);
    V4 V1 V1 virtual void s15(Xf_00538330*);
};
struct Obj_00538330 { V4 V1 virtual void s5(); };
struct A1_00538330 { V16 V4 V1 V1 virtual int s22(); };
struct A2_00538330 { V4 V4 V1 V1 V1 virtual char s11(float, float); };
struct Bx_00538330 { int p0; int f4; };
extern A1_00538330* g_b43dc4_00538330;
extern A2_00538330* g_b43cf4_00538330;
extern const float g_a9412c_00538330;
struct Heli_00538330 {
    V16 V16 V16 V4 V4 V1 virtual int s57_00538330(int);
    char pad_u1[0x3c]; Pos_00538330 pos; char pad_0x4c[0x1d8]; Fx_00538330* fx1; Fx_00538330* fx2; Obj_00538330 o22c; char pad_0x230[0x10]; Obj_00538330 o240; char pad_0x244[0x10]; Bx_00538330* x254;
    float Alt_00538330(Pos_00538330*);
    void Base();
    void UpdateEffects();
};
#pragma code_seg(".text$00538330")
void Heli_00538330::UpdateEffects()
{
    bool on = g_b43dc4_00538330->s22() == 1;
    Pos_00538330* p = &pos;
    float alt = Alt_00538330(p);
    Xf_00538330 t;
    if (fx1)
    {
        float h = pos.y - alt;
        char ok = g_b43cf4_00538330->s11(p->x, pos.z);
        if (on && x254->f4 && ok && h < 6.0e+01f)
        {
            if (!fx1->s5())
            {
                fx1->s3(0);
            }
            t.m[0] = 1.0f;
            t.m[3] = 0;
            t.m[6] = 0;
            t.m[1] = 0;
            t.m[4] = 1.0f;
            t.m[7] = 0;
            t.m[2] = 0;
            t.m[5] = 0;
            t.m[8] = 1.0f;
            t.w = 1.0f;
            t.t = Pos_00538330(0.0f, 0.0f, 0.0f);
            t.f1 = 0;
            t.f0 = 0;
            fx1->s15(&t);
            t.t = *p;
            t.f1 |= 1;
            t.f0++;
            fx1->s8(&t);
        }
        else
        {
            if (fx1->s5())
            {
                fx1->s4(0);
            }
        }
    }
    if (fx2 != 0)
    {
        if (on && s57_00538330(0x10))
        {
            t.t = Pos_00538330(p->x, alt, pos.z);
            t.m[0] = 1.0f;
            t.m[3] = 0;
            t.m[6] = 0;
            t.m[1] = 0;
            t.m[4] = 1.0f;
            t.m[7] = 0;
            t.m[2] = 0;
            t.m[5] = 0;
            t.m[8] = 1.0f;
            t.w = 1.0f;
            t.f1 = 1;
            t.f0 = 1;
            fx2->s7(&t);
            if (fx2->s5() == 0)
            {
                fx2->s3(0);
            }
        }
        else
        {
            if (fx2->s5())
            {
                fx2->s4(0);
            }
        }
    }
    o22c.s5();
    o240.s5();
    Base();
}
#pragma code_seg()
