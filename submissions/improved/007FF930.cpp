extern float DAT_00b4e660;   // start value of default constructed vectors
struct Vec3
{
    float x, y, z;
    __forceinline Vec3() : x(DAT_00b4e660), y(DAT_00b4e660), z(DAT_00b4e660) {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    void Set(float px, float py, float pz) { x = px; y = py; z = pz; }
};
struct Vec4
{
    float x, y, z, w;
    __forceinline Vec4() : x(DAT_00b4e660), y(DAT_00b4e660), z(DAT_00b4e660), w(DAT_00b4e660) {}
};
struct Matrix3
{
    Vec3 row[3];
    __forceinline Matrix3() {}
    __forceinline void SetIdentity()
    {
        row[0].x = 1.0f; row[1].x = 0.0f; row[2].x = 0.0f;
        row[0].y = 0.0f; row[1].y = 1.0f; row[2].y = 0.0f;
        row[0].z = 0.0f; row[1].z = 0.0f; row[2].z = 1.0f;
    }
};
struct Matrix4
{
    Vec4 row[4];
    __forceinline Matrix4() {}
};
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter
    unsigned char flags;    // +0x1: 2 = scaled, 4 = rotated
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    __forceinline cS3DTransform() : serial(0), flags(0) { SetIdentity(); flags = 0; serial = 0; }
    __forceinline void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
    }
    void Reset()
    {
        if (flags)
        {
            SetIdentity();
            flags = 0;
            serial++;
        }
    }
};
struct Viewport
{
    float windowWidth, windowHeight;   // +0x0
    float depthRange;                  // +0x8
    bool hasSubWindow;                 // +0xc
    float x, y;                        // +0x10
    float width, height;               // +0x18
    Viewport() : windowWidth(100.0f), windowHeight(100.0f), depthRange(65536.0f), hasSubWindow(false), x(0.0f), y(0.0f), width(100.0f), height(100.0f) {}
};
struct Offset
{
    float x, y, z;
    Offset() : x(0.0f), y(0.0f), z(0.0f) {}
};
class cS3DCamera
{
public:
    cS3DCamera();
    virtual ~cS3DCamera();
    void ResetTransforms();

    int field_0x4;
    Viewport viewport;          // +0x8
    cS3DTransform world;        // +0x28
    cS3DTransform view;         // +0x60, inverse of world
    unsigned int viewSerial;    // +0x98, world.serial when view was computed
    Matrix4 projection;         // +0x9c
    Matrix4 field_0xdc;
    Matrix4 inverseProjection;  // +0x11c
    int projectionSerial;       // +0x15c, projectionChanges when projection was computed
    Vec3 lookAtTarget;          // +0x160
    unsigned int lookAtSerial;  // +0x16c
    Vec3 lookAtUp;              // +0x170
    int projectionChanges;      // +0x17c
    int projectionType;         // +0x180, 2 = perspective
    float nearPlane, farPlane;  // +0x184
    float frustumLeft, frustumRight, frustumTop, frustumBottom;   // +0x18c
    Offset offset;              // +0x19c
};
// codegen-only: body of 007FF190 visible ahead of the constructor so that cl knows it leaves ecx alone; written after
// its asm (near, rel 0.043), not byte-verified here
#pragma code_seg(".text$007FF190")
void cS3DCamera::ResetTransforms()
{
    world.Reset();
    view.Reset();
    viewSerial = world.serial;
}
#pragma code_seg()
#pragma code_seg(".text$007FF930")
cS3DCamera::cS3DCamera()
{
    ResetTransforms();
    nearPlane = 1.0f;
    frustumLeft = -1.0f;
    frustumRight = 1.0f;
    frustumBottom = -1.0f;
    frustumTop = 1.0f;
    field_0x4 = 0;
    projectionSerial = 0;
    projectionChanges = 1;
    projectionType = 0;
    farPlane = 2.0f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007FF930
