//@@block 005080C0
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
#include <vector>
extern const float DAT_00b09978;   // 1.0f
extern float DAT_00b21ba4;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 &Normalize()
    {
        float scale = DAT_00b09978 / (float)sqrt(x * x + y * y + z * z);
        x *= scale; y *= scale; z *= scale;
        return *this;
    }
};
struct cS3DMatrix3 {
    float m[3][3];
    cS3DMatrix3() {}
    void Fill(float fill) { for (int i = 0; i < 9; ++i) (&m[0][0])[i] = fill; }
    cS3DMatrix3 &operator=(const cS3DMatrix3 &o)
    {
        m[0][0] = o.m[0][0];
        m[0][1] = o.m[0][1];
        m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0];
        m[1][1] = o.m[1][1];
        m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0];
        m[2][1] = o.m[2][1];
        m[2][2] = o.m[2][2];
        return *this;
    }
    void SetColumn(int i, const cS3DVector3 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};
void __cdecl FUN_0080b830(const cS3DVector3 *direction, cS3DMatrix3 *rotation);
enum { kPositionChanged = 1, kRotationChanged = 4 };
struct ModelTransform {
    unsigned char changeCount;     // +0x00
    unsigned char changeFlags;     // +0x01
    cS3DMatrix3 rotation;          // +0x04
    cS3DVector3 position;          // +0x28
    float scale;                   // +0x34
    ModelTransform() { rotation.SetIdentity(); scale = 1.0f; position.x = 0.0f; position.y = 0.0f; position.z = 0.0f; changeFlags = 0; changeCount = 0; }
    void SetRotation(const cS3DMatrix3 &r) { rotation = r; changeFlags |= kRotationChanged; ++changeCount; }
    void SetPosition(const cS3DVector3 &p) { position = p; changeFlags |= kPositionChanged; ++changeCount; }
};
struct ModelBase {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void GetTransform(ModelTransform *out);         // +0x24
    virtual void SetTransform(const ModelTransform *in);    // +0x28
};
struct Model : virtual ModelBase { virtual void vfn_own_0x00(); };
struct NetworkManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual int GetNetworkAt(int cellX, int cellZ);    // +0x38
};
struct City {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual NetworkManager *GetNetworkManager();    // +0xa0
    virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
    virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
    virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
    virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
    virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
    virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
    virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
    virtual float SizeX();    // +0x164
    virtual float SizeZ();    // +0x168
};
struct LotManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual int GetLotAt(int cellX, int cellZ, int flags);    // +0x18
};
extern City *DAT_00b43cec;
extern LotManager *DAT_00b43d08;
__forceinline int FastFloor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
inline bool IsNaN(float value)
{
    unsigned bits = *(unsigned *)&value;
    return (bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff) != 0;
}
struct cSC4Automaton {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void Finish(int reason);    // +0x34
    virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void MoveTo(const cS3DVector3 *position, const cS3DVector3 *direction);    // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual bool HasFlag(unsigned flag);    // +0x7c
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
    virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
    virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
    virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
    virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
    virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
    virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
    virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
    virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
    virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
    virtual void vfn_0x188(); virtual void vfn_0x18c();
    virtual void OnMoved(bool moved, bool turned);    // +0x190
    virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c();
    virtual void vfn_0x1a0();
    virtual void vfn_0x1a4(); virtual void vfn_0x1a8();
    virtual void vfn_0x1ac();
    char pad_0x04[0x40 - 0x04];
    cS3DVector3 mPosition;        // +0x40
    char pad_0x4c[0x58 - 0x4c];
    cS3DVector3 mDirection;       // +0x58
    char pad_0x64[0x110 - 0x64];
    std::vector<Model *> mModels;    // +0x110
};
#pragma code_seg(".text$005080C0")
void cSC4Automaton::MoveTo(const cS3DVector3 *position, const cS3DVector3 *direction)
{
    cS3DMatrix3 rotation;
    bool turned = false;
    bool moved = false;
    if (direction && !IsNaN(direction->y)
        && !((float)fabs(direction->x) < 0.00001f && (float)fabs(direction->y) < 0.00001f && (float)fabs(direction->z) < 0.00001f))
    {
        rotation.Fill(DAT_00b21ba4);
        mDirection = *direction;
        mDirection = mDirection.Normalize();
        FUN_0080b830(&mDirection, &rotation);
        for (std::vector<Model *>::iterator it = mModels.begin(); it != mModels.end(); ++it)
        {
            Model *model = *it;
            if (model)
            {
                ModelTransform transform;
                model->GetTransform(&transform);
                transform.SetRotation(rotation);
                model->SetTransform(&transform);
            }
        }
        turned = true;
    }
    if (position)
    {
        if (position->x < 0.0f || position->z < 0.0f
            || position->x >= DAT_00b43cec->SizeX() || position->z >= DAT_00b43cec->SizeZ())
        {
            Finish(0);
            return;
        }
        mPosition = *position;
        for (std::vector<Model *>::iterator it = mModels.begin(); it != mModels.end(); ++it)
        {
            Model *model = *it;
            if (model)
            {
                ModelTransform transform;
                model->GetTransform(&transform);
                transform.SetPosition(*position);
                model->SetTransform(&transform);
            }
        }
        if (!HasFlag(1) && (HasFlag(0x400000) || HasFlag(0x800000)))
        {
            LotManager *lots = DAT_00b43d08;
            NetworkManager *networks = DAT_00b43cec->GetNetworkManager();
            int cellX = FastFloor(mPosition.x * 0.0625f);
            int cellZ = FastFloor(mPosition.z * 0.0625f);
            if (HasFlag(0x400000) && lots->GetLotAt(cellX, cellZ, 0))
                Finish(0);
            else if (HasFlag(0x800000) && networks->GetNetworkAt(cellX, cellZ))
                Finish(0);
        }
        moved = true;
    }
    if (turned || moved)
    {
        vfn_0x1ac();
        vfn_0x1a0();
    }
    OnMoved(moved, turned);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
