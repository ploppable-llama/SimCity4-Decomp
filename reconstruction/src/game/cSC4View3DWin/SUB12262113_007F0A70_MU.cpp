// cSC4View3DWin::cSC4View3DWin (007F0A70)
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <list>
#include <vector>
#include <hash_map>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: novtable here and on cIGZUnknown, because the original stores only the cRZString table;
// the plain headers were tested and give one extra store at 0x414
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// The class of cRZString.h with its default constructor inline.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}    // inline here: the original expands it in this constructor
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
extern const uint32_t kViewMessageTypes_00ABC070_007F0A70[0x84];

class cIWinPart_0x00_007F0A70 { public: virtual void vfn_0x00_007F0A70(); };
class cIWinPart_0x04_007F0A70 { public: virtual void vfn_0x00_p04_007F0A70(); };
class cIWinPart_0x08_007F0A70 { public: virtual void vfn_0x00_p08_007F0A70(); };
class cGZWin_7F0A70_007F0A70 {
public:
    cGZWin_7F0A70_007F0A70();    // 0x0099D938
    virtual void vfn_0x00_p0c_007F0A70();

    char pad_0x04[0xd8 - 4];
};
class cSpinTimer_7F0A70_007F0A70 { public: cSpinTimer_7F0A70_007F0A70(int mode); int mode; int pad; unsigned __int64 start, total; };   // 0x0088FEDF
struct MsgNotify_7F0A70_007F0A70 { int set[3]; MsgNotify_7F0A70_007F0A70(); bool AddMessageTypes(const unsigned *types, unsigned count); };   // 0x00913603 / 0x00913628
// a value and the command or button id it belongs to, 25 in a row from 0x20c
struct sIdValue_007F0A70 {
    uint32_t value;
    uint32_t id;
    sIdValue_007F0A70(uint32_t v, uint32_t i) : value(v), id(i) {}
};
// four in a row from 0x2f8, all zero at first
struct sCounterSet_007F0A70 {
    uint32_t field_0x00_007F0A70;
    uint32_t field_0x04;
    uint32_t field_0x08;
    sCounterSet_007F0A70() : field_0x00_007F0A70(0), field_0x04(0), field_0x08(0) {}
};
struct RP_7F0A70_007F0A70 { int d[12]; RP_7F0A70_007F0A70(); };   // 0x007E3650
struct Entry34_7F0A70_007F0A70 { int d[13]; };
struct G272_7F0A70_007F0A70 { int v0, a, b, c, d, e; G272_7F0A70_007F0A70(); };   // 0x007D26F0
class cSC4View3DWin_7F0A70_007F0A70;
void SetViewWindow_00602120_007F0A70(cSC4View3DWin_7F0A70_007F0A70 *view);

class cSC4View3DWin_7F0A70_007F0A70 : public cIWinPart_0x00_007F0A70, public cIWinPart_0x04_007F0A70, public cIWinPart_0x08_007F0A70, public cGZWin_7F0A70_007F0A70 {
public:
    cSC4View3DWin_7F0A70_007F0A70();
    virtual void vfn_0x00_007F0A70();
    virtual void vfn_0x00_p04_007F0A70();
    virtual void vfn_0x00_p08_007F0A70();
    virtual void vfn_0x00_p0c_007F0A70();

    bool flag_0xe4_007F0A70, flag_0xe5_007F0A70;
    int field_0xe8_007F0A70, field_0xec_007F0A70, field_0xf0_007F0A70, field_0xf4_007F0A70, field_0xf8_007F0A70, field_0xfc_007F0A70;
    cSpinTimer_7F0A70_007F0A70 timer100_007F0A70;
    bool flag_0x118_007F0A70;
    int field_0x11c_007F0A70, field_0x120_007F0A70;
    bool flag_0x124_007F0A70, flag_0x125_007F0A70, flag_0x126_007F0A70;
    MsgNotify_7F0A70_007F0A70 notify;
    int field_0x134_007F0A70, field_0x138_007F0A70, field_0x13c_007F0A70, field_0x140_007F0A70, field_0x144_007F0A70, field_0x148_007F0A70;
    std::list<int> list14c;
    int field_0x150_007F0A70, field_0x154_007F0A70, field_0x158_007F0A70;
    bool flag_0x15c_007F0A70;
    cSpinTimer_7F0A70_007F0A70 timer160_007F0A70;
    bool flag_0x178_007F0A70;
    int field_0x17c_007F0A70;
    int pad_0x180;
    int field_0x184_007F0A70, field_0x188_007F0A70, field_0x18c_007F0A70, field_0x190_007F0A70, field_0x194_007F0A70, field_0x198_007F0A70, field_0x19c_007F0A70, field_0x1a0_007F0A70;
    std::vector<uint32_t> list_0x1a4[5];
    int field_0x1e0[5];
    int field_0x1f4;
    int field_0x1f8_007F0A70, field_0x1fc_007F0A70, field_0x200_007F0A70, field_0x204_007F0A70;
    int pad_0x208;
    sIdValue_007F0A70 button_0x20c_007F0A70, button_0x214_007F0A70, button_0x21c_007F0A70, button_0x224_007F0A70, button_0x22c_007F0A70, button_0x234_007F0A70, button_0x23c_007F0A70, button_0x244_007F0A70, button_0x24c_007F0A70, button_0x254_007F0A70, button_0x25c_007F0A70, button_0x264_007F0A70, button_0x26c_007F0A70, button_0x274_007F0A70, button_0x27c_007F0A70, button_0x284_007F0A70, button_0x28c_007F0A70, button_0x294_007F0A70, button_0x29c_007F0A70, button_0x2a4_007F0A70, button_0x2ac_007F0A70, button_0x2b4_007F0A70, button_0x2bc_007F0A70, button_0x2c4_007F0A70, button_0x2cc_007F0A70;
    bool flag_0x2d4_007F0A70, flag_0x2d5_007F0A70, flag_0x2d6_007F0A70;
    float field_0x2d8;
    int pad_0x2dc[2];
    int field_0x2e4_007F0A70;
    int pad_0x2e8;
    float field_0x2ec, field_0x2f0;
    int pad_0x2f4;
    sCounterSet_007F0A70 counters_0x2f8, counters_0x304, counters_0x310, counters_0x31c;
    int field_0x328_007F0A70;
    int pad_0x32c;
    bool flag_0x330_007F0A70;
    float field_0x334_007F0A70;
    bool flag_0x338_007F0A70, flag_0x339_007F0A70;
    int pad_0x33c;
    float field_0x340_007F0A70, field_0x344_007F0A70;
    std::vector<uint32_t> list_0x348, list_0x354;
    bool flag_0x360_007F0A70;
    int field_0x364_007F0A70, field_0x368_007F0A70, field_0x36c_007F0A70, field_0x370_007F0A70, field_0x374_007F0A70, field_0x378_007F0A70, field_0x37c_007F0A70;
    RP_7F0A70_007F0A70 rp;
    int field_0x3b0_007F0A70, field_0x3b4_007F0A70;
    int pad_0x3b8;
    int field_0x3bc_007F0A70;
    int pad_0x3c0[4];
    int field_0x3d0_007F0A70, field_0x3d4_007F0A70, field_0x3d8_007F0A70;
    std::list<Entry34_7F0A70_007F0A70> list3dc;
    int field_0x3e0_007F0A70;
    G272_7F0A70_007F0A70 g3e4;
    bool flag_0x3fc_007F0A70;
    int field_0x400_007F0A70, field_0x404_007F0A70;
    bool flag_0x408_007F0A70;
    int field_0x40c_007F0A70, field_0x410_007F0A70;
    cRZString name;
    std::hash_map<uint32_t, void *> hash;
    int field_0x43c_007F0A70, field_0x440_007F0A70;
    bool flag_0x444_007F0A70, flag_0x445_007F0A70, flag_0x446_007F0A70;
};

#pragma code_seg(".text$007F0A70")
cSC4View3DWin_7F0A70_007F0A70::cSC4View3DWin_7F0A70_007F0A70()
    : flag_0xe4_007F0A70(false), flag_0xe5_007F0A70(false), field_0xe8_007F0A70(0), field_0xec_007F0A70(0), field_0xf0_007F0A70(0), field_0xf4_007F0A70(0), field_0xf8_007F0A70(0), field_0xfc_007F0A70(0),
      timer100_007F0A70(3),
      flag_0x118_007F0A70(false), field_0x11c_007F0A70(0), field_0x120_007F0A70(0), flag_0x124_007F0A70(false), flag_0x125_007F0A70(true), flag_0x126_007F0A70(false),
      field_0x134_007F0A70(0), field_0x138_007F0A70(0), field_0x13c_007F0A70(0), field_0x140_007F0A70(0), field_0x144_007F0A70(0), field_0x148_007F0A70(0),
      field_0x150_007F0A70(0), field_0x154_007F0A70(0), field_0x158_007F0A70(0), flag_0x15c_007F0A70(false),
      timer160_007F0A70(4),
      flag_0x178_007F0A70(false), field_0x17c_007F0A70(2000),
      field_0x184_007F0A70(0), field_0x188_007F0A70(0), field_0x18c_007F0A70(0), field_0x190_007F0A70(0), field_0x194_007F0A70(0), field_0x198_007F0A70(0), field_0x19c_007F0A70(0), field_0x1a0_007F0A70(0),
      field_0x1f8_007F0A70(0), field_0x1fc_007F0A70(0), field_0x200_007F0A70(0), field_0x204_007F0A70(0),
      button_0x20c_007F0A70(0, 1),
      button_0x214_007F0A70(0, 4),
      button_0x21c_007F0A70(0, 7),
      button_0x224_007F0A70(0, 0),
      button_0x22c_007F0A70(0, 0),
      button_0x234_007F0A70(0, 0),
      button_0x23c_007F0A70(0, 0),
      button_0x244_007F0A70(0, 0),
      button_0x24c_007F0A70(0, 0),
      button_0x254_007F0A70(0, 0),
      button_0x25c_007F0A70(0, 0),
      button_0x264_007F0A70(0, 0),
      button_0x26c_007F0A70(0, 0),
      button_0x274_007F0A70(0, 0x8c329937),
      button_0x27c_007F0A70(0, 0x31),
      button_0x284_007F0A70(0, 0x29),
      button_0x28c_007F0A70(0, 0x299237bf),
      button_0x294_007F0A70(0, 0),
      button_0x29c_007F0A70(0, 0),
      button_0x2a4_007F0A70(0, 0x6a33e1ba),
      button_0x2ac_007F0A70(0, 0x2a33e1a3),
      button_0x2b4_007F0A70(0, 0xea353064),
      button_0x2bc_007F0A70(0, 0x2a312f97),
      button_0x2c4_007F0A70(0, 0x0a5242df),
      button_0x2cc_007F0A70(0, 0),
      flag_0x2d4_007F0A70(false), flag_0x2d5_007F0A70(false), flag_0x2d6_007F0A70(false), field_0x2e4_007F0A70(0),
      field_0x328_007F0A70(0),
      flag_0x330_007F0A70(false), field_0x334_007F0A70(1.0f), flag_0x338_007F0A70(false), flag_0x339_007F0A70(false), field_0x340_007F0A70(0.2f), field_0x344_007F0A70(0.2f),
      flag_0x360_007F0A70(false), field_0x364_007F0A70(0), field_0x368_007F0A70(5), field_0x36c_007F0A70(0), field_0x370_007F0A70(0x15200003), field_0x374_007F0A70(0), field_0x378_007F0A70(0), field_0x37c_007F0A70(0),
      field_0x3b0_007F0A70(0), field_0x3b4_007F0A70(0), field_0x3bc_007F0A70(0), field_0x3d0_007F0A70(0), field_0x3d4_007F0A70(0), field_0x3d8_007F0A70(0),
      field_0x3e0_007F0A70(0),
      flag_0x3fc_007F0A70(false), field_0x400_007F0A70(-1), field_0x404_007F0A70(0), flag_0x408_007F0A70(true), field_0x40c_007F0A70(0), field_0x410_007F0A70(0),
      field_0x43c_007F0A70(0), field_0x440_007F0A70(0), flag_0x444_007F0A70(false), flag_0x445_007F0A70(false), flag_0x446_007F0A70(false)
{
    for (int i = 0; i < 5; i++)
        field_0x1e0[i] = 0;
    field_0x1f4 = -1;
    field_0x2d8 = 0.0f;
    field_0x2ec = 0.0f;
    field_0x2f0 = 0.0f;
    counters_0x31c.field_0x04 = 0;
    counters_0x31c.field_0x08 = 1;
    notify.AddMessageTypes(kViewMessageTypes_00ABC070_007F0A70, 0x84);
    SetViewWindow_00602120_007F0A70(this);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
