// Constructor of a network occupant with its own vertex lists (0065C330)
#include <vector>
#include <string.h>

// default fill value of an unset vector component
extern float g_unsetComponent_00B46874;

struct cS3DVector4 {
    float x, y, z, w;
    cS3DVector4() : x(g_unsetComponent_00B46874), y(g_unsetComponent_00B46874), z(g_unsetComponent_00B46874), w(g_unsetComponent_00B46874) {}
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
struct sModelInstanceState {
    bool field_0x00, field_0x01;
    float field_0x04[3];
    float field_0x10;
};
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    sModelInstanceState state;         // +0x18
    virtual void own();
    void d0();
    cS3DModelInstanceBasic();          // 0x801CF0
};



struct cISC4NetworkOccupant { virtual void vfn_0x00() = 0; };
class cSC4NetworkOccupant : public cISC4NetworkOccupant, public cSC4Occupant, public cS3DModelInstanceBasic
{
public:
    cSC4NetworkOccupant();             // 0x61BDD0
    virtual void vfn_0x00();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void own();
    virtual void d0();
private:
    char pad_0x64[0x178 - 0x64];
};

// 24-byte element of the point lists, cleared through the copy 0x006240D0
struct sConnectionVertex { float values[6]; };
typedef std::vector<sConnectionVertex> tVertexList;

struct sNetworkMesh {
    int field_0x00;
    tVertexList list_0x04;
    tVertexList list_0x10;
    tVertexList list_0x1c;
    tVertexList list_0x28;
    tVertexList list_0x34;
    tVertexList list_0x40;
    sNetworkMesh() : field_0x00(0) {}
};

class cSC4MeshNetworkOccupant : public cSC4NetworkOccupant
{
public:
    cSC4MeshNetworkOccupant();
    virtual void vfn_0x00();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void own();
    virtual void d0();
private:
    int field_0x178;
    int field_0x17c;
    tVertexList mLists[4];             // +0x180
    sNetworkMesh mMesh;                // +0x1b0
    cS3DMatrix4 mMatrix;               // +0x1fc
    int field_0x23c;
    int field_0x240;
    int field_0x244;
    bool field_0x248, field_0x249, field_0x24a;
    char pad_0x24b[0x15];              // not set here
    bool field_0x260, field_0x261, field_0x262;
    int field_0x264;
    int field_0x268;
    int field_0x26c;                   // not set here
};

#pragma code_seg(".text$0065C330")
cSC4MeshNetworkOccupant::cSC4MeshNetworkOccupant()
    : field_0x178(0),
      field_0x17c(0),
      field_0x23c(0),
      field_0x240(0),
      field_0x244(0),
      field_0x248(false),
      field_0x249(false),
      field_0x24a(false),
      field_0x260(false),
      field_0x261(false),
      field_0x262(false),
      field_0x264(0),
      field_0x268(0)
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
