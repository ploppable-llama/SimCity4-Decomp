// NM 00551300 Veh dist: fixed draft bug (a.x -= p.x before a = path->back(); volatile copy removed); remaining: orig copies back.x/y as ints and forwards z straight into the fsub, ours stores z too (operator-=, temp copy, operator- forms tried)
//@@block 00551300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_H { float x, y, z; V3_H& operator=(const V3_H& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct VecV3_H { V3_H* b; V3_H* e; };
struct Occ_H { V64 V1 V1 virtual void GetPos(V3_H* p); };
extern float DAT_00b2293c;
struct Veh_H {
    V4 V1 V1 V1 virtual void GetPos(V3_H* p);
    V4 V4 V1 virtual float Radius();
    V4 V4 V4 V1 virtual char HasFlag(int f);
    V64 V16 V16 V16 V4 V1 V1 virtual char Slot150();
    char pad[0xac]; Occ_H* occ; char pad2[0x144]; VecV3_H* path;
    float F();
};
#pragma code_seg(".text$00551300")
float Veh_H::F()
{
    float r2 = 16.0f;
    float r1 = 16.0f;
    V3_H a;
    V3_H p;
    a.x = DAT_00b2293c;
    a.y = DAT_00b2293c;
    a.z = DAT_00b2293c;
    p.x = DAT_00b2293c;
    p.y = DAT_00b2293c;
    p.z = DAT_00b2293c;
    GetPos(&p);
    if (path && HasFlag(0x10))
    {
        V3_H* e = &path->e[-1];
        a = *e;
        a.x = a.x - p.x;
        a.y = a.y - p.y;
        a.z = a.z - p.z;
        r1 = (float)sqrt(a.z * a.z + a.y * a.y + a.x * a.x);
        r1 = r1 - Radius();
        if (r1 < 1.0f)
        {
            r1 = 0.0f;
        }
    }
    if (occ != 0 && Slot150())
    {
        occ->GetPos(&a);
        float dx = a.x - p.x, dy = a.y - p.y, dz = a.z - p.z;
        a.x = dx;
        a.y = dy;
        a.z = dz;
        float s = dz * dz + dy * dy + dx * dx;
        r2 = (float)sqrt(s);
        r2 = r2 - Radius() - 3.0f;
    }
    return r1 < r2 ? r1 : r2;
}
#pragma code_seg()



// submitted: noratheexplora
// improves: 00551300
