#include <string>
#include <set>
#include "gzcom.h"

#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

struct G22Rf;
struct G22Ar { G22Rf *p; G22Ar &operator=(const G22Ar &o); };
struct cSC4WinLotConfigurationChooser_00486D30;
struct cIGZWin_00486D30 : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void Destroy();   // +0x14
};
struct LotWin_00486D30 : cIGZWin_00486D30 {
    char pad_0x4[0x134 - 4];
    G22Ar owner;   // +0x134
    void Attach(cSC4WinLotConfigurationChooser_00486D30 *chooser);   // 0x47AB30
    bool Load(struct LotKey_00486D30 *key);                         // 0x486530
};
struct LotKey_00486D30 { int a, b, c; };
struct ResKey_00486D30 { unsigned int type, group, instance; };
struct WinMgr_00486D30 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void RemoveWin(LotWin_00486D30 *win);   // +0x3c
};
extern WinMgr_00486D30 *DAT_00b43dc8;
LotWin_00486D30 *CreateWinFromResource_005F9390(ResKey_00486D30 *key, WinMgr_00486D30 *parent, unsigned int id);
struct cIGZWinParent_00486D30 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void AddChild(LotWin_00486D30 *win);   // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void MessageBox(const cRZString &text, const cRZString &title, unsigned int flags, int a, int b);   // +0xb0
};
struct ParentRef_00486D30 { cIGZWinParent_00486D30 *p; cIGZWinParent_00486D30 *operator->() const { return p; } };
struct cSC4WinLotConfigurationChooser_00486D30 {
    void *vtbl;
    cIGZWinParent_00486D30 *parent;   // +0x4
    char pad_0x8[0x128 - 8];
    G22Ar owner;                      // +0x128
    char pad_0x12c[0x140 - 0x12c];
    std::set<LotWin_00486D30 *> windows;   // +0x140
    unsigned int HasSelection();      // 0x49A7F0
    bool IsBusy();                    // 0x47D940
    bool PickLot(LotKey_00486D30 *key);   // 0x47E580
    void OpenEditor(bool skipPick);
};
extern const char DAT_00a8dc98[];
extern const char DAT_00a8e358[];
extern const char DAT_00a8e334[];

#pragma code_seg(".text$00486D30")
void cSC4WinLotConfigurationChooser_00486D30::OpenEditor(bool skipPick)
{
    if (!HasSelection())
        return;
    if (IsBusy()) {
        parent->MessageBox(cRZString(DAT_00a8e358), cRZString(DAT_00a8dc98), 0x10000, 1, 0);
    } else {
    LotKey_00486D30 key;
    key.a = 0;
    key.b = 0;
    key.c = 0;
    if (!skipPick && !PickLot(&key))
        return;
    WinMgr_00486D30 *mgr = DAT_00b43dc8;
    ResKey_00486D30 res;
    res.type = 0;
    res.group = 0x96a006b0;
    res.instance = 0x09234182;
    LotWin_00486D30 *win = CreateWinFromResource_005F9390(&res, mgr, 0xc9235387);
    if (!win)
        return;
    win->Attach(this);
    win->owner = owner;
    parent->AddChild(win);
    if (win->Load(&key)) {
        win->AddRef();
        windows.insert(win);
        win->Release();
        return;
    }
    parent->MessageBox(cRZString(DAT_00a8e334), cRZString(DAT_00a8dc98), 0x10000, 1, 0);
    mgr->RemoveWin(win);
    win->Destroy();
    win->Release();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00486D30
