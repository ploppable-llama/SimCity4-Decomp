//@@block 0056C430
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline float Len(const V3& a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
__forceinline void Normalize(V3& a) { float il = 1.0f / Len(a); a.x *= il; a.y *= il; a.z *= il; }
__forceinline float Clamp(float x, float lo, float hi) { if (x < lo) return lo; if (x > hi) return hi; return x; }
struct Xf {
    unsigned char cnt; unsigned char flags; short pad; float m[9]; V3 t; float scale;
    __forceinline Xf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        scale = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        flags = 0; cnt = 0;
    }
};
struct cSC4Watercraft {
    V4 V4 V4
    virtual void GetTransform(Xf *);
    V16 V16 V4 V4 V4
    virtual void FindState(int);
    V16 V1
    virtual void SetTransform(Xf *);
    V16 V4 V4
    virtual void FinishMove(int, int);
    V1 V1 V1
    virtual void F104();
    V1 V1
    virtual void F107();
    char _4[0x3c]; V3 pos; char _4c[0xc]; V3 dir;
    char _64[0x2dc - 0x64]; float rot; float spd; char _2e4[4];
    V3 prevPos; V3 cur; V3 prevDir; V3 dir2;
    char _318[0x35c - 0x318]; float rotMin, rotMax, spdMin, spdMax;
    void MoveTurn(int, Xf *, V3 *, Xf *);
    void Movement_PositionStraight(int, Xf *, V3 *);
    void Movement_Rotation(Xf *);
    void Movement_PositionNew(int *p);
};
#pragma code_seg(".text$0056C430")
void cSC4Watercraft::Movement_PositionNew(int *p)
{
    Xf T;
    GetTransform(&T);
    V3 np;
    np = cur;
    float r1 = Clamp(spd, spdMin, spdMax);
    spd = r1;
    float r2 = Clamp(rot, rotMin, rotMax);
    rot = r2;
    if (r1 != 0.0f)
    {
        if (r2 != 0.0f)
        {
            Xf T2;
            MoveTurn(*p, &T, &np, &T2);
            prevDir = dir2;
            V3 nd;
            nd.x = T2.m[0] * dir2.x + T2.m[1] * dir2.y + T2.m[2] * dir2.z;
            nd.y = T2.m[3] * dir2.x + T2.m[4] * dir2.y + T2.m[5] * dir2.z;
            nd.z = T2.m[6] * dir2.x + T2.m[7] * dir2.y + T2.m[8] * dir2.z;
            dir2 = nd;
            Normalize(dir2);
            goto done;
        }
    }
    else
    {
        if (r2 != 0.0f)
        {
            Movement_PositionStraight(*p, &T, &np);
            goto done;
        }
    }
    FindState(0x10);
    done:
    prevPos = cur;
    cur = np;
    if (rot != 0.0f || spd != 0.0f)
    {
        Movement_Rotation(&T);
    }
    SetTransform(&T);
    pos = cur;
    dir = dir2;
    FinishMove(1, 1);
    F104();
    F107();
}
#pragma code_seg()
