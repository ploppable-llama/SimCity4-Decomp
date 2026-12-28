extern float DAT_00b0a664;   // 1.0f
extern float DAT_00b22d70;   // fill value of an unset vector component (see 0x005B2B50)
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt)
struct Vec3
{
    float x, y, z;
    Vec3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
    Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    float operator[](int i) const { return (&x)[i]; }
    float &operator[](int i) { return i == 0 ? x : i == 1 ? y : z; }
    Vec3 &operator-=(const Vec3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt((x * x + z * z) + y * y); }
};
inline Vec3 Cross(const Vec3 &a, const Vec3 &b) { return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
struct Matrix3
{
    Vec3 rows[3];
    inline Matrix3() {}
    Matrix3 &operator=(const Matrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
    void SetColumn(int column, const Vec3 &v) { rows[0][column] = v.x; rows[1][column] = v.y; rows[2][column] = v.z; }
    // product with the transposed matrix
    Vec3 InverseRotate(const Vec3 &v) const
    {
        return Vec3(rows[0].x * v.x + (rows[1].x * v.y + rows[2].x * v.z), rows[0].y * v.x + (rows[1].y * v.y + rows[2].y * v.z),
            rows[0].z * v.x + (rows[1].z * v.y + rows[2].z * v.z));
    }
};
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter
    unsigned char flags;    // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    void SetRotation(const Matrix3 &r) { rotation = r; flags |= 4; serial++; }
};
// reference-counted without virtual calls
struct ParticlesDescription
{
    unsigned int AddRef();
    unsigned int Release();        // 0x005B1C80
    char pad_0x0[0xc];
    float lifeLow, lifeHigh;       // +0xc, TODO(layout): names guessed
    char pad_0x14[0x34];
    float field_0x48, field_0x4c;  // +0x48
};
class cSC4ParticlesEffect
{
public:
    virtual void SetTarget(const Vec3 &target);   // TODO(layout): slot 12 of the vtable
    char pad_0x4[0x20];
    cRZAutoRefCount<ParticlesDescription> description;   // +0x24
    char pad_0x28[0x64];
    cS3DTransform local;                 // +0x8c
    cS3DTransform parent;                // +0xc4
    char pad_0xfc[0x40];
    Vec3 field_0x13c;                    // +0x13c, scaled by half the square of the mean life
    char pad_0x148[0x84];
    float field_0x1cc;                   // +0x1cc
};
#pragma code_seg(".text$005B3870")
void cSC4ParticlesEffect::SetTarget(const Vec3 &target)
{
    Vec3 point = target;
    point -= parent.position;
    point *= DAT_00b0a664 / parent.scale;
    point = parent.rotation.InverseRotate(point);
    point = local.rotation.InverseRotate(point - local.position);
    float life = (float)((description->lifeHigh + description->lifeLow) * 0.5);
    float halfSquare = life * life * 0.5;
    Vec3 fall = field_0x13c * halfSquare;
    Vec3 direction = point - fall;
    float distance = direction.Length();
    if (distance > 0.0f)
    {
        direction *= DAT_00b0a664 / distance;
    }
    Vec3 side(-direction[2], 0.0f, direction[0]);
    Matrix3 basis;
    basis.SetColumn(0, direction);
    float sideLength = side.Length();
    if (sideLength > 0.0f)
    {
        Vec3 axis = side * (DAT_00b0a664 / sideLength);
        basis.SetColumn(2, axis);
        basis.SetColumn(1, Cross(axis, direction));
    }
    else
    {
        basis.SetColumn(1, Vec3(0.0f, 0.0f, 0.0f));
        basis.SetColumn(2, Vec3(0.0f, 0.0f, 1.0f));
    }
    local.SetRotation(basis);
    float average = (float)((description->field_0x4c + description->field_0x48) * 0.5);
    field_0x1cc = 1.0f / life / average * distance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
