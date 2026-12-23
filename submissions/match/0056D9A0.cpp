#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Value of a vector component that has not been set.
extern float g_unsetComponent_00B22A80;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B22A80), y(g_unsetComponent_00B22A80), z(g_unsetComponent_00B22A80) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};

class cRZRandomMT {    // constructor 0x00913B74
public:
    cRZRandomMT(uint32_t seed);

    uint32_t mState[0x273];
};

// The six polymorphic parts of an automaton. Only the first slot of each table is
// declared; the parts at 0x0c and 0x20 also hold data.
class cAutomatonPart_0x00 { public: virtual void vfn_0x00(); };
class cAutomatonPart_0x04 { public: virtual void vfn_0x00_p04(); };
class cAutomatonPart_0x08 { public: virtual void vfn_0x00_p08(); };
class cAutomatonPart_0x0c { public: virtual void vfn_0x00_p0c(); uint32_t pad_0x04[4]; };
class cAutomatonPart_0x20 {
public:
    virtual void vfn_0x00_p20();

    uint32_t pad_0x04;
    uint32_t mClassId;    // +0x08
    uint32_t pad_0x0c;
    uint8_t pad_0x10[3];
    uint8_t mFlags;       // +0x13
    uint32_t pad_0x14;
};
class cAutomatonPart_0x38 { public: virtual void vfn_0x00_p38(); };

class cSC4Automaton_0056D9A0 : public cAutomatonPart_0x00, public cAutomatonPart_0x04, public cAutomatonPart_0x08,
                               public cAutomatonPart_0x0c, public cAutomatonPart_0x20, public cAutomatonPart_0x38 {
public:
    cSC4Automaton_0056D9A0(uint32_t kind, cS3DVector3 position);    // 0x005140A0

    uint32_t pad_0x3c[106];
};

// 0x34 bytes, three in a row
struct sWatercraftSection {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
    uint32_t field_0x0c;
    cS3DVector3 vector_0x10;
    cS3DVector3 vector_0x1c;
    uint32_t pad_0x28[3];    // not set here
    sWatercraftSection() : field_0x00(0), field_0x04(0), field_0x08(0), field_0x0c(0) {}
};

// Plain element without a constructor: the vector fills it with zeroes.
struct sWatercraftRecord {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
    uint32_t field_0x0c;
};

class cSC4Watercraft_0056D9A0 : public cSC4Automaton_0056D9A0 {
public:
    cSC4Watercraft_0056D9A0();
    virtual void vfn_0x00();
    virtual void vfn_0x00_p04();
    virtual void vfn_0x00_p08();
    virtual void vfn_0x00_p0c();
    virtual void vfn_0x00_p20();
    virtual void vfn_0x00_p38();

    sWatercraftSection mSections_0x1e4;
    sWatercraftSection mSections_0x218;
    sWatercraftSection mSections_0x24c;
    uint32_t field_0x280;
    uint32_t field_0x284;
    uint32_t pad_0x288[7];           // not set here
    std::vector<sWatercraftRecord> mRecords;    // +0x2a4
    uint32_t pad_0x2b0[14];          // not set here
    cS3DVector3 vector_0x2e8;
    cS3DVector3 vector_0x2f4;
    cS3DVector3 vector_0x300;
    cS3DVector3 vector_0x30c;
    cS3DVector3 vector_0x318;
    uint32_t field_0x324;
    uint32_t pad_0x328[47];          // not set here
    cRZRandomMT mRandom;             // +0x3e4
    cS3DVector3 vector_0xdb0;
    cS3DVector3 vector_0xdbc;
};

#pragma code_seg(".text$0056D9A0")
cSC4Watercraft_0056D9A0::cSC4Watercraft_0056D9A0()
    : cSC4Automaton_0056D9A0(0, cS3DVector3(0.0f, 0.0f, 0.0f)),
      field_0x280(0),
      field_0x284(0),
      mRecords(11),
      vector_0x318(0.0f, 0.0f, 0.0f),
      field_0x324(0),
      mRandom(0xffffffff),
      vector_0xdb0(0.0f, 0.0f, 0.0f),
      vector_0xdbc(0.0f, 0.0f, 0.0f)
{
    mFlags |= 0x10;
    mClassId = 0x897f7ec2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
