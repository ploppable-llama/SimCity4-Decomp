extern float DAT_00b0e354;   // 1.0f
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    Vec3 operator+(const Vec3 &o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    Vec3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float &operator[](int i) { return (&x)[i]; }
    const float &operator[](int i) const { return (&x)[i]; }
    Vec3 &operator-=(const Vec3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3 &operator+=(const Vec3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Vec4
{
    float x, y, z, w;
    Vec4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
};
struct Matrix3
{
    float m[9];
    Matrix3 &operator=(const Matrix3 &o)
    {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4];
        m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        return *this;
    }
    Vec3 operator*(const Vec3 &v) const
    {
        return Vec3(v.x * m[0] + v.y * m[1] + v.z * m[2], v.x * m[3] + v.y * m[4] + v.z * m[5], v.x * m[6] + v.y * m[7] + v.z * m[8]);
    }
    __forceinline Vec3 TransposedMultiply(const Vec3 &v) const
    {
        return Vec3(m[0] * v[0] + m[3] * v[1] + m[6] * v[2], m[1] * v[0] + m[4] * v[1] + m[7] * v[2], m[2] * v[0] + m[5] * v[1] + m[8] * v[2]);
    }
};
struct Matrix4
{
    float m[4][4];
    __forceinline void SetIdentity()
    {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f; m[3][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f; m[3][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f; m[3][2] = 0.0f;
        m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
    }
    __forceinline Vec4 Transform(const Vec4 &p) const
    {
        return Vec4(p.x * m[0][0] + p.y * m[0][1] + p.z * m[0][2] + p.w * m[0][3],
                    p.x * m[1][0] + p.y * m[1][1] + p.z * m[1][2] + p.w * m[1][3],
                    p.x * m[2][0] + p.y * m[2][1] + p.z * m[2][2] + p.w * m[2][3],
                    p.x * m[3][0] + p.y * m[3][1] + p.z * m[3][2] + p.w * m[3][3]);
    }
};
inline void SwapFloats(float &a, float &b) { float t = a; a = b; b = t; }
__forceinline float DotRow(float x, float y, float z, const float *row) { return row[2] * z + row[1] * y + x * row[0]; }
struct TransformBody
{
    Matrix3 rotation;
    Vec3 position;
    float scale;
    TransformBody &operator=(const TransformBody &o) { rotation = o.rotation; position = o.position; scale = o.scale; return *this; }
};
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter
    unsigned char flags;    // +0x1: 2 = scaled, 4 = rotated
    TransformBody body;     // +0x4
    __forceinline void Invert()
    {
        body.position = Vec3(-body.position.x, -body.position.y, -body.position.z);
        if (flags & 4)
        {
            SwapFloats(body.rotation.m[1], body.rotation.m[3]);
            SwapFloats(body.rotation.m[2], body.rotation.m[6]);
            SwapFloats(body.rotation.m[5], body.rotation.m[7]);
            body.position = Vec3(DotRow(body.position.x, body.position.y, body.position.z, &body.rotation.m[0]),
                                 DotRow(body.position.x, body.position.y, body.position.z, &body.rotation.m[3]),
                                 DotRow(body.position.x, body.position.y, body.position.z, &body.rotation.m[6]));
        }
        if (flags & 2)
        {
            float inverse = 1.0f / body.scale;
            body.scale = inverse;
            body.position.x = inverse * body.position.x;
            body.position.y = inverse * body.position.y;
            body.position.z = inverse * body.position.z;
        }
        serial++;
    }
};
class cS3DCamera
{
public:
    bool Unproject(const Vec3 &screenPoint, Vec3 *worldPoint);
    void UpdateViewTransform();
    void UpdateProjection();

    void *vtable;               // +0x0, TODO(layout): vtable 00ABD2C4, its slots are not declared here
    int field_0x4;
    float windowWidth;          // +0x8
    float windowHeight;         // +0xc
    float depthRange;           // +0x10
    bool hasSubWindow;          // +0x14
    float viewX, viewY;         // +0x18
    float viewWidth, viewHeight;    // +0x20
    cS3DTransform world;        // +0x28
    cS3DTransform view;         // +0x60, inverse of world
    unsigned int viewSerial;    // +0x98, world.serial when view was computed
    Matrix4 projection;         // +0x9c
    char pad_0xdc[0x40];
    Matrix4 inverseProjection;  // +0x11c
    int projectionSerial;       // +0x15c, projectionChanges when projection was computed
    char pad_0x160[0x1c];
    int projectionChanges;      // +0x17c
    int projectionType;         // +0x180, 2 = perspective
    float nearPlane, farPlane;  // +0x184
    float frustumLeft, frustumRight, frustumTop, frustumBottom;   // +0x18c
    float offsetX, offsetY, offsetZ;                              // +0x19c
};
// (defined ahead of their callers, as in the original, so that cl knows they leave ecx intact)
// 007FF3D0, same body as reconstruction/src/game/cS3DCamera/SUB12141141_007FF3D0_MU.cpp
#pragma code_seg(".text$007FF3D0")
void cS3DCamera::UpdateViewTransform()
{
    view.serial++;
    view.body = world.body;
    view.flags = world.flags;
    view.Invert();
    viewSerial = world.serial;
}
#pragma code_seg()
// codegen-only: body of 007FF580 visible so that cl knows it leaves ecx alone; written after its asm and the near
// draft dec/sub12141141_007FF580_nm.cpp, not byte-verified here
#pragma code_seg(".text$007FF580")
void cS3DCamera::UpdateProjection()
{
    projection.SetIdentity();
    inverseProjection.SetIdentity();
    float (*m)[4] = projection.m;
    float (*n)[4] = inverseProjection.m;
    float a = 1.0f / (frustumRight - frustumLeft);
    float b = 1.0f / (frustumTop - frustumBottom);
    float c = 1.0f / (farPlane - nearPlane);
    float d = 1.0f / viewWidth;
    float e = d * offsetX * -2.0f;
    float f = 1.0f / viewHeight;
    float g = f * offsetY * -2.0f;
    float h = -(offsetZ / depthRange);
    if (hasSubWindow)
    {
        float p = d * windowWidth;
        float q = f * windowHeight;
        a = p * a;
        b = q * b;
        float t = d * viewX;
        e = ((p - 1.0f) - (t + t)) + e;
        float u = f * viewY;
        g = ((q - 1.0f) - (u + u)) + g;
    }
    if (projectionType == 2)
    {
        float twiceNear = nearPlane + nearPlane;
        m[0][0] = twiceNear * a;
        m[1][1] = b * twiceNear;
        m[2][3] = -(twiceNear * farPlane * c);
        m[0][2] = (frustumLeft + frustumRight) * a - e;
        m[1][2] = (frustumBottom + frustumTop) * b - g;
        m[2][2] = -((nearPlane + farPlane) * c) - h;
        m[3][2] = -1.0f;
        n[0][0] = 1.0f / m[0][0];
        n[1][1] = 1.0f / m[1][1];
        n[3][2] = 1.0f / m[2][3];
        n[0][3] = m[0][2] * n[0][0];
        n[1][3] = n[1][1] * m[1][2];
        n[2][3] = -1.0f;
        n[3][3] = 0.0f;
        m[3][3] = 0.0f;
    }
    else
    {
        m[0][0] = a + a;
        m[1][1] = b + b;
        m[2][2] = c * -2.0f;
        m[0][3] = e - (frustumLeft + frustumRight) * a;
        m[1][3] = g - (frustumBottom + frustumTop) * b;
        m[2][3] = h - (nearPlane + farPlane) * c;
        n[0][0] = 1.0f / m[0][0];
        n[1][1] = 1.0f / m[1][1];
        n[2][2] = 1.0f / m[2][2];
        n[0][3] = -(m[0][3] * n[0][0]);
        n[1][3] = -(n[1][1] * m[1][3]);
        n[2][3] = -(n[2][2] * m[2][3]);
    }
    projectionSerial = projectionChanges;
}
#pragma code_seg()
#pragma code_seg(".text$00800120")
bool cS3DCamera::Unproject(const Vec3 &screenPoint, Vec3 *worldPoint)
{
    Vec4 point((screenPoint.x - viewX) / viewWidth * 2.0f - 1.0f, (viewY + viewHeight - screenPoint.y) / viewHeight * 2.0f - 1.0f, screenPoint.z, 1.0f);
    if (projectionSerial != projectionChanges)
        UpdateProjection();
    Vec4 clip = inverseProjection.Transform(point);
    if ((float)fabs(clip.w) < 0.0001f)
        return false;
    float inverse = DAT_00b0e354 / clip.w;
    *worldPoint = Vec3(clip.x * inverse, clip.y * inverse, clip.z * inverse);
    if (viewSerial != world.serial)
        UpdateViewTransform();
    *worldPoint -= view.body.position;
    *worldPoint *= DAT_00b0e354 / view.body.scale;
    *worldPoint = view.body.rotation.TransposedMultiply(*worldPoint);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00800120
// needs-merge-with: src/game/cS3DCamera/SUB12141141_007FF3D0_MU.cpp
