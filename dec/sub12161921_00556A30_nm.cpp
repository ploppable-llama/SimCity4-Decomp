#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cSC4TrailerVehicle;
struct VehFactory { V4 V4 V4 V1 V1 V1 virtual cSC4TrailerVehicle* Create(int, cS3DVector3*, int, const cS3DVector3&, int, int, int); };
struct CarVec : std::vector<cSC4TrailerVehicle*> { void push_back(cSC4TrailerVehicle* const&); };
struct cSC4TrailerVehicle {
    V1 virtual void AddRef(); V4 V4 V4 V1 virtual void GetDir(cS3DVector3*); virtual void SetPos(cS3DVector3*, cS3DVector3*); virtual float GetLength();
    V4 V4 V4 virtual void SetFlags(int, int); V16 V1 V1 virtual void SetLeader(cSC4TrailerVehicle*);
    V64 V16 V1 V1 virtual void Set210(int, int, int, int); V4 V1 V1 V1 virtual cS3DVector3* GetPos();
    V16 V16 V1 virtual VehFactory* GetFactory();
    char p0[0x80]; int f84; char p1[8]; unsigned char f90; char p2[0x2b8 - 0x91];
    std::vector<int> types; CarVec cars; cS3DVector3 pos; int f2dc; int f2e0;
    bool AddCarAtEnd();
};
extern float g1002_b22954;
#pragma code_seg(".text$00556A30")
bool cSC4TrailerVehicle::AddCarAtEnd()
{
    cSC4TrailerVehicle* res = 0;
    cSC4TrailerVehicle* last = cars.empty() ? this : cars.back();
    float len = last->GetLength();
    cS3DVector3 p = *last->GetPos();
    if (p.x < 0.0f || p.y < 0.0f || p.z < 0.0f) return false;
    float dx = p.x - pos.x, dy = p.y - pos.y, dz = p.z - pos.z;
    if ((float)sqrt(dx * dx + dy * dy + dz * dz) >= len + len) {
        VehFactory* f = GetFactory();
        if (f && !types.empty()) {
            cSC4TrailerVehicle* o = f->Create(types[cars.size()], &pos, f84, cS3DVector3(0.0f, 0.0f, 0.0f), 0, f90, 0);
            if (o) {
                res = o;
                o->SetFlags(2, 0);
                o->SetLeader(last);
                cS3DVector3 dir(g1002_b22954, g1002_b22954, g1002_b22954);
                last->GetDir(&dir);
                o->SetPos(&pos, &dir);
                o->Set210(f2dc, f2e0, 0, 1);
                cars.push_back(res);
                o->AddRef();
            }
        }
    }
    return res != 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00556A30
// cleaner: real std::vector members instead of hand-rolled vector
