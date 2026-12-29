#include <vector>
struct Vec3
{
    float x, y, z;
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
inline Vec3 operator+(const Vec3 &a, const Vec3 &b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator*(const Vec3 &a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
inline int RoundDown(float value)
{
    float biased = (value - 0.5f) + 12582912.0f;
    int index = *reinterpret_cast<int *>(&biased) - 0x4b400000;
    if (value == (float)(index + 1))
    {
        index = index + 1;
    }
    return index;
}
// codegen-only: both SampleCurve are __forceinline, the original expands them at every use (plain inline: rel 0.359 or more)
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
__forceinline Vec3 SampleCurve(const std::vector<Vec3> &curve, float t)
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
        Vec3 next = curve[index + 1] * fraction;
        return curve[index] * (1.0f - fraction) + next;
    }
    return curve[index];
}
struct Vec2 { float x, z; };
struct cDecalTexture;
struct DecalInfo
{
    Vec2 center;
    float scale;
    float rotation;
    float aspectRatio;
    float field_0x14, field_0x18;
    int field_0x1c, field_0x20;
    DecalInfo() { center.x = 0.0f; center.z = 0.0f; }
};
class cDecalManager   // TODO(layout): slot names
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual int AddTextureObjectDecal(cDecalTexture *texture, const Vec2 &center, float scale, float rotation);      // +0x10
    virtual void vfn_0x14();
    virtual int AddDecal(int texture, const Vec2 &center, float scale, float rotation);         // +0x18
    virtual int AddAlternateDecal(int texture, const Vec2 &center, float scale, float rotation); // +0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void SetDecalInfo(int id, const DecalInfo &info);   // +0x34
    virtual void GetDecalInfo(int id, DecalInfo &info);         // +0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual void SetOpacity(int id, float opacity);             // +0x44
    virtual void SetColor(int id, const Vec3 &color);           // +0x48
    virtual void SetDrawMode(int id, int mode);                 // +0x4c
    virtual void vfn_0x50(int id, int enable);                  // +0x50
};
class cTerrainView   // TODO(layout): only the decal manager slot is known
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual cDecalManager *GetDecalManager(int kind);           // +0x48
};
cTerrainView *GetTerrainView();   // 00602160
struct cDecalManagerRef
{
    cDecalManager *p;
    cDecalManagerRef &operator=(cDecalManager *manager);        // 005447B0
    cDecalManager *operator->() const { return p; }
};
struct DecalDescription
{
    unsigned int flags;                  // +0x0
    int texture;                         // +0x4
    unsigned char drawMode;              // +0x8
    unsigned char repeatMode;            // +0x9, 2: one shot, 3: hold the last value
    int field_0xc;
    std::vector<float> rotationCurve;    // +0x10
    std::vector<float> scaleCurve;       // +0x1c
    std::vector<float> opacityCurve;     // +0x28
    std::vector<Vec3> colorCurve;        // +0x34
    std::vector<float> aspectCurve;      // +0x40
    char pad_0x4c[0xc];
    float field_0x58;
    int field_0x5c, field_0x60;
    bool Flag(int bit) const { return (flags >> bit) & 1; }
};
class cSC4DecalEffect
{
public:
    virtual void Start(int transition);
    char pad_0x4[4];
    bool started;                   // +0x8
    DecalDescription description;   // +0xc
    int decal;                      // +0x70
    char pad_0x74[0x70];
    Vec2 position;                  // +0xe4
    float scale;                    // +0xec
    float rotation;                 // +0xf0
    float opacity;                  // +0xf4
    float scaleFactor;              // +0xf8
    float rotationFactor;           // +0xfc
    float field_0x100;
    float aspectFactor;             // +0x104
    float opacityFactor;            // +0x108
    float field_0x10c;
    bool screenSpace;               // +0x110
    float time;                     // +0x114
    float rate;                     // +0x118
    cDecalTexture *textureObject;   // +0x11c, reference-counted, released in 0x00583480
    cDecalManagerRef decalManager;  // +0x120
};
#pragma code_seg(".text$00582090")
// Creates the decal in the manager its flags select and sets it up with the curves at the start (or, held, at the end).
void cSC4DecalEffect::Start(int transition)
{
    if (!started)
    {
        float t = 0.0f;
        if (transition != 0)
        {
            if (description.repeatMode == 2)
            {
                return;
            }
            if (description.repeatMode == 3)
            {
                t = 1.0f;
            }
        }
        cTerrainView *view = GetTerrainView();
        if (!view)
        {
            return;
        }
        if (!decalManager.p)
        {
            int kind;
            if (description.Flag(6))
            {
                if (description.Flag(2))
                {
                    kind = 1;
                }
                else
                {
                    kind = 0;
                }
            }
            else
            {
                if (description.Flag(2))
                {
                    kind = 3;
                }
                else
                {
                    kind = 2;
                }
            }
            decalManager = view->GetDecalManager(kind);
            if (!decalManager.p)
            {
                return;
            }
        }
        float decalScale = SampleCurve(description.scaleCurve, t) * scale;
        float decalRotation = SampleCurve(description.rotationCurve, t) * rotationFactor + rotation;
        if (description.Flag(5))
        {
            decal = decalManager->AddAlternateDecal(description.texture, position, decalScale, decalRotation);
        }
        else if (textureObject)
        {
            decal = decalManager->AddTextureObjectDecal(textureObject, position, decalScale, decalRotation);
        }
        else
        {
            decal = decalManager->AddDecal(description.texture, position, decalScale, decalRotation);
        }
        if (decal == -1)
        {
            return;
        }
        DecalInfo info;
        decalManager->GetDecalInfo(decal, info);
        info.aspectRatio = SampleCurve(description.aspectCurve, t) * aspectFactor;
        if (description.Flag(3))
        {
            info.field_0x14 = field_0x100 * description.field_0x58;
            info.field_0x18 = info.field_0x14 * info.aspectRatio;
        }
        else
        {
            info.field_0x14 = 1.0f;
            info.field_0x18 = 1.0f;
        }
        info.field_0x1c = description.field_0x5c;
        info.field_0x20 = description.field_0x60;
        decalManager->SetDecalInfo(decal, info);
        if (description.Flag(1))
        {
            decalManager->vfn_0x50(decal, 1);
        }
        decalManager->SetOpacity(decal, opacityFactor * opacity * SampleCurve(description.opacityCurve, t));
        decalManager->SetColor(decal, SampleCurve(description.colorCurve, t));
        decalManager->SetDrawMode(decal, description.drawMode);
        time = t;
        started = true;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
