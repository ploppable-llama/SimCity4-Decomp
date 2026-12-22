//@@block 005819E0
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline Vec3 operator+(const Vec3 &a, const Vec3 &b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3 operator*(const Vec3 &a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
struct Matrix3
{
    float m[3][3];
    Matrix3() {}
    Matrix3(const Matrix3 &o)
    {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
    }
};
__forceinline Vec3 operator*(const Matrix3 &r, const Vec3 &v)
{
    return Vec3(r.m[0][1] * v.y + (r.m[0][2] * v.z + r.m[0][0] * v.x),
                r.m[1][1] * v.y + (r.m[1][2] * v.z + r.m[1][0] * v.x),
                r.m[2][1] * v.y + (r.m[2][2] * v.z + r.m[2][0] * v.x));
}
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter, not copied
    bool valid;             // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    __forceinline cS3DTransform(const cS3DTransform &o) : rotation(o.rotation), position(o.position), scale(o.scale) { valid = o.valid; }
    __forceinline Vec3 Apply(const Vec3 &p) const { return position + (rotation * p) * scale; }
};
class cSC4CameraEffect
{
public:
    virtual void Start();
    virtual void Stop();
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
    char pad_0x4[0x10];   // TODO(layout): secondary vptrs at +4 and +8
    Vec3 position;   // +0x14
};
#pragma code_seg(".text$005819E0")
void cSC4CameraEffect::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
{
    cS3DTransform world(parent);
    if (local.valid)
    {
        if (world.valid)
        {
            world.position = world.Apply(local.position);
        }
        else
        {
            world.position = local.position;
        }
    }
    position = world.position;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005819E0
