//@@block 00585190
#include <string>
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
extern float DAT_00b22c34;   // default value of a Vec3 component
struct Vec2
{
    float x, z;
    Vec2() : x(0.0f), z(0.0f) {}
    Vec2(float px, float pz) : x(px), z(pz) {}
    Vec2 &operator=(const Vec2 &o) { x = o.x; z = o.z; return *this; }
};
struct Vec3
{
    float x, y, z;
    Vec3() : x(DAT_00b22c34), y(DAT_00b22c34), z(DAT_00b22c34) {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline Vec3 operator-(const Vec3 &a, const Vec3 &b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Box
{
    Vec3 low, high;
    Box() : low(1.0f, 1.0f, 1.0f), high(0.0f, 0.0f, 0.0f) {}
};
struct cS3DTransform
{
    unsigned char serial;
    bool valid;
    float rotation[3][3];
    Vec3 position;
    float scale;
};
struct BodyDesc
{
    Vec2 position;           // +0x0
    Vec2 velocity;           // +0x8
    float height;            // +0x10
    float verticalVelocity;  // +0x14
    float angle;             // +0x18
    float angularVelocity;   // +0x1c
    Vec2 halfExtent;         // +0x20
    float halfHeight;        // +0x28
    float inverseMass;       // +0x2c
    Vec2 field_0x30;
    float field_0x38;
    bool hasParams;          // +0x3c
    Vec2 field_0x40;
    Vec3 field_0x48;
    Vec2 field_0x54;
    int field_0x5c;
};
class cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned long iid, void **object);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
class cModel : public cIGZUnknown   // TODO(layout): slot names
{
public:
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void GetBoundingBox(Box *box);   // +0x1c
};
class cSlaveEffect : public cIGZUnknown
{
public:
    virtual void Start(int transition);                       // +0xc
    virtual void vfn_0x10();
    virtual bool IsStarted();                                 // +0x14
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void SetTransform(const cS3DTransform &world);    // +0x20
};
class cEffectSource : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual bool Create(const char *name, cSlaveEffect **effect);   // +0x1c
};
extern cEffectSource *DAT_00b43d1c;
inline cEffectSource *EffectSource() { return DAT_00b43d1c; }
template <class T> struct EffectPtr
{
    T *object;
    T **AsOutPtr()
    {
        T *old = object;
        if (old)
        {
            object = 0;
            old->Release();
        }
        return &object;
    }
    operator T *() const { return object; }
    T *operator->() const { return object; }
};
struct ParticleDescription
{
    char pad_0x0[0xc];
    std::string name;    // +0xc
    float mass;          // +0x18
    char pad_0x1c[4];
    float field_0x20, field_0x24, field_0x28;
};
struct Particle
{
    char pad_0x0[0x18];
    cS3DTransform transform;   // +0x18
};
class cSC4DynamicParticleSystem
{
public:
    static cSC4DynamicParticleSystem *Get();                          // 0x585110
    Particle *AddParticle(const BodyDesc &desc, cModel *model);       // 0x584250
};
extern cSC4DynamicParticleSystem *DAT_00b22c30;
class cSC4DynamicParticleEffect
{
public:
    virtual void Start(int transition);
    char pad_0x4[8];
    cS3DTransform local;       // +0xc
    cS3DTransform parent;      // +0x44
    Vec3 velocity;             // +0x7c
    char pad_0x88[4];
    cModel *model;             // +0x8c
    Particle *particle;        // +0x90
    ParticleDescription *description;   // +0x94
    EffectPtr<cSlaveEffect> slave;      // +0x98
    bool started;              // +0x9c
};
#pragma code_seg(".text$00585190")
void cSC4DynamicParticleEffect::Start(int transition)
{
    if (!model)
    {
        started = false;
        return;
    }
    if (started)
    {
        return;
    }
    started = true;
    cSC4DynamicParticleSystem::Get();
    Box box;
    model->GetBoundingBox(&box);
    Vec3 size = box.high - box.low;
    {
        BodyDesc desc;
        Vec3 position = local.position;
        size.x -= 0.5f;
        size.z -= 0.5f;
        desc.position = Vec2(position.x, position.z);
        desc.verticalVelocity = velocity.y;
        desc.angle = -(float)atan2(local.rotation[0][0], local.rotation[0][2]);
        desc.angularVelocity = 0.0f;
        desc.velocity = Vec2(velocity.x, velocity.z);
        desc.halfExtent = Vec2(size.x * 0.5f, size.z * 0.5f);
        desc.halfHeight = size.y * 0.5f;
        desc.height = position.y + desc.halfHeight;
        if (description->mass > 0.0f)
        {
            desc.inverseMass = 1.0f / description->mass;
        }
        else
        {
            desc.inverseMass = 1000000.0f;
        }
        desc.field_0x30.x = description->field_0x20;
        desc.field_0x30.z = description->field_0x24;
        desc.field_0x40 = Vec2(0.0f, 0.0f);
        desc.field_0x38 = description->field_0x28;
        desc.hasParams = description->field_0x20 > 0.0f || description->field_0x24 > 0.0f || description->field_0x28 > 0.0f;
        desc.field_0x5c = 0;
        particle = DAT_00b22c30->AddParticle(desc, model);
    }
    if (!description->name.empty() && EffectSource()->Create((description->name + "_slave").c_str(), slave.AsOutPtr()))
    {
        slave->Start(transition);
        if (slave && slave->IsStarted())
        {
            slave->SetTransform(particle->transform);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00585190
