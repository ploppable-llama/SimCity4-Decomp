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
    Vec3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    Vec3 &operator+=(const Vec3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    Vec3 &operator-=(const Vec3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    const float &operator[](int i) const { return (&x)[i]; }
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
    // the rotation as a row vector times the matrix, which undoes operator*
    Vec3 TransposedMultiply(const Vec3 &v) const
    {
        return Vec3((m[0] * v[0] + m[3] * v[1] + m[6] * v[2]),
                    (m[1] * v[0] + m[4] * v[1] + m[7] * v[2]),
                    (m[2] * v[0] + m[5] * v[1] + m[8] * v[2]));
    }
};
struct Vec4
{
    float x, y, z, w;
    Vec4() {}
    Vec4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    float &operator[](int i) { return (&x)[i]; }
    const float &operator[](int i) const { return (&x)[i]; }
};
struct Matrix4
{
    Vec4 row[4];
    Vec4 &operator[](int i) { return row[i]; }
    const Vec4 &operator[](int i) const { return row[i]; }
    void SetColumn(int column, float a, float b, float c, float d)
    {
        row[0][column] = a;
        row[1][column] = b;
        row[2][column] = c;
        row[3][column] = d;
    }
    inline void SetIdentity()
    {
        SetColumn(0, 1.0f, 0.0f, 0.0f, 0.0f);
        SetColumn(1, 0.0f, 1.0f, 0.0f, 0.0f);
        SetColumn(2, 0.0f, 0.0f, 1.0f, 0.0f);
        SetColumn(3, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    // a point, w = 1
    // codegen-only: __forceinline (plain leaves a call in Project)
    __forceinline Vec4 Transform(const Vec3 &p) const
    {
        return Vec4(p.x * row[0][0] + (p.y * row[0][1] + p.z * row[0][2]) + DAT_00b0e354 * row[0][3],
                    p.x * row[1][0] + (p.y * row[1][1] + p.z * row[1][2]) + DAT_00b0e354 * row[1][3],
                    p.x * row[2][0] + (p.y * row[2][1] + p.z * row[2][2]) + DAT_00b0e354 * row[2][3],
                    p.x * row[3][0] + (p.y * row[3][1] + p.z * row[3][2]) + DAT_00b0e354 * row[3][3]);
    }
    // codegen-only: __forceinline (plain leaves a call in Unproject)
    __forceinline Vec4 Transform(const Vec4 &p) const
    {
        return Vec4(p.x * row[0][0] + p.y * row[0][1] + p.z * row[0][2] + p.w * row[0][3],
                    p.x * row[1][0] + p.y * row[1][1] + p.z * row[1][2] + p.w * row[1][3],
                    p.x * row[2][0] + p.y * row[2][1] + p.z * row[2][2] + p.w * row[2][3],
                    p.x * row[3][0] + p.y * row[3][1] + p.z * row[3][2] + p.w * row[3][3]);
    }
};
inline void SwapFloats(float &a, float &b) { float t = a; a = b; b = t; }
inline float DotRow(float x, float y, float z, const float *row) { return row[2] * z + row[1] * y + x * row[0]; }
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
    // codegen-only: __forceinline (plain leaves a call in 007FF3D0)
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
    bool Project(const Vec3 &worldPoint, Vec3 *screenPoint);
    bool Unproject(const Vec3 &screenPoint, Vec3 *worldPoint);
    void UpdateViewTransform();
    void UpdateProjection();
    cS3DTransform &GetViewTransform();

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
// (its visible body also tells cl that it leaves ecx alone, which Project relies on)
#pragma code_seg(".text$007FF580")
void cS3DCamera::UpdateProjection()
{
    projection.SetIdentity();
    inverseProjection.SetIdentity();
    float a = 1.0f / (frustumRight - frustumLeft);
    float b = 1.0f / (frustumTop - frustumBottom);
    float c = 1.0f / (farPlane - nearPlane);
    float e = offsetX / viewWidth * -2.0f;
    float g = -2.0f * (offsetY / viewHeight);
    float h = -(offsetZ / depthRange);
    if (hasSubWindow)
    {
        float p = windowWidth / viewWidth;
        float q = windowHeight / viewHeight;
        a = p * a;
        b = q * b;
        float t = viewX / viewWidth;
        e = ((p - 1.0f) - (t + t)) + e;
        float u = viewY / viewHeight;
        g = ((q - 1.0f) - (u + u)) + g;
    }
    if (projectionType == 2)
    {
        float twiceNear = nearPlane + nearPlane;
        projection[0][0] = twiceNear * a;
        projection[1][1] = b * twiceNear;
        projection[2][3] = -(twiceNear * farPlane * c);
        projection[0][2] = (frustumLeft + frustumRight) * a - e;
        projection[1][2] = (frustumBottom + frustumTop) * b - g;
        projection[2][2] = -((nearPlane + farPlane) * c) - h;
        projection[3][2] = -1.0f;
        projection[3][3] = 0.0f;
        inverseProjection[0][0] = 1.0f / projection[0][0];
        inverseProjection[1][1] = 1.0f / projection[1][1];
        inverseProjection[3][2] = 1.0f / projection[2][3];
        inverseProjection[0][3] = projection[0][2] * inverseProjection[0][0];
        inverseProjection[1][3] = projection[1][2] * inverseProjection[1][1];
        inverseProjection[2][3] = -1.0f;
        inverseProjection[3][3] = 0.0f;
    }
    else
    {
        projection[0][0] = a + a;
        projection[1][1] = b + b;
        projection[2][2] = c * -2.0f;
        projection[0][3] = e - (frustumLeft + frustumRight) * a;
        projection[1][3] = g - (frustumBottom + frustumTop) * b;
        projection[2][3] = h - (nearPlane + farPlane) * c;
        inverseProjection[0][0] = 1.0f / projection[0][0];
        inverseProjection[1][1] = 1.0f / projection[1][1];
        inverseProjection[2][2] = 1.0f / projection[2][2];
        inverseProjection[0][3] = -(projection[0][3] * inverseProjection[0][0]);
        inverseProjection[1][3] = -(projection[1][3] * inverseProjection[1][1]);
        inverseProjection[2][3] = -(projection[2][3] * inverseProjection[2][2]);
    }
    projectionSerial = projectionChanges;
}
#pragma code_seg()
#pragma code_seg(".text$007FFF10")
bool cS3DCamera::Project(const Vec3 &worldPoint, Vec3 *screenPoint)
{
    Vec3 point = worldPoint;
    if (viewSerial != world.serial)
        UpdateViewTransform();
    point = view.body.rotation * point;
    point *= view.body.scale;
    point += view.body.position;
    if (projectionSerial != projectionChanges)
        UpdateProjection();
    Vec4 clip = projection.Transform(point);
    if ((float)fabs(clip[3]) < 0.0001f)
        return false;
    point = Vec3(clip[0], clip[1], clip[2]) * (DAT_00b0e354 / clip[3]);
    screenPoint->x = (point.x + 1.0f) * viewWidth * 0.5f + viewX;
    screenPoint->y = (1.0f - point.y) * viewHeight * 0.5f + viewY;
    screenPoint->z = point.z;
    return true;
}
#pragma code_seg()
#pragma code_seg(".text$007FFED0")
cS3DTransform &cS3DCamera::GetViewTransform()
{
    if (viewSerial != world.serial)
        UpdateViewTransform();
    return view;
}
#pragma code_seg()
// from window coordinates back to the world; false when the point has no finite image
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
// submitted: alfrothull; model claude-opus-5-6
