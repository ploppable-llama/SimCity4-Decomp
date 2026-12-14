#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern float DAT_00b23044;
struct Vec3 { float x, y, z; Vec3() : x(DAT_00b23044), y(DAT_00b23044), z(DAT_00b23044) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Mat3 { Vec3 a, b, c; __forceinline Mat3() {}
  __forceinline void SetIdentity() { b.x = 0; c.x = 0; a.x = 1.0f; a.y = 0; c.y = 0; b.y = 1.0f; a.z = 0; b.z = 0; c.z = 1.0f; }
  Mat3& operator=(const Mat3& o) { a.x = o.a.x; a.y = o.a.y; a.z = o.a.z; b.x = o.b.x; b.y = o.b.y; b.z = o.b.z; c.x = o.c.x; c.y = o.c.y; c.z = o.c.z; return *this; }
};
struct Xf {
    unsigned char cnt, flags; char pad[2];
    Mat3 m; Vec3 t; float s;
    __forceinline void SetIdentity()
    {
        cnt++;
        m.SetIdentity();
        s = 1.0f;
        t.x = 0; t.y = 0; t.z = 0;
        flags = 0;
    }
};
struct IStr { V4 V1 virtual void GetU8(unsigned char *); V4 V1 V1 virtual void GetF(float *); };
void __cdecl FUN_005da650(IStr *, Mat3 *);
#pragma code_seg(".text$005DA710")
IStr *__cdecl FUN_005da710(IStr *s, Xf *t)
{
    unsigned char fl;
    s->GetU8(&fl);
    if (t->flags)
    {
        t->SetIdentity();
    }
    if (fl & 4)
    {
        Mat3 m;
        FUN_005da650(s, &m);
        t->m = m;
        t->flags |= 4;
        t->cnt++;
    }
    if (fl & 1)
    {
        Vec3 v;
        s->GetF(&v.x);
        s->GetF(&v.y);
        s->GetF(&v.z);
        t->t = v;
        t->flags |= 1;
        t->cnt++;
    }
    if (fl & 2)
    {
        float sc;
        s->GetF(&sc);
        t->s = sc;
        if (sc == 1.0f)
            t->flags &= ~2;
        else
            t->flags |= 2;
        t->cnt++;
    }
    return s;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005DA710
