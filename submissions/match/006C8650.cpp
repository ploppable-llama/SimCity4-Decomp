// cSC4LotDeveloper::cSC4LotDeveloper (006C8650)
#include <deque>
#include <map>
#include <string.h>

struct cISC4BuildingOccupant;

// TODO(layout): base interfaces; only the vptr positions are known
struct __declspec(novtable) cISC4LotDeveloper {
    virtual bool QueryInterface(unsigned int iid, void **out);
};
struct cIGZMessageTarget2 {
    virtual bool QueryInterface(unsigned int iid, void **out);
};
struct cSC4LotDeveloperBase8 {
    virtual bool vfn_0x00();
};

struct cSC4ResponseCurve {
    int a, b, c, d;
    cSC4ResponseCurve();
};
// TODO(layout): map value type (node size 0x1c)
struct cSC4LotDeveloperEntry { int a, b; };
// TODO(layout): five-dword member at 0xac, zeroed as a block
struct cSC4LotDeveloperRange {
    int kind, b, c, d, e;
    cSC4LotDeveloperRange() { memset(this, 0, sizeof(*this)); }
};
struct cSC4LotDeveloperScale { float x, y; cSC4LotDeveloperScale() : x(1.0f), y(1.0f) {} };
struct cSC4LotDeveloperIds { unsigned int first, second; cSC4LotDeveloperIds() : first(0x890b7312), second(0x890b7312) {} };
class cSC4LotDeveloper : public cISC4LotDeveloper, public cIGZMessageTarget2, public cSC4LotDeveloperBase8 {
public:
    cSC4LotDeveloper();
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual bool vfn_0x00();

    // TODO(layout): field roles unknown; offsets from the constructor
    bool m0c;
    int m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34, m38, m3c, m40, m44, m48, m4c, m50, m54, m58;
    bool m5c, m5d, m5e, m5f;
    int m60;
    std::deque<cISC4BuildingOccupant *> occupants;
    std::deque<cISC4BuildingOccupant *>::iterator current;
    int m9c;
    int ma0;
    int ma4;
    bool ma8;
    cSC4LotDeveloperRange range;
    short mc0;
    float mc4, mc8, mcc;
    cSC4LotDeveloperScale scale;
    cSC4LotDeveloperIds ids;
    bool me0, me1;
    int me4, me8;
    cSC4ResponseCurve curve;
    std::map<unsigned int, cSC4LotDeveloperEntry> entries;
};

#pragma code_seg(".text$006C8650")
cSC4LotDeveloper::cSC4LotDeveloper()
    : m0c(false), m10(0), m14(0), m18(0), m1c(0), m20(0), m24(0), m28(0), m2c(0), m30(0), m34(0),
      m38(0), m3c(0), m40(0), m44(0), m48(0), m4c(0), m50(0), m54(0), m58(0),
      m5c(false), m5d(true), m5e(true), m5f(false), m60(0),
      current(occupants.begin()), m9c(0), ma0(8), ma4(200), ma8(false),
      mc0(0x5a), mc4(0.6f), mc8(0.4f), mcc(0.2f), me0(true), me1(true), me4(0), me8(0)
{
    range.kind = 3;
    range.b = 0;
    range.e = 0;
}
#pragma code_seg()
// submitted: noratheexplora
