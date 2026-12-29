// cSC4EffectsManager::UpdateVisualEffect: drops the components of a visual effect that do not belong to the current level of
// detail and creates the ones that have come into it. __forceinline: without these marks cl leaves calls that the original expands.
#include <vector>
#include <string>
struct cS3DVector3_00591730
{
	float x, y, z;

	cS3DVector3_00591730() {}
	cS3DVector3_00591730(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00591730(const cS3DVector3_00591730 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00591730 &operator=(const cS3DVector3_00591730 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3_00591730 operator+(const cS3DVector3_00591730 &a, const cS3DVector3_00591730 &b) { return cS3DVector3_00591730(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_00591730 operator*(const cS3DVector3_00591730 &v, float factor) { return cS3DVector3_00591730(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot_00591730(const cS3DVector3_00591730 &a, const cS3DVector3_00591730 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3_00591730
{
	cS3DVector3_00591730 rows[3];

	__forceinline cS3DMatrix3_00591730() {}
	__forceinline cS3DMatrix3_00591730(const cS3DMatrix3_00591730 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3_00591730 &operator=(const cS3DMatrix3_00591730 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3_00591730(const cS3DVector3_00591730 &row0, const cS3DVector3_00591730 &row1, const cS3DVector3_00591730 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
__forceinline cS3DVector3_00591730 operator*(const cS3DMatrix3_00591730 &a, const cS3DVector3_00591730 &v)
{
	return cS3DVector3_00591730(Dot_00591730(a.rows[0], v),
		Dot_00591730(a.rows[1], v),
		Dot_00591730(a.rows[2], v));
}
__forceinline cS3DMatrix3_00591730 operator*(const cS3DMatrix3_00591730 &a, const cS3DMatrix3_00591730 &b)
{
	return cS3DMatrix3_00591730(
		cS3DVector3_00591730((a.rows[0].x * b.rows[0][0] + a.rows[0].y * b.rows[1][0] + a.rows[0].z * b.rows[2][0]),
			(a.rows[0].x * b.rows[0][1] + a.rows[0].y * b.rows[1][1] + a.rows[0].z * b.rows[2][1]),
			(a.rows[0].x * b.rows[0][2] + a.rows[0].y * b.rows[1][2] + a.rows[0].z * b.rows[2][2])),
		cS3DVector3_00591730((a.rows[1].x * b.rows[0][0] + a.rows[1].y * b.rows[1][0] + a.rows[1].z * b.rows[2][0]),
			(a.rows[1].x * b.rows[0][1] + a.rows[1].y * b.rows[1][1] + a.rows[1].z * b.rows[2][1]),
			(a.rows[1].x * b.rows[0][2] + a.rows[1].y * b.rows[1][2] + a.rows[1].z * b.rows[2][2])),
		cS3DVector3_00591730((a.rows[2].x * b.rows[0][0] + a.rows[2].y * b.rows[1][0] + a.rows[2].z * b.rows[2][0]),
			(a.rows[2].x * b.rows[0][1] + a.rows[2].y * b.rows[1][1] + a.rows[2].z * b.rows[2][1]),
			(a.rows[2].x * b.rows[0][2] + a.rows[2].y * b.rows[1][2] + a.rows[2].z * b.rows[2][2])));
}

struct cS3DTransform_00591730
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3_00591730 rotation;                                       // +0x04
	cS3DVector3_00591730 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform_00591730(const cS3DTransform_00591730 &o) { changeCount = 0; rotation = o.rotation; position = o.position; scale = o.scale; flags = o.flags; }
	__forceinline cS3DTransform_00591730 &operator=(const cS3DTransform_00591730 &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	__forceinline cS3DVector3_00591730 TransformPoint(const cS3DVector3_00591730 &point) const { return rotation * point * scale + position; }
	__forceinline void Multiply(const cS3DTransform_00591730 &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = TransformPoint(o.position);
				rotation = rotation * o.rotation;
				scale *= o.scale;
				flags |= o.flags;
				++changeCount;
			}
			else
				*this = o;
		}
	}
};

__forceinline cS3DTransform_00591730 operator*(const cS3DTransform_00591730 &a, const cS3DTransform_00591730 &b)
{
	cS3DTransform_00591730 result(a);
	result.Multiply(b);
	return result;
}

class cSC4EffectComponent_00591730   // TODO(layout): slots named vfn_ are not known here
{
public:
    virtual void Start(int transition);
    virtual void Stop(int transition);
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform_00591730 &local, const cS3DTransform_00591730 &parent);   // +0xc
    virtual void vfn_0x10();
    virtual void SetFloatParams(unsigned int id, const float *values, unsigned int count);   // +0x14
    virtual void vfn_0x18();
    virtual void AddRef();                                                                 // +0x1c
    virtual void Release();                                                                // +0x20
    virtual void vfn_0x24();
};
struct tParticleDescription_00591730
{
    char pad_0x0[8];
    unsigned char flags;               // +0x8
    char pad_0x9[0x1cf];
    float field_0x1d8;                 // +0x1d8
};
class cSC4ParticleEffectBase_00591730 : public cSC4EffectComponent_00591730
{
public:
    virtual void SetDescription(tParticleDescription_00591730 *description);                        // +0x28
};
class cSC4ParticleEffect_00591730 : public cSC4ParticleEffectBase_00591730
{
public:
    void Add(cSC4ParticleEffect_00591730 *effect);   // 0x5AC1C0
    void Detach();                          // 0x5B2230
};
class cSC4SequenceEffect_00591730 : public cSC4EffectComponent_00591730
{
public:
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void SetSequence(void *sequence);                                              // +0x3c
};
struct tDecalDescription_00591730 { char pad_0x0[0x64]; };
class cSC4DecalEffect_00591730 : public cSC4EffectComponent_00591730
{
public:
    void SetDescription(tDecalDescription_00591730 *description);   // 0x583480
};
class cSharedResource_00591730
{
public:
    virtual void vfn_0x0();
    virtual cSC4EffectComponent_00591730 *Clone();                                                  // +0x4
};
struct tResourceGroup_00591730
{
    char pad_0x0[0x14];
    std::vector<cSharedResource_00591730 *> items;   // +0x14
};
struct cEffectRef_00591730
{
    cSC4EffectComponent_00591730 *object;
    ~cEffectRef_00591730() { if (object) object->Release(); }
    void Clear() { cSC4EffectComponent_00591730 *old = object; if (old) { object = 0; old->Release(); } }
    void operator=(cSC4EffectComponent_00591730 *effect) { cSC4EffectComponent_00591730 *old = object; if (effect != old) { effect->AddRef(); object = effect; if (old) old->Release(); } }
    bool Set(cSC4EffectComponent_00591730 *effect);   // 0x58D8D0
    cSC4EffectComponent_00591730 *operator->() const { return object; }
};
struct tComponentDescription_00591730
{
    std::string name;
    int type;                          // +0xc
    unsigned int field_0x10_bit0 : 1;
    unsigned int chained : 1;
    unsigned int field_0x10_rest : 30;
    bool IsChained() const { return chained; }
    cS3DTransform_00591730 transform;           // +0x14
    unsigned char lodMin, lodMax;      // +0x4c
    unsigned short count;              // +0x4e
    unsigned short step;               // +0x50
    char pad_0x52[0x12];
    unsigned short group;              // +0x64, components of one group are alternatives
    unsigned short weight;             // +0x66
    int resource;                      // +0x68
    bool ContainsLOD(int lod) const { return lodMin <= lod && lod < lodMax; }
};
struct tEffectDescription_00591730
{
    char pad_0x0[8];
    std::vector<tComponentDescription_00591730> components;   // +0x8
    char pad_0x14[0x24];
};
struct tComponent_00591730
{
    cS3DTransform_00591730 transform;
    cEffectRef_00591730 effect;                 // +0x38
    int description;                   // +0x3c
    unsigned int flags;                // +0x40
    tComponent_00591730();                                // 0x58E3E0
    tComponent_00591730(const tComponent_00591730 &other);         // 0x58E020
    tComponent_00591730 &operator=(const tComponent_00591730 &other);   // 0x58DBA0
};
struct tParameterRun_00591730 { unsigned short first, count; };   // values of one parameter, read by 0x5BFCD0
// Built from the two members at the call, as in the integrated 0x00593AE0.
struct tEffectKey_00591730 { unsigned int group, instance; tEffectKey_00591730(unsigned int newGroup, unsigned int newInstance) : group(newGroup), instance(newInstance) {} };
class cSC4VisualEffect_00591730
{
public:
    char pad_0x0[4];
    void *componentVtable;             // +0x4, start of the cSC4EffectComponent base
    char pad_0x8[4];
    std::string name;                  // +0xc
    unsigned int group;                // +0x18
    unsigned int instance;             // +0x1c
    int description;                   // +0x20
    bool started;                      // +0x24
    bool paused;                       // +0x25
    char pad_0x26[0x7e];
    cS3DTransform_00591730 parentTransform;     // +0xa4
    cS3DTransform_00591730 transform;           // +0xdc
    std::vector<tComponent_00591730> components;   // +0x114
    char pad_0x120[0xc];
    std::vector<tParameterRun_00591730> parameters;   // +0x12c
    cSC4EffectComponent_00591730 *AsComponent() { return reinterpret_cast<cSC4EffectComponent_00591730 *>(&componentVtable); }
    void SetDescription(tEffectDescription_00591730 *description);   // 0x5BFF80
    void ApplyParameters();            // 0x5BFCD0
};
struct cRZRandomMT_00591730 { unsigned int RandInt(unsigned int range); };   // 0x913A06
class cSC4EffectsManager_00591730
{
public:
    char pad_0x0[0xac];
    std::vector<tEffectDescription_00591730> effects;   // +0xac
    char pad_0xb8[0x14];
    std::vector<tParticleDescription_00591730 *> particleDescriptions;   // +0xcc
    char pad_0xd8[0x14];
    std::vector<void *> sequenceDescriptions;   // +0xec
    char pad_0xf8[0x14];
    std::vector<tDecalDescription_00591730> decalDescriptions;   // +0x10c
    char pad_0x118[0x40];
    std::vector<tResourceGroup_00591730> resourceGroups;   // +0x158
    char pad_0x164[0x5c];
    cRZRandomMT_00591730 random;                // +0x1c0
    char pad_0x1c1[0x9cb];
    bool reloading;                    // +0xb8c
    char pad_0xb8d[0xf7];
    int lod;                           // +0xc84
    int previousLOD;                   // +0xc88
    void UpdateLODScale(const tComponentDescription_00591730 &description, tComponent_00591730 &component);   // 0x58DC50
    int FindEffectDesc(const std::string &name);     // 0x58F5A0
    int FindEffectDesc(tEffectKey_00591730 key);              // 0x58F2E0
    void CreateComponentFromDescription(const tComponentDescription_00591730 &description, tComponent_00591730 &component, cSC4ParticleEffect_00591730 *&chain);   // 0x591730
    cSC4ParticleEffect_00591730 *NewParticleEffect();                 // 0x590D40
    cSC4ParticleEffectBase_00591730 *NewParticleEffect2();            // 0x590EA0
    cSC4ParticleEffectBase_00591730 *NewParticleEffect3();            // 0x590BC0
    cSC4SequenceEffect_00591730 *NewSequenceEffect();                 // 0x591000
    cSC4DecalEffect_00591730 *NewDecalEffect();                       // 0x591160
    cSC4VisualEffect_00591730 *NewVisualEffect();                     // 0x590A60
    void UpdateVisualEffect(cSC4VisualEffect_00591730 *effect, bool restart);
};
#pragma code_seg(push, ".text$00591730")
extern float DAT_00a81054_00591730;                               // 0.0f
// 0x00591730, integrated (SUB12030153_00591730_MU.cpp). Visible here because the original clears chain only after it has
// read the component list: cl does that when it knows that the function does not keep the address of chain.
void cSC4EffectsManager_00591730::CreateComponentFromDescription(const tComponentDescription_00591730 &description, tComponent_00591730 &component, cSC4ParticleEffect_00591730 *&chain)
{
    int type = description.type;
    if (type == 0)
    {
        tParticleDescription_00591730 *particles = particleDescriptions[description.resource];
        for (int i = 0; i < description.count; i++)
        {
            cSC4ParticleEffect_00591730 *linked = 0;
            cSC4ParticleEffectBase_00591730 *created;
            if (particles->flags & 1)
            {
                if (particles->field_0x1d8 == DAT_00a81054_00591730)
                    created = linked = NewParticleEffect();
                else
                    created = NewParticleEffect2();
            }
            else
                created = NewParticleEffect3();
            created->SetDescription(particles);
            if (i > 0)
            {
                float offset = (float)(int)(description.step * i);
                created->SetFloatParams(0x101, &offset, 1);
            }
            if (linked && description.IsChained())
            {
                if (chain)
                {
                    chain->Add(linked);
                    linked->Detach();
                }
                chain = linked;
            }
            else
                chain = 0;
            component.effect = created;
        }
    }
    else if (type == 0x10)
    {
        void *sequence = sequenceDescriptions[description.resource];
        cSC4SequenceEffect_00591730 *created = NewSequenceEffect();
        created->SetSequence(sequence);
        component.effect = created;
    }
    else if (type == 1)
    {
        tDecalDescription_00591730 *decal = decalDescriptions.begin() + description.resource;
        cSC4DecalEffect_00591730 *created = NewDecalEffect();
        created->SetDescription(decal);
        component.effect.Set(created);
    }
    else if (type == 2)
    {
        cSC4VisualEffect_00591730 *created = NewVisualEffect();
        created->name = description.name;
        int index = FindEffectDesc(description.name);
        created->description = index;
        if (index >= 0)
            created->SetDescription(effects.begin() + index);
        component.effect.Set(created->AsComponent());
    }
    else if (type >= 3 && type <= 15)
    {
        int group = type - 3;
        if (description.resource < 0)
            return;
        if ((unsigned int)description.resource >= resourceGroups[group].items.size())
            return;
        component.effect.Set(resourceGroups[group].items[description.resource]->Clone());
        component.flags |= 2;
    }
    if (description.field_0x10_bit0)
        component.flags |= 4;
    else
        component.flags &= ~4u;
}
#pragma code_seg(pop)
#pragma code_seg(".text$005919D0")
void cSC4EffectsManager_00591730::UpdateVisualEffect(cSC4VisualEffect_00591730 *effect, bool restart)
{
    if (!effect->components.empty())
    {
        tEffectDescription_00591730 &description = effects[effect->description];
        unsigned int kept = 0;
        for (unsigned int i = 0; i < effect->components.size(); ++i)
        {
            tComponent_00591730 &component = effect->components[i];
            if (component.description == -1)
            {
                if (i != kept)
                    effect->components[kept] = component;
                ++kept;
                continue;
            }
            tComponentDescription_00591730 &part = description.components[component.description];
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
        effect->components.erase(effect->components.begin() + kept, effect->components.end());
    }
    if (reloading)
    {
        if (!effect->name.empty())
            effect->description = FindEffectDesc(effect->name);
        else
            effect->description = FindEffectDesc(tEffectKey_00591730(effect->group, effect->instance));
    }
    if (effect->description >= 0)
    {
        tEffectDescription_00591730 &description = effects[effect->description];
        unsigned int lastGroup = 0;
        cSC4ParticleEffect_00591730 *chain = 0;
        unsigned int roll;
        unsigned int sum;
        for (unsigned int i = 0; i < description.components.size(); ++i)
        {
            tComponentDescription_00591730 &part = description.components[i];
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
            effect->components.push_back(tComponent_00591730());
            tComponent_00591730 &component = effect->components.back();
            component.description = i;
            CreateComponentFromDescription(part, component, chain);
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
// submitted: wave13-c; model claude-opus-5-5
// submitted: alfrothull; model claude-opus-5-6
