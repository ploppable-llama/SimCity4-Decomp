//@@block 00580D20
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
class cPlaced_00580D20   // TODO(layout): only the slot used here is known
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
    virtual void SetPosition(const Vec3 &position);   // +0x24
};
class cOwner_00580D20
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
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c(cPlaced_00580D20 *placed);   // +0x3c
};
class cApp_00580D20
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
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual cOwner_00580D20 *vfn_0xbc();   // +0xbc
};
extern cApp_00580D20 *DAT_00b43cec;
class cEffect_00A9EC1C
{
public:
    virtual void Start();
    virtual void Stop();
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
    char pad_0x4[0xc];    // TODO(layout): secondary vptr at +4
    Vec3 position;            // +0x10
    char pad_0x1c[8];
    cPlaced_00580D20 *placed;   // +0x24
};
#pragma code_seg(".text$00580D20")
void cEffect_00A9EC1C::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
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
    if (placed)
    {
        placed->SetPosition(position);
        DAT_00b43cec->vfn_0xbc()->vfn_0x3c(placed);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00580D20
