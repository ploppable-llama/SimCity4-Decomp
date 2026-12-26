// Constructor of a network occupant with its own vertex lists (0065C330)
#include <vector>
#include <string.h>

// default fill value of an unset vector component
extern float g_unsetComponent_00B46874_0065C330;

struct cS3DVector4_0065C330 {
    float x, y, z, w;
    cS3DVector4_0065C330() : x(g_unsetComponent_00B46874_0065C330), y(g_unsetComponent_00B46874_0065C330), z(g_unsetComponent_00B46874_0065C330), w(g_unsetComponent_00B46874_0065C330) {}
    cS3DVector4_0065C330(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4_0065C330 {
    cS3DVector4_0065C330 rows[4];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix4_0065C330() {}
    void SetColumn_0065C330(int i, const cS3DVector4_0065C330 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
    void SetIdentity()
    {
        SetColumn_0065C330(0, cS3DVector4_0065C330(1.0f, 0.0f, 0.0f, 0.0f));
        SetColumn_0065C330(1, cS3DVector4_0065C330(0.0f, 1.0f, 0.0f, 0.0f));
        SetColumn_0065C330(2, cS3DVector4_0065C330(0.0f, 0.0f, 1.0f, 0.0f));
        SetColumn_0065C330(3, cS3DVector4_0065C330(0.0f, 0.0f, 0.0f, 1.0f));
    }
};
// cSC4Occupant_0065C330, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0_0065C330 { virtual void a0_0065C330() = 0; };
struct cOccupantInterface1_0065C330 { virtual void b0_0065C330() = 0; };
struct cPropertyBase0_0065C330 { virtual void c0_0065C330(); int field_0x4[4]; };
struct cPropertyBase1_0065C330 { virtual void e0_0065C330(); };
struct cPropertyHolder_0065C330 : cPropertyBase0_0065C330, cPropertyBase1_0065C330 {
    cPropertyHolder_0065C330();
    ~cPropertyHolder_0065C330();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags_0065C330 { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant_0065C330 : cOccupantInterface0_0065C330, cOccupantInterface1_0065C330, cPropertyHolder_0065C330, cOccupantFlags_0065C330 {
    void *field_0x30;
    cSC4Occupant_0065C330();                    // 0x5E9220
    virtual void a0_0065C330();
    virtual void b0_0065C330();
    virtual void c0_0065C330();
    virtual void e0_0065C330();
};

// cS3DModelInstanceBasic_0065C330, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase_0065C330 {
    virtual void d0_0065C330() = 0;
};
struct sModelInstanceState_0065C330 {
    bool field_0x00_0065C330, field_0x01;
    float field_0x04[3];
    float field_0x10;
};
struct cS3DModelInstanceBasic_0065C330 : public virtual cS3DModelInstanceBase_0065C330 {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    sModelInstanceState_0065C330 state;         // +0x18
    virtual void own();
    void d0_0065C330();
    cS3DModelInstanceBasic_0065C330();          // 0x801CF0
};



struct cISC4NetworkOccupant_0065C330 { virtual void vfn_0x00_0065C330() = 0; };
class cSC4NetworkOccupant_0065C330 : public cISC4NetworkOccupant_0065C330, public cSC4Occupant_0065C330, public cS3DModelInstanceBasic_0065C330
{
public:
    cSC4NetworkOccupant_0065C330();             // 0x61BDD0
    virtual void vfn_0x00_0065C330();
    virtual void a0_0065C330();
    virtual void b0_0065C330();
    virtual void c0_0065C330();
    virtual void e0_0065C330();
    virtual void own();
    virtual void d0_0065C330();
private:
    char pad_0x64[0x178 - 0x64];
};

// 24-byte element of the point lists, cleared through the copy 0x006240D0
struct sConnectionVertex_0065C330 { float values[6]; };
typedef std::vector<sConnectionVertex_0065C330> tVertexList_0065C330;

struct sNetworkMesh_0065C330 {
    int field_0x00_0065C330;
    tVertexList_0065C330 list_0x04;
    tVertexList_0065C330 list_0x10;
    tVertexList_0065C330 list_0x1c;
    tVertexList_0065C330 list_0x28;
    tVertexList_0065C330 list_0x34;
    tVertexList_0065C330 list_0x40;
    sNetworkMesh_0065C330() : field_0x00_0065C330(0) {}
};

class cSC4MeshNetworkOccupant_0065C330 : public cSC4NetworkOccupant_0065C330
{
public:
    cSC4MeshNetworkOccupant_0065C330();
    virtual void vfn_0x00_0065C330();
    virtual void a0_0065C330();
    virtual void b0_0065C330();
    virtual void c0_0065C330();
    virtual void e0_0065C330();
    virtual void own();
    virtual void d0_0065C330();
private:
    int field_0x178_0065C330;
    int field_0x17c_0065C330;
    tVertexList_0065C330 mLists[4];             // +0x180
    sNetworkMesh_0065C330 mMesh;                // +0x1b0
    cS3DMatrix4_0065C330 mMatrix;               // +0x1fc
    int field_0x23c_0065C330;
    int field_0x240_0065C330;
    int field_0x244_0065C330;
    bool field_0x248_0065C330, field_0x249_0065C330, field_0x24a_0065C330;
    char pad_0x24b[0x15];              // not set here
    bool field_0x260_0065C330, field_0x261_0065C330, field_0x262_0065C330;
    int field_0x264_0065C330;
    int field_0x268_0065C330;
    int field_0x26c;                   // not set here
};

#pragma code_seg(".text$0065C330")
cSC4MeshNetworkOccupant_0065C330::cSC4MeshNetworkOccupant_0065C330()
    : field_0x178_0065C330(0),
      field_0x17c_0065C330(0),
      field_0x23c_0065C330(0),
      field_0x240_0065C330(0),
      field_0x244_0065C330(0),
      field_0x248_0065C330(false),
      field_0x249_0065C330(false),
      field_0x24a_0065C330(false),
      field_0x260_0065C330(false),
      field_0x261_0065C330(false),
      field_0x262_0065C330(false),
      field_0x264_0065C330(0),
      field_0x268_0065C330(0)
{
    memset(&state, 0, sizeof(state));
    for (int i = 0; i < 4; i++)
        mLists[i].clear();
    mMesh.list_0x04.clear();
    mMesh.list_0x10.clear();
    mMesh.list_0x34.clear();
    mMesh.list_0x40.clear();
    mMatrix.SetIdentity();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
