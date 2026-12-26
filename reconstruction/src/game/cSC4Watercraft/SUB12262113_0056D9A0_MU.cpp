#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Value of a vector component that has not been set.
extern float g_unsetComponent_00B22A80_0056D9A0;

struct cS3DVector3_0056D9A0 {
    float x, y, z;
    cS3DVector3_0056D9A0() : x(g_unsetComponent_00B22A80_0056D9A0), y(g_unsetComponent_00B22A80_0056D9A0), z(g_unsetComponent_00B22A80_0056D9A0) {}
    cS3DVector3_0056D9A0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cS3DVector3_0056D9A0(const cS3DVector3_0056D9A0 &other) : x(other.x), y(other.y), z(other.z) {}
};

class cRZRandomMT_0056D9A0 {    // constructor 0x00913B74
public:
    cRZRandomMT_0056D9A0(uint32_t seed);

    uint32_t mState[0x273];
};

// The six polymorphic parts of an automaton. Only the first slot of each table is
// declared; the parts at 0x0c and 0x20 also hold data.
class cAutomatonPart_0x00_0056D9A0 { public: virtual void vfn_0x00_0056D9A0(); };
class cAutomatonPart_0x04_0056D9A0 { public: virtual void vfn_0x00_p04_0056D9A0(); };
class cAutomatonPart_0x08_0056D9A0 { public: virtual void vfn_0x00_p08_0056D9A0(); };
class cAutomatonPart_0x0c_0056D9A0 { public: virtual void vfn_0x00_p0c_0056D9A0(); uint32_t pad_0x04[4]; };
class cAutomatonPart_0x20_0056D9A0 {
public:
    virtual void vfn_0x00_p20_0056D9A0();

    uint32_t pad_0x04;
    uint32_t mClassId;    // +0x08
    uint32_t pad_0x0c;
    uint8_t pad_0x10[3];
    uint8_t mFlags;       // +0x13
    uint32_t pad_0x14;
};
class cAutomatonPart_0x38_0056D9A0 { public: virtual void vfn_0x00_p38_0056D9A0(); };

class cSC4Automaton_0056D9A0_0056D9A0 : public cAutomatonPart_0x00_0056D9A0, public cAutomatonPart_0x04_0056D9A0, public cAutomatonPart_0x08_0056D9A0,
                               public cAutomatonPart_0x0c_0056D9A0, public cAutomatonPart_0x20_0056D9A0, public cAutomatonPart_0x38_0056D9A0 {
public:
    cSC4Automaton_0056D9A0_0056D9A0(uint32_t kind, cS3DVector3_0056D9A0 position);    // 0x005140A0

    uint32_t pad_0x3c[106];
};

// 0x34 bytes, three in a row
struct sWatercraftSection_0056D9A0 {
    uint32_t field_0x00_0056D9A0;
    uint32_t field_0x04_0056D9A0;
    uint32_t field_0x08_0056D9A0;
    uint32_t field_0x0c_0056D9A0;
    cS3DVector3_0056D9A0 vector_0x10;
    cS3DVector3_0056D9A0 vector_0x1c;
    uint32_t pad_0x28[3];    // not set here
    sWatercraftSection_0056D9A0() : field_0x00_0056D9A0(0), field_0x04_0056D9A0(0), field_0x08_0056D9A0(0), field_0x0c_0056D9A0(0) {}
};

// Plain element without a constructor: the vector fills it with zeroes.
struct sWatercraftRecord_0056D9A0 {
    uint32_t field_0x00_0056D9A0;
    uint32_t field_0x04_0056D9A0;
    uint32_t field_0x08_0056D9A0;
    uint32_t field_0x0c_0056D9A0;
};

class cSC4Watercraft_0056D9A0_0056D9A0 : public cSC4Automaton_0056D9A0_0056D9A0 {
public:
    cSC4Watercraft_0056D9A0_0056D9A0();
    virtual void vfn_0x00_0056D9A0();
    virtual void vfn_0x00_p04_0056D9A0();
    virtual void vfn_0x00_p08_0056D9A0();
    virtual void vfn_0x00_p0c_0056D9A0();
    virtual void vfn_0x00_p20_0056D9A0();
    virtual void vfn_0x00_p38_0056D9A0();

    sWatercraftSection_0056D9A0 mSections_0x1e4;
    sWatercraftSection_0056D9A0 mSections_0x218;
    sWatercraftSection_0056D9A0 mSections_0x24c;
    uint32_t field_0x280_0056D9A0;
    uint32_t field_0x284_0056D9A0;
    uint32_t pad_0x288[7];           // not set here
    std::vector<sWatercraftRecord_0056D9A0> mRecords_0056D9A0;    // +0x2a4
    uint32_t pad_0x2b0[14];          // not set here
    cS3DVector3_0056D9A0 vector_0x2e8;
    cS3DVector3_0056D9A0 vector_0x2f4;
    cS3DVector3_0056D9A0 vector_0x300;
    cS3DVector3_0056D9A0 vector_0x30c;
    cS3DVector3_0056D9A0 vector_0x318_0056D9A0;
    uint32_t field_0x324_0056D9A0;
    uint32_t pad_0x328[47];          // not set here
    cRZRandomMT_0056D9A0 mRandom_0056D9A0;             // +0x3e4
    cS3DVector3_0056D9A0 vector_0xdb0_0056D9A0;
    cS3DVector3_0056D9A0 vector_0xdbc_0056D9A0;
};

#pragma code_seg(".text$0056D9A0")
cSC4Watercraft_0056D9A0_0056D9A0::cSC4Watercraft_0056D9A0_0056D9A0()
    : cSC4Automaton_0056D9A0_0056D9A0(0, cS3DVector3_0056D9A0(0.0f, 0.0f, 0.0f)),
      field_0x280_0056D9A0(0),
      field_0x284_0056D9A0(0),
      mRecords_0056D9A0(11),
      vector_0x318_0056D9A0(0.0f, 0.0f, 0.0f),
      field_0x324_0056D9A0(0),
      mRandom_0056D9A0(0xffffffff),
      vector_0xdb0_0056D9A0(0.0f, 0.0f, 0.0f),
      vector_0xdbc_0056D9A0(0.0f, 0.0f, 0.0f)
{
    mFlags |= 0x10;
    mClassId = 0x897f7ec2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
