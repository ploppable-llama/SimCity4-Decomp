// cSC4UndergroundConnectionOccupant_00654F00::cSC4UndergroundConnectionOccupant_00654F00 (00654F00)
#include <vector>
#include <string.h>

typedef unsigned int uint32_t;

// default fill value of an unset vector component
extern float g_unsetComponent_00B4683C_00654F00;

struct cS3DVector3_00654F00 {
    float x, y, z;
    cS3DVector3_00654F00() : x(g_unsetComponent_00B4683C_00654F00), y(g_unsetComponent_00B4683C_00654F00), z(g_unsetComponent_00B4683C_00654F00) {}
    cS3DVector3_00654F00(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_00654F00 {
    cS3DVector3_00654F00 rows[3];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3_00654F00() {}
    void SetColumn_00654F00(int i, const cS3DVector3_00654F00 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn_00654F00(0, cS3DVector3_00654F00(1.0f, 0.0f, 0.0f));
        SetColumn_00654F00(1, cS3DVector3_00654F00(0.0f, 1.0f, 0.0f));
        SetColumn_00654F00(2, cS3DVector3_00654F00(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DVector4_00654F00 {
    float x, y, z, w;
    cS3DVector4_00654F00() : x(g_unsetComponent_00B4683C_00654F00), y(g_unsetComponent_00B4683C_00654F00), z(g_unsetComponent_00B4683C_00654F00), w(g_unsetComponent_00B4683C_00654F00) {}
    cS3DVector4_00654F00(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4_00654F00 {
    cS3DVector4_00654F00 rows[4];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix4_00654F00() {}
    void SetColumn_00654F00(int i, const cS3DVector4_00654F00 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
    void SetIdentity()
    {
        SetColumn_00654F00(0, cS3DVector4_00654F00(1.0f, 0.0f, 0.0f, 0.0f));
        SetColumn_00654F00(1, cS3DVector4_00654F00(0.0f, 1.0f, 0.0f, 0.0f));
        SetColumn_00654F00(2, cS3DVector4_00654F00(0.0f, 0.0f, 1.0f, 0.0f));
        SetColumn_00654F00(3, cS3DVector4_00654F00(0.0f, 0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform_00654F00 {
    unsigned char changeCount_00654F00;
    unsigned char changeFlags_00654F00;
    cS3DMatrix3_00654F00 rotation;    // +0x04
    cS3DVector3_00654F00 position;    // +0x28
    float scale;             // +0x34
    // codegen-only: __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform_00654F00() : changeCount_00654F00(0), changeFlags_00654F00(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags_00654F00 = 0;
        changeCount_00654F00 = 0;
    }
};

struct cISecondInterface_00654F00 {             // vtable 0xA81174
    virtual void vfn_b_0x00_00654F00() = 0;
    virtual void vfn_b_0x04_00654F00() = 0;
    virtual void vfn_b_0x08_00654F00() = 0;
    virtual void vfn_b_0x0c_00654F00() = 0;
};

// cSC4Occupant_00654F00, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0_00654F00 { virtual void a0_00654F00() = 0; };
struct cOccupantInterface1_00654F00 { virtual void b0_00654F00() = 0; };
struct cPropertyBase0_00654F00 { virtual void c0_00654F00(); int field_0x4[4]; };
struct cPropertyBase1_00654F00 { virtual void e0_00654F00(); };
struct cPropertyHolder_00654F00 : cPropertyBase0_00654F00, cPropertyBase1_00654F00 {
    cPropertyHolder_00654F00();
    ~cPropertyHolder_00654F00();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags_00654F00 { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant_00654F00 : cOccupantInterface0_00654F00, cOccupantInterface1_00654F00, cPropertyHolder_00654F00, cOccupantFlags_00654F00 {
    void *field_0x30_00654F00;
    cSC4Occupant_00654F00();                    // 0x5E9220
    virtual void a0_00654F00();
    virtual void b0_00654F00();
    virtual void c0_00654F00();
    virtual void e0_00654F00();
};

// cS3DModelInstanceBasic_00654F00, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase_00654F00 {
    virtual void d0_00654F00() = 0;
};
struct cS3DModelInstanceBasic_00654F00 : public virtual cS3DModelInstanceBase_00654F00 {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c_00654F00[3];
    float field_0x28;
    virtual void own();
    void d0_00654F00();
    cS3DModelInstanceBasic_00654F00();          // 0x801CF0
};

// 24-byte element of the point lists, cleared through the copy 0x006240D0
struct sConnectionVertex_00654F00 { float values[6]; };
typedef std::vector<sConnectionVertex_00654F00> tVertexList_00654F00;

struct sTunnelMesh_00654F00 {
    uint32_t field_0x00_00654F00;
    tVertexList_00654F00 list_0x04;
    tVertexList_00654F00 list_0x10;
    uint32_t field_0x1c_00654F00;
    tVertexList_00654F00 list_0x20;
    uint32_t field_0x2c_00654F00;
    uint32_t field_0x30_00654F00;
    sTunnelMesh_00654F00() : field_0x00_00654F00(0), field_0x1c_00654F00(0), field_0x2c_00654F00(0), field_0x30_00654F00(0) {}
};

struct sTexCoord_00654F00 { float u, v; };
extern sTexCoord_00654F00 g_texCoord_00B46854_00654F00;
extern sTexCoord_00654F00 g_texCoord_00B4685C_00654F00;
extern sTexCoord_00654F00 g_texCoord_00B46864_00654F00;

class cSC4UndergroundConnectionOccupant_00654F00 : public cSC4Occupant_00654F00, public cISecondInterface_00654F00, public cS3DModelInstanceBasic_00654F00 {
public:
    cSC4UndergroundConnectionOccupant_00654F00();
    virtual void a0_00654F00();
    virtual void b0_00654F00();
    virtual void c0_00654F00();
    virtual void e0_00654F00();
    virtual void vfn_b_0x00_00654F00();
    virtual void vfn_b_0x04_00654F00();
    virtual void vfn_b_0x08_00654F00();
    virtual void vfn_b_0x0c_00654F00();
    virtual void own();
    virtual void d0_00654F00();

    uint32_t field_0x64_00654F00;
    uint32_t field_0x68_00654F00;
    tVertexList_00654F00 mLists[4];           // +0x6c
    sTunnelMesh_00654F00 mMesh;               // +0x9c
    cS3DMatrix4_00654F00 mMatrix_0xd0;
    cS3DMatrix4_00654F00 mMatrix_0x110;
    uint32_t field_0x150_00654F00;
    uint32_t field_0x154_00654F00;
    uint32_t field_0x158_00654F00;
    uint32_t field_0x15c_00654F00;
    uint32_t pad_0x160[6];           // not set here
    uint32_t field_0x178_00654F00;
    bool field_0x17c_00654F00;
    uint32_t pad_0x180[6];           // not set here
    cS3DTransform_00654F00 mTransform;        // +0x198
    uint32_t pad_0x1d0[29];          // not set here
    bool field_0x244_00654F00;
};

#pragma code_seg(".text$00654F00")
cSC4UndergroundConnectionOccupant_00654F00::cSC4UndergroundConnectionOccupant_00654F00()
    : field_0x64_00654F00(0),
      field_0x68_00654F00(0),
      field_0x150_00654F00(0),
      field_0x154_00654F00(0),
      field_0x158_00654F00(0),
      field_0x15c_00654F00(0),
      field_0x178_00654F00(0),
      field_0x17c_00654F00(false),
      field_0x244_00654F00(false)
{
    for (int i = 0; i < 4; i++)
        mLists[i].clear();
    mMesh.list_0x04.clear();
    mMesh.list_0x10.clear();
    mMesh.list_0x20.clear();
    memset(&g_texCoord_00B46854_00654F00, 0, sizeof(g_texCoord_00B46854_00654F00));
    memset(&g_texCoord_00B4685C_00654F00, 0, sizeof(g_texCoord_00B4685C_00654F00));
    memset(&g_texCoord_00B46864_00654F00, 0, sizeof(g_texCoord_00B46864_00654F00));
    mMatrix_0xd0.SetIdentity();
    mMatrix_0x110.SetIdentity();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
