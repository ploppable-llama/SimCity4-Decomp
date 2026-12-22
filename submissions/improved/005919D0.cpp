//@@block 005919D0
#include <vector>
#include <string>
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
// codegen-only: __forceinline on the vector, matrix and transform helpers, because plain
// inline leaves calls; the original has them expanded.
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
};
__forceinline Vec3 operator*(const Matrix3 &r, const Vec3 &v)
{
    return Vec3(r.row[0].z * v.z + (r.row[0].x * v.x + r.row[0].y * v.y),
                r.row[1].z * v.z + (r.row[1].x * v.x + r.row[1].y * v.y),
                r.row[2].z * v.z + (r.row[2].x * v.x + r.row[2].y * v.y));
}
__forceinline Matrix3 operator*(const Matrix3 &a, const Matrix3 &b)
{
    return Matrix3(Vec3(a.row[0].y * b.row[1].x + (a.row[0].z * b.row[2].x + a.row[0].x * b.row[0].x),
                        a.row[0].x * b.row[0].y + (a.row[0].z * b.row[2].y + a.row[0].y * b.row[1].y),
                        a.row[0].z * b.row[2].z + (a.row[0].y * b.row[1].z + a.row[0].x * b.row[0].z)),
                   Vec3(a.row[1].y * b.row[1].x + (a.row[1].z * b.row[2].x + a.row[1].x * b.row[0].x),
                        a.row[1].x * b.row[0].y + (a.row[1].z * b.row[2].y + a.row[1].y * b.row[1].y),
                        a.row[1].z * b.row[2].z + (a.row[1].y * b.row[1].z + a.row[1].x * b.row[0].z)),
                   Vec3(a.row[2].y * b.row[1].x + (a.row[2].z * b.row[2].x + a.row[2].x * b.row[0].x),
                        a.row[2].x * b.row[0].y + (a.row[2].z * b.row[2].y + a.row[2].y * b.row[1].y),
                        a.row[2].z * b.row[2].z + (a.row[2].y * b.row[1].z + a.row[2].x * b.row[0].z)));
}
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter, not copied
    bool valid;             // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    cS3DTransform() {}
    __forceinline cS3DTransform(const cS3DTransform &o) : serial(0)
    {
        rotation = o.rotation;
        position = o.position;
        scale = o.scale;
        valid = o.valid;
    }
    __forceinline cS3DTransform &operator=(const cS3DTransform &o)
    {
        ++serial;
        rotation = o.rotation;
        position = o.position;
        scale = o.scale;
        valid = o.valid;
        return *this;
    }
    __forceinline Vec3 Apply(const Vec3 &p) const { return Vec3(rotation * p) * scale + position; }
    __forceinline void Compose(const cS3DTransform &local)
    {
        if (local.valid)
        {
            if (valid)
            {
                position = Apply(local.position);
                rotation = rotation * local.rotation;
                scale *= local.scale;
                valid |= local.valid;
            }
            else
            {
                *this = local;
            }
        }
    }
};
__forceinline cS3DTransform operator*(const cS3DTransform &parent, const cS3DTransform &local)
{
    cS3DTransform world(parent);
    world.Compose(local);
    return world;
}
class cISC4VisualEffect   // TODO(layout): slot names
{
public:
    virtual void Start(int transition);
    virtual void Stop(int transition);
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);   // +0xc
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void AddRef();                                                                 // +0x1c
    virtual void Release();                                                                // +0x20
};
struct cEffectRef
{
    cISC4VisualEffect *object;
    ~cEffectRef() { if (object) object->Release(); }
    void Clear() { cISC4VisualEffect *old = object; if (old) { object = 0; old->Release(); } }
    cISC4VisualEffect *operator->() const { return object; }
};
struct tComponentDescription
{
    char pad_0x0[0x14];
    cS3DTransform transform;           // +0x14
    unsigned char lodMin, lodMax;      // +0x4c
    char pad_0x4e[0x16];
    unsigned short group;              // +0x64, components of one group are alternatives
    unsigned short weight;             // +0x66
    int resource;                      // +0x68
    bool ContainsLOD(int lod) const { return lodMin <= lod && lod < lodMax; }
};
struct tEffectDescription
{
    char pad_0x0[8];
    std::vector<tComponentDescription> components;   // +0x8
    char pad_0x14[0x24];
};
struct tComponent
{
    cS3DTransform transform;
    cEffectRef effect;                 // +0x38
    int description;                   // +0x3c
    unsigned int flags;                // +0x40
    tComponent();                                // 0x58E3E0
    tComponent(const tComponent &other);         // 0x58E020
    tComponent &operator=(const tComponent &other);   // 0x58DBA0
};
struct tParameterRun { unsigned short first, count; };   // values of one parameter, read by 0x5BFCD0
struct tEffectKey { int group, instance; };
class cSC4VisualEffect
{
public:
    char pad_0x0[0xc];
    std::string name;                  // +0xc
    tEffectKey key;                    // +0x18
    int description;                   // +0x20
    bool started;                      // +0x24
    bool paused;                       // +0x25
    char pad_0x26[0x7e];
    cS3DTransform parentTransform;     // +0xa4
    cS3DTransform transform;           // +0xdc
    std::vector<tComponent> components;   // +0x114
    char pad_0x120[0xc];
    std::vector<tParameterRun> parameters;   // +0x12c
    void ApplyParameters();            // 0x5BFCD0
};
struct cRZRandomMT { unsigned int RandInt(unsigned int range); };   // 0x913A06
class cSC4EffectsManager
{
public:
    char pad_0x0[0xac];
    std::vector<tEffectDescription> effects;   // +0xac
    char pad_0xb8[0x108];
    cRZRandomMT random;                // +0x1c0
    char pad_0x1c1[0x9cb];
    bool reloading;                    // +0xb8c
    char pad_0xb8d[0xf7];
    int lod;                           // +0xc84
    int previousLOD;                   // +0xc88
    void UpdateLODScale(const tComponentDescription &description, tComponent &component);   // 0x58DC50
    int FindEffectDesc(const std::string &name);     // 0x58F5A0
    int FindEffectDesc(tEffectKey key);              // 0x58F2E0
    void CreateComponent(const tComponentDescription &description, tComponent &component, void *&chain);   // 0x591730
    void UpdateVisualEffect(cSC4VisualEffect *effect, bool restart);
};
#pragma code_seg(".text$005919D0")
void cSC4EffectsManager::UpdateVisualEffect(cSC4VisualEffect *effect, bool restart)
{
    if (!effect->components.empty())
    {
        tEffectDescription &description = effects[effect->description];
        unsigned int kept = 0;
        for (unsigned int i = 0; i < effect->components.size(); ++i)
        {
            tComponent &component = effect->components[i];
            if (component.description == -1)
            {
                if (i != kept)
                    effect->components[kept] = component;
                ++kept;
            }
            else
            {
                tComponentDescription &part = description.components[component.description];
                if (!reloading && part.ContainsLOD(lod))
                {
                    if (lod != previousLOD)
                        UpdateLODScale(part, component);
                    if (i != kept)
                        effect->components[kept] = component;
                    ++kept;
                }
                else
                {
                    component.effect->Stop(1);
                    component.effect.Clear();
                }
            }
        }
        effect->components.erase(effect->components.begin() + kept, effect->components.end());
    }
    if (reloading)
    {
        if (!effect->name.empty())
            effect->description = FindEffectDesc(effect->name);
        else
            effect->description = FindEffectDesc(effect->key);
    }
    if (effect->description >= 0)
    {
        tEffectDescription &description = effects[effect->description];
        unsigned int lastGroup = 0;
        void *chain = 0;
        unsigned int roll;
        unsigned int sum;
        for (unsigned int i = 0; i < description.components.size(); ++i)
        {
            tComponentDescription &part = description.components[i];
            bool visible = part.ContainsLOD(lod);
            bool wasVisible = part.ContainsLOD(previousLOD);
            if (part.resource < 0)
                continue;
            if (!((!wasVisible && visible) || restart || reloading))
                continue;
            if (part.group > 0)
            {
                if (part.group != lastGroup)
                {
                    roll = random.RandInt(0x10000);
                    sum = 0;
                }
                lastGroup = part.group;
                sum += part.weight;
                if (sum < roll)
                    continue;
                roll = 0x10000;
            }
            else
                lastGroup = part.group;
            if (!visible)
                continue;
            effect->components.push_back(tComponent());
            tComponent &component = effect->components.back();
            component.description = i;
            CreateComponent(part, component, chain);
            UpdateLODScale(part, component);
            component.transform = part.transform;
            component.effect->SetTransforms(effect->transform * part.transform, effect->parentTransform);
            if (effect->started && !effect->paused)
            {
                if (restart)
                    component.effect->Start(0);
                else
                    component.effect->Start(1);
            }
        }
        if (!effect->parameters.empty())
            effect->ApplyParameters();
    }
}

#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005919D0
