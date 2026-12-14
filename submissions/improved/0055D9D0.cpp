//@@block 0055D9D0
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_D9D0 {
    float x, y, z;
    __forceinline V3_D9D0() {}
    __forceinline V3_D9D0(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
__forceinline V3_D9D0 operator-(const V3_D9D0& a, const V3_D9D0& b) { return V3_D9D0(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3_D9D0 operator*(const V3_D9D0& a, float s) { return V3_D9D0(a.x * s, a.y * s, a.z * s); }
struct Vec_D9D0 { V3_D9D0* b; V3_D9D0* e; };
struct Obj_D9D0 {
    V4 V1 V1 V1 virtual void GetPos(V3_D9D0* p);
    V4 V1 V1 V1 virtual void GetDir(V3_D9D0* p);
    V1 virtual float GetLen();
};
extern int g_b22978_D9D0;
extern float gf_b22978_D9D0;
__forceinline float Len_D9D0(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct Ent_D9D0 {
    V16 V4 V4 V4 V1 V1 V1 virtual bool Check(int f);
    V64 V16 V16 V16 V4 V1 V1 virtual bool IsActive();
    int p4[30];
    float f7c;
    int p80[12];
    Obj_D9D0* pb0;
    int pb4[81];
    Vec_D9D0* p1f8;
    int p1fc[26];
    V3_D9D0 pos;
    float GetDist();
};
#pragma code_seg(".text$0055D9D0")
float Ent_D9D0::GetDist()
{
    float distB = 16.0f;
    float distA = 16.0f;
    V3_D9D0 p(pos.x, pos.y, pos.z);
    if (p1f8)
    {
        if (Check(0x10))
        {
            V3_D9D0* it = p1f8->e - 1;
            V3_D9D0 q(it->x, it->y, it->z);
            q.x -= p.x; q.y -= p.y; q.z -= p.z; float l = q.Length();
            distA = l;
            if (l < 1.0f)
            {
                distA = 0.0f;
            }
        }
    }
    if (pb0 && IsActive())
    {
        V3_D9D0 A(gf_b22978_D9D0, gf_b22978_D9D0, gf_b22978_D9D0);
        V3_D9D0 B(gf_b22978_D9D0, gf_b22978_D9D0, gf_b22978_D9D0);
        pb0->GetPos(&A);
        pb0->GetDir(&B);
        float f = pb0->GetLen();
        V3_D9D0 C = A - B * f;
        float l2 = (C - p).Length();
        float l1 = (A - p).Length();
        if (l1 >= l2) distB = l2 - 1.0f; else distB = l1 - 3.0f;
        distB = distB - f7c * 0.5f;
    }
    return distA < distB ? distA : distB;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 0055D9D0
