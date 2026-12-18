// flags: o1
// cGZCheatCodeManager (Mac name; vtable 0x00ACFCD0, secondary vtables at +4/+8).
// Small methods. Slot order follows gzcom-dll's cIGZCheatCodeManager.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();              // 0x0090EAC5
	void Trim();                   // 0x0090E8A6
	void LTrim();                  // 0x0090E869
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57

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

#include <list>
#include <string.h>
#include <vector>
#include <set>
#include <algorithm>

struct sKey2_00921621
{
	uint32_t a, b;
	bool operator==(const sKey2_00921621 &o) const;
};

struct sCheat_00921621
{
	cRZString name;
	uint32_t id;
	bool state;
	sCheat_00921621() {}
	sCheat_00921621(const sCheat_00921621 &o);   // 0x009217F2
};

struct sLessU_00921621 { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
inline const uint32_t &MinU_00921621(const uint32_t &a, const uint32_t &b) { return a < b ? a : b; }
struct cTgtF71_00921621
{
	virtual void t0_00921621();
	virtual void t1();
	virtual void t2();
	virtual bool DoMessage(void *m);
};
struct sMsgF71_00921621 { uint32_t type, data1; const void *data2; uint32_t data3; };
class cMsg2F71_00921621
{
public:
	virtual void m0_00921621();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void m3_00921621();
	virtual void m4_00921621();
	virtual void SetType_00921621(uint32_t t);
	virtual void m6_00921621(); virtual void m7_00921621(); virtual void m8_00921621(); virtual void m9_00921621(); virtual void m10_00921621();
	virtual void SetData1_00921621(uint32_t v);
	virtual void m12_00921621(); virtual void m13_00921621(); virtual void m14_00921621(); virtual void m15_00921621(); virtual void m16_00921621();
	virtual void SetPtr2_00921621(const void *p);
	static void *operator new(size_t size);   // 0x009133DA
	cMsg2F71_00921621();                               // 0x009134D6
	uint8_t data[0x2C - 4];
};
struct sSvcF71_00921621 { void Ctor_00921621(uint32_t id, int prio); void Dtor_00921621(); };   // 0x0091DE0F, 0x0091DD53
struct sListCtorA_00921621 { void C(const char *a); void D(); };   // 0x0091ADA7, dtor 0x009D7712
struct sListCtorB_00921621 { void C(const char *a); void D(); };   // 0x009A88C4, dtor 0x0096EDBC
struct sMapCtor_00921621 { void C(); void D(); };                  // 0x0065E8C0, dtor 0x0046F9D0
struct sStrDtor_00921621 { void D(); };                            // 0x00414250
struct sStrCtor_00921621 { void C(); };                            // 0x00578390
void __cdecl RZSTLFree_00921621(void *p);                          // 0x0090CF63
extern const char *gCheatStrA_00921621;                            // 0x00B169A8
extern const char *gCheatStrB_00921621;                            // 0x00B169AC
struct sCodec_00921621
{
	unsigned int v;
	bool Decode_00921621(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
	unsigned int DecodedSize_00921621(const unsigned char *src);                                          // 0x00920BAB
	bool Encode_00921621(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen);    // 0x00920C9F
	unsigned int ReadWord_00921621(const unsigned int *p);                                                // 0x00920D15
};
struct sDate8_00921621 { sDate8_00921621(); uint32_t a, b; };   // cRZDate (0x0091307C)
struct sRec_00921621 { uint32_t id, b, c, d; };

struct cSub8_00921621
{
	virtual void d0_00921621();
	virtual void d1_00921621();
	virtual void d2_00921621();
	virtual void Del_00921621(int flags);
};
struct cSysSvc_00921621 { bool QI_00921621(uint32_t iid, void **out); };   // 0x0091DD67

class cCheatMgr_00921621
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0
	virtual uint32_t AddRef();                               // 1 (0x94BC3F)
	virtual uint32_t Release();                              // 2
	virtual bool RegisterCheatCode_00921621(uint32_t id, const cIGZString &name);
	virtual bool UnregisterCheatCode_00921621(uint32_t id);
	virtual bool AddNotification_00921621(cIGZUnknown *target, uint32_t id);
	virtual bool RemoveNotification_00921621(cIGZUnknown *target, uint32_t id);
	virtual bool AddNotification2_00921621(cIGZUnknown *target, uint32_t id);
	virtual bool RemoveNotification2_00921621(cIGZUnknown *target, uint32_t id);
	virtual void EnableCheatCodeHistory_00921621(bool b);
	virtual void ClearCheatCodeHistory_00921621();
	virtual bool GetCheatCodeSaveData_00921621(void *buf, uint32_t *size);
	virtual bool SetCheatCodeSaveData_00921621(const void *buf, uint32_t size);
	virtual uint32_t GetListOfAllCheatStrings_00921621(cIGZString **out, uint32_t *count);
	virtual uint32_t HasUserUsedCheat_00921621(uint32_t id);
	virtual bool GetCheatState_00921621(uint32_t id);
	virtual uint32_t GetCheatsWithEnabledStates_00921621(uint32_t *ids, uint32_t *count);
	virtual bool SetCheatState_00921621(uint32_t id, bool state);
	virtual bool SetStateShouldBeSaved_00921621(uint32_t id, bool save);
	virtual void ClearAllEnabledCheatStates_00921621();
	virtual bool SendCheatNotifications_00921621(const cIGZString &str, uint32_t id);
	virtual uint32_t DoesCheatCodeMatch_00921621(const cIGZString &str, uint32_t *id);
	virtual bool DoDefaultCheatCodeProcessing(const cIGZString &str, uint32_t *id);
	virtual bool EnableCheatCodes_00921621(bool enable, const cIGZString &key);
	virtual bool GetCheatCodesEnabled_00921621();
	virtual bool GetCheatCodePassword_00921621(uint8_t *buf, uint32_t *len);
	virtual bool SetCheatCodePassword_00921621(uint8_t *buf, uint32_t len);
	virtual bool SetEnableDisableStrings_00921621(const cIGZString &a, const cIGZString &b);

	uint8_t pad4[0x20 - 4];
	uint32_t refCount;      // +0x20
	bool historyEnabled;    // +0x24
	char pad_0xad25[3];
	std::list<sCheat_00921621> cheats;       // +0x28
	std::list<sKey2_00921621> targets;       // +0x2c
	std::list<sKey2_00921621> targets2;      // +0x30
	std::set<uint32_t, sLessU_00921621> states;      // +0x34
	std::vector<sRec_00921621> history;      // +0x40
	void AddHistory_00921621(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	cCheatMgr_00921621 *Ctor_00921621();           // 0x00921970
	void Dtor_00921621();                 // 0x00921A6B
	cCheatMgr_00921621 *SDel_00921621(unsigned flags);   // 0x00921B02
	uint8_t *password;              // +0x4c
	uint32_t passwordLen;           // +0x50
	bool enabled;                   // +0x54
	char pad_0xad55[3];
	cRZString enableStr;            // +0x58
	cRZString disableStr;           // +0x6c
};

#pragma code_seg(".text$00921621")
bool cCheatMgr_00921621::DoDefaultCheatCodeProcessing(const cIGZString &str, uint32_t *id)
{
	*id = 0;
	if (enabled && DoesCheatCodeMatch_00921621(str, id))
	{
		sDate8_00921621 date;
		SendCheatNotifications_00921621(str, *id);
		AddHistory_00921621(*id, date.b, 0, 0);
		return true;
	}
	if (enableStr.empty() && disableStr.empty())
		return false;
	cRZString cmd_00921621(str);
	cmd_00921621.Trim();
	cmd_00921621.MakeLower();
	if (cmd_00921621.find(enableStr) == 0)
	{
		cRZString rest(cmd_00921621.Mid(enableStr.size(), (uint32_t)-1), cmd_00921621.size() - enableStr.size(), (uint32_t)-1);
		rest.LTrim();
		EnableCheatCodes_00921621(true, rest);
	}
	else if (cmd_00921621.find(disableStr) == 0)
	{
		cRZString rest(cmd_00921621.Mid(disableStr.size(), (uint32_t)-1), cmd_00921621.size() - disableStr.size(), (uint32_t)-1);
		rest.LTrim();
		EnableCheatCodes_00921621(false, rest);
	}
	else
		return false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
