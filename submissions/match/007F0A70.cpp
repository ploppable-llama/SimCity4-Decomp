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
extern const uint32_t kViewMessageTypes_00ABC070[0x84];

class cIWinPart_0x00 { public: virtual void vfn_0x00(); };
class cIWinPart_0x04 { public: virtual void vfn_0x00_p04(); };
class cIWinPart_0x08 { public: virtual void vfn_0x00_p08(); };
class cGZWin_7F0A70 {
public:
    cGZWin_7F0A70();    // 0x0099D938
    virtual void vfn_0x00_p0c();

    char pad_0x04[0xd8 - 4];
};
class cSpinTimer_7F0A70 { public: cSpinTimer_7F0A70(int mode); int mode; int pad; unsigned __int64 start, total; };   // 0x0088FEDF
struct MsgNotify_7F0A70 { int set[3]; MsgNotify_7F0A70(); bool AddMessageTypes(const unsigned *types, unsigned count); };   // 0x00913603 / 0x00913628
// a value and the command or button id it belongs to, 25 in a row from 0x20c
struct sIdValue {
    uint32_t value;
    uint32_t id;
    sIdValue(uint32_t v, uint32_t i) : value(v), id(i) {}
};
// four in a row from 0x2f8, all zero at first
struct sCounterSet {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
    sCounterSet() : field_0x00(0), field_0x04(0), field_0x08(0) {}
};
struct RP_7F0A70 { int d[12]; RP_7F0A70(); };   // 0x007E3650
struct Entry34_7F0A70 { int d[13]; };
struct G272_7F0A70 { int v0, a, b, c, d, e; G272_7F0A70(); };   // 0x007D26F0
class cSC4View3DWin_7F0A70;
void SetViewWindow_00602120(cSC4View3DWin_7F0A70 *view);

class cSC4View3DWin_7F0A70 : public cIWinPart_0x00, public cIWinPart_0x04, public cIWinPart_0x08, public cGZWin_7F0A70 {
public:
    cSC4View3DWin_7F0A70();
    virtual void vfn_0x00();
    virtual void vfn_0x00_p04();
    virtual void vfn_0x00_p08();
    virtual void vfn_0x00_p0c();

    bool flag_0xe4, flag_0xe5;
    int field_0xe8, field_0xec, field_0xf0, field_0xf4, field_0xf8, field_0xfc;
    cSpinTimer_7F0A70 timer100;
    bool flag_0x118;
    int field_0x11c, field_0x120;
    bool flag_0x124, flag_0x125, flag_0x126;
    MsgNotify_7F0A70 notify;
    int field_0x134, field_0x138, field_0x13c, field_0x140, field_0x144, field_0x148;
    std::list<int> list14c;
    int field_0x150, field_0x154, field_0x158;
    bool flag_0x15c;
    cSpinTimer_7F0A70 timer160;
    bool flag_0x178;
    int field_0x17c;
    int pad_0x180;
    int field_0x184, field_0x188, field_0x18c, field_0x190, field_0x194, field_0x198, field_0x19c, field_0x1a0;
    std::vector<uint32_t> list_0x1a4[5];
    int field_0x1e0[5];
    int field_0x1f4;
    int field_0x1f8, field_0x1fc, field_0x200, field_0x204;
    int pad_0x208;
    sIdValue button_0x20c, button_0x214, button_0x21c, button_0x224, button_0x22c, button_0x234, button_0x23c, button_0x244, button_0x24c, button_0x254, button_0x25c, button_0x264, button_0x26c, button_0x274, button_0x27c, button_0x284, button_0x28c, button_0x294, button_0x29c, button_0x2a4, button_0x2ac, button_0x2b4, button_0x2bc, button_0x2c4, button_0x2cc;
    bool flag_0x2d4, flag_0x2d5, flag_0x2d6;
    float field_0x2d8;
    int pad_0x2dc[2];
    int field_0x2e4;
    int pad_0x2e8;
    float field_0x2ec, field_0x2f0;
    int pad_0x2f4;
    sCounterSet counters_0x2f8, counters_0x304, counters_0x310, counters_0x31c;
    int field_0x328;
    int pad_0x32c;
    bool flag_0x330;
    float field_0x334;
    bool flag_0x338, flag_0x339;
    int pad_0x33c;
    float field_0x340, field_0x344;
    std::vector<uint32_t> list_0x348, list_0x354;
    bool flag_0x360;
    int field_0x364, field_0x368, field_0x36c, field_0x370, field_0x374, field_0x378, field_0x37c;
    RP_7F0A70 rp;
    int field_0x3b0, field_0x3b4;
    int pad_0x3b8;
    int field_0x3bc;
    int pad_0x3c0[4];
    int field_0x3d0, field_0x3d4, field_0x3d8;
    std::list<Entry34_7F0A70> list3dc;
    int field_0x3e0;
    G272_7F0A70 g3e4;
    bool flag_0x3fc;
    int field_0x400, field_0x404;
    bool flag_0x408;
    int field_0x40c, field_0x410;
    cRZString name;
    std::hash_map<uint32_t, void *> hash;
    int field_0x43c, field_0x440;
    bool flag_0x444, flag_0x445, flag_0x446;
};

#pragma code_seg(".text$007F0A70")
cSC4View3DWin_7F0A70::cSC4View3DWin_7F0A70()
    : flag_0xe4(false), flag_0xe5(false), field_0xe8(0), field_0xec(0), field_0xf0(0), field_0xf4(0), field_0xf8(0), field_0xfc(0),
      timer100(3),
      flag_0x118(false), field_0x11c(0), field_0x120(0), flag_0x124(false), flag_0x125(true), flag_0x126(false),
      field_0x134(0), field_0x138(0), field_0x13c(0), field_0x140(0), field_0x144(0), field_0x148(0),
      field_0x150(0), field_0x154(0), field_0x158(0), flag_0x15c(false),
      timer160(4),
      flag_0x178(false), field_0x17c(2000),
      field_0x184(0), field_0x188(0), field_0x18c(0), field_0x190(0), field_0x194(0), field_0x198(0), field_0x19c(0), field_0x1a0(0),
      field_0x1f8(0), field_0x1fc(0), field_0x200(0), field_0x204(0),
      button_0x20c(0, 1),
      button_0x214(0, 4),
      button_0x21c(0, 7),
      button_0x224(0, 0),
      button_0x22c(0, 0),
      button_0x234(0, 0),
      button_0x23c(0, 0),
      button_0x244(0, 0),
      button_0x24c(0, 0),
      button_0x254(0, 0),
      button_0x25c(0, 0),
      button_0x264(0, 0),
      button_0x26c(0, 0),
      button_0x274(0, 0x8c329937),
      button_0x27c(0, 0x31),
      button_0x284(0, 0x29),
      button_0x28c(0, 0x299237bf),
      button_0x294(0, 0),
      button_0x29c(0, 0),
      button_0x2a4(0, 0x6a33e1ba),
      button_0x2ac(0, 0x2a33e1a3),
      button_0x2b4(0, 0xea353064),
      button_0x2bc(0, 0x2a312f97),
      button_0x2c4(0, 0x0a5242df),
      button_0x2cc(0, 0),
      flag_0x2d4(false), flag_0x2d5(false), flag_0x2d6(false), field_0x2e4(0),
      field_0x328(0),
      flag_0x330(false), field_0x334(1.0f), flag_0x338(false), flag_0x339(false), field_0x340(0.2f), field_0x344(0.2f),
      flag_0x360(false), field_0x364(0), field_0x368(5), field_0x36c(0), field_0x370(0x15200003), field_0x374(0), field_0x378(0), field_0x37c(0),
      field_0x3b0(0), field_0x3b4(0), field_0x3bc(0), field_0x3d0(0), field_0x3d4(0), field_0x3d8(0),
      field_0x3e0(0),
      flag_0x3fc(false), field_0x400(-1), field_0x404(0), flag_0x408(true), field_0x40c(0), field_0x410(0),
      field_0x43c(0), field_0x440(0), flag_0x444(false), flag_0x445(false), flag_0x446(false)
{
    for (int i = 0; i < 5; i++)
        field_0x1e0[i] = 0;
    field_0x1f4 = -1;
    field_0x2d8 = 0.0f;
    field_0x2ec = 0.0f;
    field_0x2f0 = 0.0f;
    counters_0x31c.field_0x04 = 0;
    counters_0x31c.field_0x08 = 1;
    notify.AddMessageTypes(kViewMessageTypes_00ABC070, 0x84);
    SetViewWindow_00602120(this);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
