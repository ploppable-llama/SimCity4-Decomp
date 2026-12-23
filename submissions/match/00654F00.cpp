// cSC4UndergroundConnectionOccupant::cSC4UndergroundConnectionOccupant (00654F00)
#include <vector>
#include <string.h>

typedef unsigned int uint32_t;

// default fill value of an unset vector component
extern float g_unsetComponent_00B4683C;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B4683C), y(g_unsetComponent_00B4683C), z(g_unsetComponent_00B4683C) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3() {}
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DVector4 {
    float x, y, z, w;
    cS3DVector4() : x(g_unsetComponent_00B4683C), y(g_unsetComponent_00B4683C), z(g_unsetComponent_00B4683C), w(g_unsetComponent_00B4683C) {}
    cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4 {
    cS3DVector4 rows[4];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix4() {}
    void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector4(1.0f, 0.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
        SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
        SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform {
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3 rotation;    // +0x04
    cS3DVector3 position;    // +0x28
    float scale;             // +0x34
    // codegen-only: __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount = 0;
    }
};

struct cISecondInterface {             // vtable 0xA81174
    virtual void vfn_b_0x00() = 0;
    virtual void vfn_b_0x04() = 0;
    virtual void vfn_b_0x08() = 0;
    virtual void vfn_b_0x0c() = 0;
};

// cSC4Occupant, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0 { virtual void a0() = 0; };
struct cOccupantInterface1 { virtual void b0() = 0; };
struct cPropertyBase0 { virtual void c0(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void e0(); };
struct cPropertyHolder : cPropertyBase0, cPropertyBase1 {
    cPropertyHolder();
    ~cPropertyHolder();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant : cOccupantInterface0, cOccupantInterface1, cPropertyHolder, cOccupantFlags {
    void *field_0x30;
    cSC4Occupant();                    // 0x5E9220
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
};

// cS3DModelInstanceBasic, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase {
    virtual void d0() = 0;
};
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c[3];
    float field_0x28;
    virtual void own();
    void d0();
    cS3DModelInstanceBasic();          // 0x801CF0
};

// 24-byte element of the point lists, cleared through the copy 0x006240D0
struct sConnectionVertex { float values[6]; };
typedef std::vector<sConnectionVertex> tVertexList;

struct sTunnelMesh {
    uint32_t field_0x00;
    tVertexList list_0x04;
    tVertexList list_0x10;
    uint32_t field_0x1c;
    tVertexList list_0x20;
    uint32_t field_0x2c;
    uint32_t field_0x30;
    sTunnelMesh() : field_0x00(0), field_0x1c(0), field_0x2c(0), field_0x30(0) {}
};

struct sTexCoord { float u, v; };
extern sTexCoord g_texCoord_00B46854;
extern sTexCoord g_texCoord_00B4685C;
extern sTexCoord g_texCoord_00B46864;

class cSC4UndergroundConnectionOccupant : public cSC4Occupant, public cISecondInterface, public cS3DModelInstanceBasic {
public:
    cSC4UndergroundConnectionOccupant();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void vfn_b_0x00();
    virtual void vfn_b_0x04();
    virtual void vfn_b_0x08();
    virtual void vfn_b_0x0c();
    virtual void own();
    virtual void d0();

    uint32_t field_0x64;
    uint32_t field_0x68;
    tVertexList mLists[4];           // +0x6c
    sTunnelMesh mMesh;               // +0x9c
    cS3DMatrix4 mMatrix_0xd0;
    cS3DMatrix4 mMatrix_0x110;
    uint32_t field_0x150;
    uint32_t field_0x154;
    uint32_t field_0x158;
    uint32_t field_0x15c;
    uint32_t pad_0x160[6];           // not set here
    uint32_t field_0x178;
    bool field_0x17c;
    uint32_t pad_0x180[6];           // not set here
    cS3DTransform mTransform;        // +0x198
    uint32_t pad_0x1d0[29];          // not set here
    bool field_0x244;
};

#pragma code_seg(".text$00654F00")
cSC4UndergroundConnectionOccupant::cSC4UndergroundConnectionOccupant()
    : field_0x64(0),
      field_0x68(0),
      field_0x150(0),
      field_0x154(0),
      field_0x158(0),
      field_0x15c(0),
      field_0x178(0),
      field_0x17c(false),
      field_0x244(false)
{
    for (int i = 0; i < 4; i++)
        mLists[i].clear();
    mMesh.list_0x04.clear();
    mMesh.list_0x10.clear();
    mMesh.list_0x20.clear();
    memset(&g_texCoord_00B46854, 0, sizeof(g_texCoord_00B46854));
    memset(&g_texCoord_00B4685C, 0, sizeof(g_texCoord_00B4685C));
    memset(&g_texCoord_00B46864, 0, sizeof(g_texCoord_00B46864));
    mMatrix_0xd0.SetIdentity();
    mMatrix_0x110.SetIdentity();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
