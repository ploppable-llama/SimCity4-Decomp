// cSC4LotDeveloper_006C8650::cSC4LotDeveloper_006C8650 (006C8650)
#include <deque>
#include <map>
#include <string.h>

struct cISC4BuildingOccupant_006C8650;

// TODO(layout): base interfaces; only the vptr positions are known
struct __declspec(novtable) cISC4LotDeveloper_006C8650 {
    virtual bool QueryInterface(unsigned int iid, void **out);
};
struct cIGZMessageTarget2_006C8650 {
    virtual bool QueryInterface(unsigned int iid, void **out);
};
struct cSC4LotDeveloperBase8_006C8650 {
    virtual bool vfn_0x00_006C8650();
};

struct cSC4ResponseCurve_006C8650 {
    int a, b, c, d;
    cSC4ResponseCurve_006C8650();
};
// TODO(layout): map value type (node size 0x1c)
struct cSC4LotDeveloperEntry_006C8650 { int a, b; };
// TODO(layout): five-dword member at 0xac, zeroed as a block
struct cSC4LotDeveloperRange_006C8650 {
    int kind, b, c, d, e;
    cSC4LotDeveloperRange_006C8650() { memset(this, 0, sizeof(*this)); }
};
struct cSC4LotDeveloperScale_006C8650 { float x, y; cSC4LotDeveloperScale_006C8650() : x(1.0f), y(1.0f) {} };
struct cSC4LotDeveloperIds_006C8650 { unsigned int first, second; cSC4LotDeveloperIds_006C8650() : first(0x890b7312), second(0x890b7312) {} };
class cSC4LotDeveloper_006C8650 : public cISC4LotDeveloper_006C8650, public cIGZMessageTarget2_006C8650, public cSC4LotDeveloperBase8_006C8650 {
public:
    cSC4LotDeveloper_006C8650();
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual bool vfn_0x00_006C8650();

    // TODO(layout): field roles unknown; offsets from the constructor
    bool m0c_006C8650;
    int m10_006C8650, m14_006C8650, m18_006C8650, m1c_006C8650, m20_006C8650, m24_006C8650, m28_006C8650, m2c_006C8650, m30_006C8650, m34_006C8650, m38_006C8650, m3c_006C8650, m40_006C8650, m44_006C8650, m48_006C8650, m4c_006C8650, m50_006C8650, m54_006C8650, m58_006C8650;
    bool m5c_006C8650, m5d_006C8650, m5e_006C8650, m5f_006C8650;
    int m60_006C8650;
    std::deque<cISC4BuildingOccupant_006C8650 *> occupants;
    std::deque<cISC4BuildingOccupant_006C8650 *>::iterator current;
    int m9c_006C8650;
    int ma0_006C8650;
    int ma4_006C8650;
    bool ma8_006C8650;
    cSC4LotDeveloperRange_006C8650 range;
    short mc0_006C8650;
    float mc4_006C8650, mc8_006C8650, mcc_006C8650;
    cSC4LotDeveloperScale_006C8650 scale;
    cSC4LotDeveloperIds_006C8650 ids;
    bool me0_006C8650, me1_006C8650;
    int me4_006C8650, me8_006C8650;
    cSC4ResponseCurve_006C8650 curve;
    std::map<unsigned int, cSC4LotDeveloperEntry_006C8650> entries;
};

#pragma code_seg(".text$006C8650")
cSC4LotDeveloper_006C8650::cSC4LotDeveloper_006C8650()
    : m0c_006C8650(false), m10_006C8650(0), m14_006C8650(0), m18_006C8650(0), m1c_006C8650(0), m20_006C8650(0), m24_006C8650(0), m28_006C8650(0), m2c_006C8650(0), m30_006C8650(0), m34_006C8650(0),
      m38_006C8650(0), m3c_006C8650(0), m40_006C8650(0), m44_006C8650(0), m48_006C8650(0), m4c_006C8650(0), m50_006C8650(0), m54_006C8650(0), m58_006C8650(0),
      m5c_006C8650(false), m5d_006C8650(true), m5e_006C8650(true), m5f_006C8650(false), m60_006C8650(0),
      current(occupants.begin()), m9c_006C8650(0), ma0_006C8650(8), ma4_006C8650(200), ma8_006C8650(false),
      mc0_006C8650(0x5a), mc4_006C8650(0.6f), mc8_006C8650(0.4f), mcc_006C8650(0.2f), me0_006C8650(true), me1_006C8650(true), me4_006C8650(0), me8_006C8650(0)
{
    range.kind = 3;
    range.b = 0;
    range.e = 0;
}
#pragma code_seg()
// submitted: noratheexplora
