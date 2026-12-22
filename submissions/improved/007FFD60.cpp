extern float DAT_00b0e354;   // 1.0f
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    Vec3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(y * y + (x * x + z * z)); }
};
inline Vec3 Cross(const Vec3 &a, const Vec3 &b) { return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
inline Vec3 Normalized(const Vec3 &v) { return v * (DAT_00b0e354 / v.Length()); }
struct Matrix3
{
    float m[9];
    void SetColumn(int column, const Vec3 &v) { m[column] = v.x; m[3 + column] = v.y; m[6 + column] = v.z; }
};
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter
    unsigned char flags;    // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
};
class cS3DCamera
{
public:
    void LookAt(const Vec3 &target, const Vec3 &up);
    char pad_0x0[0x28];
    cS3DTransform world;         // +0x28
    char pad_0x60[0x100];
    Vec3 lookAtTarget;           // +0x160
    unsigned int lookAtSerial;   // +0x16c, world.serial when the target was set
    Vec3 lookAtUp;               // +0x170
};
#pragma code_seg(".text$007FFD60")
void cS3DCamera::LookAt(const Vec3 &target, const Vec3 &up)
{
    Vec3 direction = Normalized(world.position - target);
    Vec3 side = Normalized(Cross(up, direction));
    Vec3 newUp = Cross(direction, side);
    world.rotation.SetColumn(0, side);
    world.rotation.SetColumn(1, newUp);
    world.rotation.SetColumn(2, direction);
    world.flags |= 4;
    world.serial++;
    world.serial++;
    lookAtTarget = target;
    lookAtUp = up;
    lookAtSerial = world.serial;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007FFD60
