// cSC4ConstructionOccupant::cSC4ConstructionOccupant (005D00F0)
#include <list>
#include <vector>

// default fill value of an unset vector component
extern float g_unsetComponent_00B22F98;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B22F98), y(g_unsetComponent_00B22F98), z(g_unsetComponent_00B22F98) {}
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
struct cS3DBox3 {
    cS3DVector3 min;
    cS3DVector3 max;
    cS3DBox3() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
};

struct cISC4ConstructionOccupant {     // vtable 0xAA1F84
    virtual void vfn_0x00() = 0;
    virtual void vfn_0x04() = 0;
    virtual void vfn_0x08() = 0;
    virtual void vfn_0x0c() = 0;
    virtual void vfn_0x10() = 0;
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

struct Extent {
    float x, y, z;
    Extent() {}
    Extent(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Extent &operator=(const Extent &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct ListEntry { int first, second; };

struct cSC4ConstructionOccupant : cISC4ConstructionOccupant, cISecondInterface, cSC4Occupant, cS3DModelInstanceBasic {
    // TODO(layout): roles of the members below are mostly unknown
    void *field_0x68;
    void *field_0x6c;
    cS3DTransform transform;           // +0x70
    cS3DBox3 box_0xa8;
    cS3DBox3 box_0xc0;
    bool field_0xd8;
    bool field_0xd9;
    Extent extents[2];                 // +0xdc
    std::vector<int> vector_0xf4;
    bool field_0x100;
    void *field_0x104;
    cS3DVector3 position;              // +0x108
    void *field_0x114;
    std::vector<int> vector_0x118;
    int field_0x124;
    std::list<int> list_0x128;
    std::list<int> list_0x12c;
#define PTR4(a, b, c, d) void *field_##a, *field_##b, *field_##c, *field_##d;
    PTR4(0x130, 0x134, 0x138, 0x13c)
    PTR4(0x140, 0x144, 0x148, 0x14c)
    PTR4(0x150, 0x154, 0x158, 0x15c)
    PTR4(0x160, 0x164, 0x168, 0x16c)
    void *field_0x170;
    int craneState;                    // +0x174, crane members as in AnimateCrane 0x5CD570
    float craneMinYaw;
    float craneMaxYaw;
    bool field_0x180;
    unsigned craneTime;
    unsigned craneDuration;
    float craneYaw;
    float craneStartYaw;
    std::list<ListEntry> list_0x194;

    cSC4ConstructionOccupant();
    ~cSC4ConstructionOccupant();
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_b_0x00();
    virtual void vfn_b_0x04();
    virtual void vfn_b_0x08();
    virtual void vfn_b_0x0c();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void own();
    virtual void d0();
};

#pragma code_seg(".text$005D00F0")
cSC4ConstructionOccupant::cSC4ConstructionOccupant()
    : field_0x68(0), field_0x6c(0), field_0xd9(false), field_0x100(false), field_0x104(0), field_0x114(0),
      field_0x130(0), field_0x134(0), field_0x138(0), field_0x13c(0),
      field_0x140(0), field_0x144(0), field_0x148(0), field_0x14c(0),
      field_0x150(0), field_0x154(0), field_0x158(0), field_0x15c(0),
      field_0x160(0), field_0x164(0), field_0x168(0), field_0x16c(0), field_0x170(0),
      craneState(0), craneMinYaw(0.0f), craneMaxYaw(0.0f), field_0x180(false),
      craneTime(0), craneDuration(0), craneYaw(0.0f), craneStartYaw(0.0f)
{
    type = 0x96e763c;
    for (int i = 0; i < 2; i++)
        extents[i] = Extent(0.0f, 0.0f, 0.0f);
    kind = 5;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
