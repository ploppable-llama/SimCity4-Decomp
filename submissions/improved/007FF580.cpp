struct Matrix3 { float m[9]; };
struct Vec3 { float x, y, z; };
struct TransformBody { Matrix3 rotation; Vec3 position; float scale; };
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter
    unsigned char flags;    // +0x1: 2 = scaled, 4 = rotated
    TransformBody body;     // +0x4
};
struct Vec4
{
    float x, y, z, w;
    float &operator[](int i) { return (&x)[i]; }
    const float &operator[](int i) const { return (&x)[i]; }
};
struct Matrix4
{
    Vec4 row[4];
    Vec4 &operator[](int i) { return row[i]; }
    const Vec4 &operator[](int i) const { return row[i]; }
    __forceinline void SetIdentity()
    {
        (*this)[1][0] = 0.0f; (*this)[2][0] = 0.0f; (*this)[3][0] = 0.0f; (*this)[0][0] = 1.0f;
        (*this)[0][1] = 0.0f; (*this)[1][1] = 1.0f; (*this)[2][1] = 0.0f; (*this)[3][1] = 0.0f;
        (*this)[0][2] = 0.0f; (*this)[1][2] = 0.0f; (*this)[2][2] = 1.0f; (*this)[3][2] = 0.0f;
        (*this)[0][3] = 0.0f; (*this)[1][3] = 0.0f; (*this)[2][3] = 0.0f; (*this)[3][3] = 1.0f;
    }
};
class cS3DCamera
{
public:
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
#pragma code_seg(".text$007FF580")
void cS3DCamera::UpdateProjection()
{
    projection.SetIdentity();
    inverseProjection.SetIdentity();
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
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007FF580
