//@@block 00582600
#include <vector>
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
extern const float DAT_00b0a210;   // radians to turns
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
    Vec3 row[3];
    Matrix3() {}
    Matrix3(const Vec3 &r0, const Vec3 &r1, const Vec3 &r2) { row[0] = r0; row[1] = r1; row[2] = r2; }
    Matrix3 &operator=(const Matrix3 &o)
    {
        row[0].x = o.row[0].x; row[0].y = o.row[0].y; row[0].z = o.row[0].z;
        row[1].x = o.row[1].x; row[1].y = o.row[1].y; row[1].z = o.row[1].z;
        row[2].x = o.row[2].x; row[2].y = o.row[2].y; row[2].z = o.row[2].z;
        return *this;
    }
    Matrix3(const Matrix3 &o)
    {
        row[0].x = o.row[0].x; row[0].y = o.row[0].y; row[0].z = o.row[0].z;
        row[1].x = o.row[1].x; row[1].y = o.row[1].y; row[1].z = o.row[1].z;
        row[2].x = o.row[2].x; row[2].y = o.row[2].y; row[2].z = o.row[2].z;
    }
};
__forceinline Vec3 operator*(const Matrix3 &r, const Vec3 &v)
{
    return Vec3(r.row[0].z * v.z + (r.row[0].x * v.x + r.row[0].y * v.y),
                r.row[1].z * v.z + (r.row[1].x * v.x + r.row[1].y * v.y),
                r.row[2].z * v.z + (r.row[2].x * v.x + r.row[2].y * v.y));
}
__forceinline Matrix3 operator*(const Matrix3 &a, const Matrix3 &b)
{
    return Matrix3(Vec3(a.row[0].y * b.row[1].x + (a.row[0].x * b.row[0].x + a.row[0].z * b.row[2].x), a.row[0].y * b.row[1].y + (a.row[0].x * b.row[0].y + a.row[0].z * b.row[2].y), a.row[0].y * b.row[1].z + (a.row[0].x * b.row[0].z + a.row[0].z * b.row[2].z)),
                   Vec3(a.row[1].y * b.row[1].x + (a.row[1].x * b.row[0].x + a.row[1].z * b.row[2].x), a.row[1].y * b.row[1].y + (a.row[1].x * b.row[0].y + a.row[1].z * b.row[2].y), a.row[1].y * b.row[1].z + (a.row[1].x * b.row[0].z + a.row[1].z * b.row[2].z)),
                   Vec3(a.row[2].y * b.row[1].x + (a.row[2].x * b.row[0].x + a.row[2].z * b.row[2].x), a.row[2].y * b.row[1].y + (a.row[2].x * b.row[0].y + a.row[2].z * b.row[2].y), a.row[2].y * b.row[1].z + (a.row[2].x * b.row[0].z + a.row[2].z * b.row[2].z)));
}
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter, not copied
    bool valid;             // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    cS3DTransform() {}
    __forceinline cS3DTransform(const cS3DTransform &o) : rotation(o.rotation), position(o.position), scale(o.scale) { valid = o.valid; }
    __forceinline cS3DTransform &operator=(const cS3DTransform &o)
    {
        rotation = o.rotation;
        position = o.position;
        scale = o.scale;
        valid = o.valid;
        return *this;
    }
    __forceinline Vec3 Apply(const Vec3 &p) const { return position + (rotation * p) * scale; }
    __forceinline void Compose(const cS3DTransform &local)
    {
        position = Apply(local.position);
        rotation = rotation * local.rotation;
        scale *= local.scale;
    }
};
__forceinline int RoundDown(float value)
{
    float biased = (value - 0.5f) + 12582912.0f;
    int index = *reinterpret_cast<int *>(&biased) - 0x4b400000;
    if (value == (float)(index + 1))
    {
        index = index + 1;
    }
    return index;
}
__forceinline float SampleCurve(const std::vector<float> &curve, float t)
{
    unsigned int last = curve.size() - 1;
    if (last == 0)
    {
        return curve[0];
    }
    float position = (float)last * t;
    int index = RoundDown(position);
    float fraction = position - (float)(unsigned int)index;
    if (fraction > 0.0f)
    {
        return (curve[index + 1] - curve[index]) * fraction + curve[index];
    }
    return curve[index];
}
struct DecalInfo
{
    float x, z;
    float scale;
    float rotation;
    float field_0x10, field_0x14, field_0x18;
    int field_0x1c, field_0x20;
};
class cDecalManager   // TODO(layout): slot names
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void SetDecalInfo(int id, const DecalInfo &info);   // +0x34
    virtual void GetDecalInfo(int id, DecalInfo &info);         // +0x38
};
struct DecalDescription
{
    unsigned int flags;                  // +0x0
    char pad_0x4[0xc];
    std::vector<float> rotationCurve;    // +0x10
    std::vector<float> scaleCurve;       // +0x1c
    bool TracksTransform() const { return (flags >> 6) & 1; }
};
class cSC4DecalEffect
{
public:
    virtual void Start(int transition);
    virtual void Stop(int transition);
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
    char pad_0x4[8];
    DecalDescription description;   // +0xc
    char pad_0x34[0x3c];
    int decal;                      // +0x70
    char pad_0x74[0x70];
    float x, z;                     // +0xe4
    float scale;                    // +0xec
    float rotation;                 // +0xf0
    float field_0xf4;
    float scaleFactor;              // +0xf8
    float rotationFactor;           // +0xfc
    char pad_0x100[0xc];
    float field_0x10c;
    bool screenSpace;               // +0x110
    char pad_0x111[0xf];
    cDecalManager *decalManager;    // +0x120
};
#pragma code_seg(".text$00582600")
void cSC4DecalEffect::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
{
    if (!screenSpace)
    {
        cS3DTransform world(parent);
        if (local.valid)
        {
            if (world.valid)
            {
                world.Compose(local);
            }
            else
            {
                world = local;
            }
        }
        x = world.position.x;
        z = world.position.z;
        scale = world.scale * scaleFactor;
        rotation = (float)atan2(-world.rotation.row[2].x, world.rotation.row[0].x) * DAT_00b0a210;
        if (description.TracksTransform() && decal != -1)
        {
            DecalInfo info;
            info.x = 0.0f;
            info.z = 0.0f;
            decalManager->GetDecalInfo(decal, info);
            info.x = x;
            info.z = z;
            float sample = SampleCurve(description.scaleCurve, 0.0f);
            info.scale = field_0x10c * scale * sample;
            info.rotation = SampleCurve(description.rotationCurve, 0.0f) * rotationFactor + rotation;
            decalManager->SetDecalInfo(decal, info);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00582600
