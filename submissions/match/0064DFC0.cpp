// cSC4PowerPoleOccupant::~cSC4PowerPoleOccupant (0064DFC0)
#include <list>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cISC4PowerPoleOccupant {        // vtable 0xAA9CB8
    virtual void vfn_0x00() = 0;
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
    ~cSC4Occupant();                   // 0x5E8C40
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
    ~cS3DModelInstanceBasic();         // 0x801810
};

typedef std::vector<float> tWirePoints;
struct tPoleConnection {
    void *pole;
    std::list<int> field_0x4;
    bool field_0x8;
    bool active;                       // +0x09
    int field_0xc, field_0x10;
    std::vector<tWirePoints> wires;    // +0x14
    std::vector<tWirePoints> shadowWires; // +0x20
};

struct cSC4PowerPoleOccupant : cISC4PowerPoleOccupant, cISecondInterface, cSC4Occupant, cS3DModelInstanceBasic {
    // TODO(layout): roles of the members below are mostly unknown
    float transform[14];               // +0x68
    float position[3];                 // +0xa0
    std::vector<tPoleConnection> connections; // +0xac
    void *field_0xb8;
    cRZAutoRefCount<cIGZUnknown> field_0xbc;
    int field_0xc0, field_0xc4;
    int cellX, cellZ;                  // +0xc8
    bool wiresValid;                   // +0xd0
    int pad_0xd4[4];
    int field_0xe4;
    std::vector<int> field_0xe8;
    std::vector<int> field_0xf4[2];
    int field_0x10c;
    bool field_0x110, field_0x111, field_0x112;
    cRZAutoRefCount<cIGZUnknown> field_0x114;
    bool field_0x118;

    ~cSC4PowerPoleOccupant();
    virtual void vfn_0x00();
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

#pragma code_seg(".text$0064DFC0")
cSC4PowerPoleOccupant::~cSC4PowerPoleOccupant()
{
    field_0xbc.AsPPVoid();             // releases and clears the pointer
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
