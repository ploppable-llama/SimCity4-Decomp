//@@block 005080C0
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
#include <vector>
extern const float DAT_00b09978_005080C0;   // 1.0f
extern float DAT_00b21ba4_005080C0;
struct cS3DVector3_005080C0 {
    float x, y, z;
    cS3DVector3_005080C0() {}
    cS3DVector3_005080C0(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3_005080C0(const cS3DVector3_005080C0 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3_005080C0 &operator=(const cS3DVector3_005080C0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3_005080C0 &Normalize()
    {
        float scale = DAT_00b09978_005080C0 / (float)sqrt(x * x + y * y + z * z);
        x *= scale; y *= scale; z *= scale;
        return *this;
    }
};
struct cS3DMatrix3_005080C0 {
    float m[3][3];
    cS3DMatrix3_005080C0() {}
    void Fill(float fill) { for (int i = 0; i < 9; ++i) (&m[0][0])[i] = fill; }
    cS3DMatrix3_005080C0 &operator=(const cS3DMatrix3_005080C0 &o)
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
    void SetColumn_005080C0(int i, const cS3DVector3_005080C0 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn_005080C0(0, cS3DVector3_005080C0(1.0f, 0.0f, 0.0f));
        SetColumn_005080C0(1, cS3DVector3_005080C0(0.0f, 1.0f, 0.0f));
        SetColumn_005080C0(2, cS3DVector3_005080C0(0.0f, 0.0f, 1.0f));
    }
};
void __cdecl FUN_0080b830_005080C0(const cS3DVector3_005080C0 *direction, cS3DMatrix3_005080C0 *rotation);
enum { kPositionChanged = 1, kRotationChanged = 4 };
struct ModelTransform_005080C0 {
    unsigned char changeCount;     // +0x00
    unsigned char changeFlags;     // +0x01
    cS3DMatrix3_005080C0 rotation;          // +0x04
    cS3DVector3_005080C0 position;          // +0x28
    float scale;                   // +0x34
    ModelTransform_005080C0() { rotation.SetIdentity(); scale = 1.0f; position.x = 0.0f; position.y = 0.0f; position.z = 0.0f; changeFlags = 0; changeCount = 0; }
    void SetRotation(const cS3DMatrix3_005080C0 &r) { rotation = r; changeFlags |= kRotationChanged; ++changeCount; }
    void SetPosition(const cS3DVector3_005080C0 &p) { position = p; changeFlags |= kPositionChanged; ++changeCount; }
};
struct ModelBase_005080C0 {
    virtual void vfn_0x00_005080C0(); virtual void vfn_0x04_005080C0(); virtual void vfn_0x08_005080C0(); virtual void vfn_0x0c_005080C0(); virtual void vfn_0x10_005080C0();
    virtual void vfn_0x14_005080C0(); virtual void vfn_0x18_005080C0(); virtual void vfn_0x1c_005080C0(); virtual void vfn_0x20_005080C0();
    virtual void GetTransform(ModelTransform_005080C0 *out);         // +0x24
    virtual void SetTransform(const ModelTransform_005080C0 *in);    // +0x28
};
struct Model_005080C0 : virtual ModelBase_005080C0 { virtual void vfn_own_0x00_005080C0(); };
struct NetworkManager_005080C0 {
    virtual void vfn_0x00_005080C0(); virtual void vfn_0x04_005080C0(); virtual void vfn_0x08_005080C0(); virtual void vfn_0x0c_005080C0(); virtual void vfn_0x10_005080C0();
    virtual void vfn_0x14_005080C0(); virtual void vfn_0x18_005080C0(); virtual void vfn_0x1c_005080C0(); virtual void vfn_0x20_005080C0(); virtual void vfn_0x24_005080C0();
    virtual void vfn_0x28_005080C0(); virtual void vfn_0x2c_005080C0(); virtual void vfn_0x30_005080C0(); virtual void vfn_0x34_005080C0();
    virtual int GetNetworkAt(int cellX, int cellZ);    // +0x38
};
struct City_005080C0 {
    virtual void vfn_0x00_005080C0(); virtual void vfn_0x04_005080C0(); virtual void vfn_0x08_005080C0(); virtual void vfn_0x0c_005080C0(); virtual void vfn_0x10_005080C0();
    virtual void vfn_0x14_005080C0(); virtual void vfn_0x18_005080C0(); virtual void vfn_0x1c_005080C0(); virtual void vfn_0x20_005080C0(); virtual void vfn_0x24_005080C0();
    virtual void vfn_0x28_005080C0(); virtual void vfn_0x2c_005080C0(); virtual void vfn_0x30_005080C0(); virtual void vfn_0x34_005080C0(); virtual void vfn_0x38_005080C0();
    virtual void vfn_0x3c_005080C0(); virtual void vfn_0x40_005080C0(); virtual void vfn_0x44_005080C0(); virtual void vfn_0x48_005080C0(); virtual void vfn_0x4c_005080C0();
    virtual void vfn_0x50_005080C0(); virtual void vfn_0x54_005080C0(); virtual void vfn_0x58_005080C0(); virtual void vfn_0x5c_005080C0(); virtual void vfn_0x60_005080C0();
    virtual void vfn_0x64_005080C0(); virtual void vfn_0x68_005080C0(); virtual void vfn_0x6c_005080C0(); virtual void vfn_0x70_005080C0(); virtual void vfn_0x74_005080C0();
    virtual void vfn_0x78_005080C0(); virtual void vfn_0x7c_005080C0(); virtual void vfn_0x80_005080C0(); virtual void vfn_0x84_005080C0(); virtual void vfn_0x88_005080C0();
    virtual void vfn_0x8c_005080C0(); virtual void vfn_0x90_005080C0(); virtual void vfn_0x94_005080C0(); virtual void vfn_0x98_005080C0(); virtual void vfn_0x9c_005080C0();
    virtual NetworkManager_005080C0 *GetNetworkManager();    // +0xa0
    virtual void vfn_0xa4_005080C0(); virtual void vfn_0xa8_005080C0(); virtual void vfn_0xac_005080C0(); virtual void vfn_0xb0_005080C0(); virtual void vfn_0xb4_005080C0();
    virtual void vfn_0xb8_005080C0(); virtual void vfn_0xbc_005080C0(); virtual void vfn_0xc0_005080C0(); virtual void vfn_0xc4_005080C0(); virtual void vfn_0xc8_005080C0();
    virtual void vfn_0xcc_005080C0(); virtual void vfn_0xd0_005080C0(); virtual void vfn_0xd4_005080C0(); virtual void vfn_0xd8_005080C0(); virtual void vfn_0xdc_005080C0();
    virtual void vfn_0xe0_005080C0(); virtual void vfn_0xe4_005080C0(); virtual void vfn_0xe8_005080C0(); virtual void vfn_0xec_005080C0(); virtual void vfn_0xf0_005080C0();
    virtual void vfn_0xf4_005080C0(); virtual void vfn_0xf8_005080C0(); virtual void vfn_0xfc_005080C0(); virtual void vfn_0x100_005080C0();
    virtual void vfn_0x104_005080C0(); virtual void vfn_0x108_005080C0(); virtual void vfn_0x10c_005080C0(); virtual void vfn_0x110_005080C0();
    virtual void vfn_0x114_005080C0(); virtual void vfn_0x118_005080C0(); virtual void vfn_0x11c_005080C0(); virtual void vfn_0x120_005080C0();
    virtual void vfn_0x124_005080C0(); virtual void vfn_0x128_005080C0(); virtual void vfn_0x12c_005080C0(); virtual void vfn_0x130_005080C0();
    virtual void vfn_0x134_005080C0(); virtual void vfn_0x138_005080C0(); virtual void vfn_0x13c_005080C0(); virtual void vfn_0x140_005080C0();
    virtual void vfn_0x144_005080C0(); virtual void vfn_0x148_005080C0(); virtual void vfn_0x14c_005080C0(); virtual void vfn_0x150_005080C0();
    virtual void vfn_0x154_005080C0(); virtual void vfn_0x158_005080C0(); virtual void vfn_0x15c_005080C0(); virtual void vfn_0x160_005080C0();
    virtual float SizeX();    // +0x164
    virtual float SizeZ();    // +0x168
};
struct LotManager_005080C0 {
    virtual void vfn_0x00_005080C0(); virtual void vfn_0x04_005080C0(); virtual void vfn_0x08_005080C0(); virtual void vfn_0x0c_005080C0(); virtual void vfn_0x10_005080C0();
    virtual void vfn_0x14_005080C0();
    virtual int GetLotAt(int cellX, int cellZ, int flags);    // +0x18
};
extern City_005080C0 *DAT_00b43cec_005080C0;
extern LotManager_005080C0 *DAT_00b43d08_005080C0;
__forceinline int FastFloor_005080C0(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
inline bool IsNaN_005080C0(float value)
{
    unsigned bits = *(unsigned *)&value;
    return (bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff) != 0;
}
struct cSC4Automaton_005080C0 {
    virtual void vfn_0x00_005080C0(); virtual void vfn_0x04_005080C0(); virtual void vfn_0x08_005080C0(); virtual void vfn_0x0c_005080C0(); virtual void vfn_0x10_005080C0();
    virtual void vfn_0x14_005080C0(); virtual void vfn_0x18_005080C0(); virtual void vfn_0x1c_005080C0(); virtual void vfn_0x20_005080C0(); virtual void vfn_0x24_005080C0();
    virtual void vfn_0x28_005080C0(); virtual void vfn_0x2c_005080C0(); virtual void vfn_0x30_005080C0();
    virtual void Remove(int reason);    // +0x34
    virtual void vfn_0x38_005080C0(); virtual void vfn_0x3c_005080C0();
    virtual void MoveTo(const cS3DVector3_005080C0 *position, const cS3DVector3_005080C0 *direction);    // +0x40
    virtual void vfn_0x44_005080C0(); virtual void vfn_0x48_005080C0(); virtual void vfn_0x4c_005080C0(); virtual void vfn_0x50_005080C0(); virtual void vfn_0x54_005080C0();
    virtual void vfn_0x58_005080C0(); virtual void vfn_0x5c_005080C0(); virtual void vfn_0x60_005080C0(); virtual void vfn_0x64_005080C0(); virtual void vfn_0x68_005080C0();
    virtual void vfn_0x6c_005080C0(); virtual void vfn_0x70_005080C0(); virtual void vfn_0x74_005080C0(); virtual void vfn_0x78_005080C0();
    virtual bool CheckAutomataFlag_005080C0(unsigned flag);    // +0x7c
    virtual void vfn_0x80_005080C0(); virtual void vfn_0x84_005080C0(); virtual void vfn_0x88_005080C0(); virtual void vfn_0x8c_005080C0(); virtual void vfn_0x90_005080C0();
    virtual void vfn_0x94_005080C0(); virtual void vfn_0x98_005080C0(); virtual void vfn_0x9c_005080C0(); virtual void vfn_0xa0_005080C0(); virtual void vfn_0xa4_005080C0();
    virtual void vfn_0xa8_005080C0(); virtual void vfn_0xac_005080C0(); virtual void vfn_0xb0_005080C0(); virtual void vfn_0xb4_005080C0(); virtual void vfn_0xb8_005080C0();
    virtual void vfn_0xbc_005080C0(); virtual void vfn_0xc0_005080C0(); virtual void vfn_0xc4_005080C0(); virtual void vfn_0xc8_005080C0(); virtual void vfn_0xcc_005080C0();
    virtual void vfn_0xd0_005080C0(); virtual void vfn_0xd4_005080C0(); virtual void vfn_0xd8_005080C0(); virtual void vfn_0xdc_005080C0(); virtual void vfn_0xe0_005080C0();
    virtual void vfn_0xe4_005080C0(); virtual void vfn_0xe8_005080C0(); virtual void vfn_0xec_005080C0(); virtual void vfn_0xf0_005080C0(); virtual void vfn_0xf4_005080C0();
    virtual void vfn_0xf8_005080C0(); virtual void vfn_0xfc_005080C0(); virtual void vfn_0x100_005080C0(); virtual void vfn_0x104_005080C0();
    virtual void vfn_0x108_005080C0(); virtual void vfn_0x10c_005080C0(); virtual void vfn_0x110_005080C0(); virtual void vfn_0x114_005080C0();
    virtual void vfn_0x118_005080C0(); virtual void vfn_0x11c_005080C0(); virtual void vfn_0x120_005080C0(); virtual void vfn_0x124_005080C0();
    virtual void vfn_0x128_005080C0(); virtual void vfn_0x12c_005080C0(); virtual void vfn_0x130_005080C0(); virtual void vfn_0x134_005080C0();
    virtual void vfn_0x138_005080C0(); virtual void vfn_0x13c_005080C0(); virtual void vfn_0x140_005080C0(); virtual void vfn_0x144_005080C0();
    virtual void vfn_0x148_005080C0(); virtual void vfn_0x14c_005080C0(); virtual void vfn_0x150_005080C0(); virtual void vfn_0x154_005080C0();
    virtual void vfn_0x158_005080C0(); virtual void vfn_0x15c_005080C0(); virtual void vfn_0x160_005080C0(); virtual void vfn_0x164_005080C0();
    virtual void vfn_0x168_005080C0(); virtual void vfn_0x16c_005080C0(); virtual void vfn_0x170_005080C0(); virtual void vfn_0x174_005080C0();
    virtual void vfn_0x178_005080C0(); virtual void vfn_0x17c_005080C0(); virtual void vfn_0x180_005080C0(); virtual void vfn_0x184_005080C0();
    virtual void vfn_0x188_005080C0(); virtual void vfn_0x18c_005080C0();
    virtual void FinishMove_005080C0(bool moved, bool turned);    // +0x190
    virtual void vfn_0x194_005080C0(); virtual void vfn_0x198_005080C0(); virtual void vfn_0x19c_005080C0();
    virtual void vfn_0x1a0_005080C0();
    virtual void vfn_0x1a4_005080C0(); virtual void vfn_0x1a8_005080C0();
    virtual void vfn_0x1ac_005080C0();
    char pad_0x04[0x40 - 0x04];
    cS3DVector3_005080C0 mPosition;        // +0x40
    char pad_0x4c[0x58 - 0x4c];
    cS3DVector3_005080C0 mDirection;       // +0x58
    char pad_0x64[0x110 - 0x64];
    std::vector<Model_005080C0 *> mModels;    // +0x110
};
#pragma code_seg(".text$005080C0")
void cSC4Automaton_005080C0::MoveTo(const cS3DVector3_005080C0 *position, const cS3DVector3_005080C0 *direction)
{
    cS3DMatrix3_005080C0 rotation;
    bool turned = false;
    bool moved = false;
    if (direction && !IsNaN_005080C0(direction->y)
        && !((float)fabs(direction->x) < 0.00001f && (float)fabs(direction->y) < 0.00001f && (float)fabs(direction->z) < 0.00001f))
    {
        rotation.Fill(DAT_00b21ba4_005080C0);
        mDirection = *direction;
        mDirection = mDirection.Normalize();
        FUN_0080b830_005080C0(&mDirection, &rotation);
        for (std::vector<Model_005080C0 *>::iterator it = mModels.begin(); it != mModels.end(); ++it)
        {
            Model_005080C0 *model = *it;
            if (model)
            {
                ModelTransform_005080C0 transform;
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
            || position->x >= DAT_00b43cec_005080C0->SizeX() || position->z >= DAT_00b43cec_005080C0->SizeZ())
        {
            Remove(0);
            return;
        }
        mPosition = *position;
        for (std::vector<Model_005080C0 *>::iterator it = mModels.begin(); it != mModels.end(); ++it)
        {
            Model_005080C0 *model = *it;
            if (model)
            {
                ModelTransform_005080C0 transform;
                model->GetTransform(&transform);
                transform.SetPosition(*position);
                model->SetTransform(&transform);
            }
        }
        if (!CheckAutomataFlag_005080C0(1) && (CheckAutomataFlag_005080C0(0x400000) || CheckAutomataFlag_005080C0(0x800000)))
        {
            LotManager_005080C0 *lots = DAT_00b43d08_005080C0;
            NetworkManager_005080C0 *networks = DAT_00b43cec_005080C0->GetNetworkManager();
            int cellX = FastFloor_005080C0(mPosition.x * 0.0625f);
            int cellZ = FastFloor_005080C0(mPosition.z * 0.0625f);
            if (CheckAutomataFlag_005080C0(0x400000) && lots->GetLotAt(cellX, cellZ, 0))
                Remove(0);
            else if (CheckAutomataFlag_005080C0(0x800000) && networks->GetNetworkAt(cellX, cellZ))
                Remove(0);
        }
        moved = true;
    }
    if (turned || moved)
    {
        vfn_0x1ac_005080C0();
        vfn_0x1a0_005080C0();
    }
    FinishMove_005080C0(moved, turned);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
