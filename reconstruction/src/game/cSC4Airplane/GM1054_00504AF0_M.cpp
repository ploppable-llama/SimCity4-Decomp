//@@block 00504AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma intrinsic(sqrt)
extern "C" double sqrt(double);
struct Vec3 { float x; float y; float z; };
struct Ctl { V16 V1 virtual void Update(float x, float z, void *a, void *b); };
extern Ctl *DAT_00b43d0c;
struct cSC4Airplane {
    V16 V16 V16 V4 V4 virtual char *GetState();
    V16 V16 V4 V4 V1 V1 V1 virtual void Set100(int a, int b);
    V1 V1 V1 virtual void F104();
    V1 V1 virtual void F107();
    char pad_0xad[0x3c]; Vec3 pos; char pad_0x4c[0x94 - 0x4c]; float speed;
    char BaseTick(float dt);
    void UpdatePhysics(float s);
    char DoPlayerDriveTick(float dt);
};
#pragma code_seg(".text$00504AF0")
char cSC4Airplane::DoPlayerDriveTick(float dt)
{
    char r = BaseTick(dt);
    float s = dt * 0.001f;
    if (s > 0.2f) s = 0.2f;
    Vec3 old;
    *(int *)&old.x = *(int *)&pos.x;
    *(int *)&old.y = *(int *)&pos.y;
    *(int *)&old.z = *(int *)&pos.z;
    UpdatePhysics(s);
    F107();
    F104();
    Set100(1, 1);
    float dx = pos.x - old.x;
    float dy = pos.y - old.y;
    float dz = pos.z - old.z;
    speed = (float)sqrt(dz * dz + dy * dy + dx * dx) / dt;
    char *d = GetState();
    if (d) DAT_00b43d0c->Update(pos.x, pos.z, d + 0x26c, d + 0x270);
    return r;
}
#pragma code_seg()




