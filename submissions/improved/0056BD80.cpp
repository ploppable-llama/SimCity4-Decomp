//@@block 0056BD80
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_BD8 { float x, y, z; V3_BD8() {} V3_BD8(const V3_BD8 &o) : x(o.x), y(o.y), z(o.z) {} };
struct Dock_BD8 { V4 V4 virtual void GetPos(V3_BD8* p); };
struct In_BD8 { V4 V1 virtual int F(V3_BD8* p); };
struct Cty_BD8 { V16 V16 V1 virtual In_BD8* G(); };
struct Rt_BD8 { V4 V1 V1 V1 virtual bool Test(V3_BD8 p, int a, int b); };
struct Ter_BD8 { V16 V4 V4 V4 V1 virtual float Sea(); };
extern Cty_BD8* DAT_00b43cec;
extern Rt_BD8* DAT_00b43cf0;
extern Ter_BD8* DAT_00b43cf4;
extern float DAT_00b22a80;
extern float DAT_00b0a18c;
struct W_BD8 {
    V16 virtual void SetPos(V3_BD8* p, void* q); virtual float Radius();
    V16 V16 V1 V1 virtual void Msg(int a, int b, float c, int d, int e, int f, int g);
    char p0[0x3c]; V3_BD8 pos; char p1[0x2e8 - 0x4c]; V3_BD8 a2e8; V3_BD8 a2f4; V3_BD8 a300; V3_BD8 a30c;
    Dock_BD8* dock; char p2[0x340 - 0x31c]; char b340; char p3[0x3e0 - 0x341]; float f3e0;
    bool Engine_MovementPossible(); bool OnLand();
    bool Undock(float dt);
};
#pragma code_seg(".text$0056BD80")
bool W_BD8::Undock(float dt)
{
    if (!Engine_MovementPossible()) return false;
    int a;
    if (b340 && dock) {
        V3_BD8 v; v.x = DAT_00b22a80; v.z = DAT_00b22a80; v.y = DAT_00b22a80;
        dock->GetPos(&v);
        a = DAT_00b43cec->G()->F(&v);
    } else {
        a = *(int*)&dt;
    }
    Rt_BD8 *rt = DAT_00b43cf0;
    if (rt->Test(pos, 2, a) && dock) {
        V3_BD8 d; d.x = DAT_00b22a80; d.z = DAT_00b22a80; d.y = DAT_00b22a80;
        dock->GetPos(&d);
        d.y = DAT_00b43cf4->Sea();
        float dx = pos.x - d.x;
        float dz = pos.z - d.z;
        float inv = 1.0f / sqrt(dx * dx + dz * dz);
        float nx = dx * inv, nz = dz * inv;
        float ex = pos.x - d.x, ey = pos.y - d.y, ez = pos.z - d.z;
        float dist = sqrt(ex * ex + ey * ey + ez * ez);
        float r = Radius() * 2.0f;
        V3_BD8 tgt;
        tgt.x = nx * r + d.x;
        tgt.z = nz * r + d.z;
        tgt.y = DAT_00b43cf4->Sea();
        if (OnLand()) Msg(0x48, 0, -1.0f, 0, 0, 0, 0);
        if (dist < r) {
            float maxStep = dt * f3e0;
            float mx = tgt.x - pos.x;
            float mz = tgt.z - pos.z;
            float len = sqrt(mz * mz + mx * mx);
            *(int*)&dt = *(int*)&len;
            if (!(dt < 1.0f)) {
                float step = dt < 0.0f ? 0.0f : (dt > maxStep ? maxStep : dt);
                if (dt != 0.0f) {
                    float inv2 = DAT_00b0a18c / len;
                    V3_BD8 v;
                    v.x = mx * inv2; v.y = 0.0f * inv2; v.z = mz * inv2;
                    v.x = v.x * step; v.y = v.y * step; v.z = v.z * step;
                    pos.x = v.x + pos.x; pos.y = v.y + pos.y; pos.z = v.z + pos.z;
                    pos.y = DAT_00b43cf4->Sea();
                }
                a2e8.x = a2f4.x; a2e8.y = a2f4.y; a2e8.z = a2f4.z;
                a300.x = a30c.x; a300.y = a30c.y; a300.z = a30c.z;
                SetPos(&pos, (char*)this + 0x58);
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()



// submitted: noratheexplora
// improves: 0056BD80
