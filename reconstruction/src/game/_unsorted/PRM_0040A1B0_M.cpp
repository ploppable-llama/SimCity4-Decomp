// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV_0040A1B0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString_0040A1B0 : public cIGZUnknownNV_0040A1B0
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString_0040A1B0 *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString_0040A1B0 &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString_0040A1B0 &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString_0040A1B0 &operator=(const cIGZString_0040A1B0 &other) = 0;
	virtual void Copy(const cIGZString_0040A1B0 &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString_0040A1B0 &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_0040A1B0 &Append(const cIGZString_0040A1B0 &src) = 0;
	virtual cIGZString_0040A1B0 &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_0040A1B0 &Insert(uint32_t position, const cIGZString_0040A1B0 &src) = 0;
	virtual cIGZString_0040A1B0 &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_0040A1B0 &Replace(uint32_t position, const cIGZString_0040A1B0 &src) = 0;
	virtual cIGZString_0040A1B0 &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString_0040A1B0 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString_0040A1B0 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString_0040A1B0 &Sprintf(const char *format, ...) = 0;
};


// --- cRZString_0040A1B0 (work/w2_rzstring_v5.h)
class cRZString_0040A1B0 : public cIGZString_0040A1B0, public std::string
{
public:
	cRZString_0040A1B0() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_0040A1B0(const cRZString_0040A1B0 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString_0040A1B0(const char *src) : std::string(src), refCount(0) {}
	cRZString_0040A1B0(const char *src, uint32_t length);
	cRZString_0040A1B0(const cIGZString_0040A1B0 &src);
	cRZString_0040A1B0(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_0040A1B0(const std::string &src);
	cRZString_0040A1B0 &operator=(const cRZString_0040A1B0 &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString_0040A1B0() {}

	void MakeLower();
	cIGZString_0040A1B0 &CopyAssign(const cIGZString_0040A1B0 &other);   // 0x0090E230 (non-virtual alias of operator=)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString_0040A1B0 *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString_0040A1B0 &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString_0040A1B0 &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString_0040A1B0 &operator=(const cIGZString_0040A1B0 &other);
	virtual void Copy(const cIGZString_0040A1B0 &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString_0040A1B0 &Append(const char *src, uint32_t srcLen);
	virtual cIGZString_0040A1B0 &Append(const cIGZString_0040A1B0 &src);
	virtual cIGZString_0040A1B0 &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_0040A1B0 &Insert(uint32_t position, const cIGZString_0040A1B0 &src);
	virtual cIGZString_0040A1B0 &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_0040A1B0 &Replace(uint32_t position, const cIGZString_0040A1B0 &src);
	virtual cIGZString_0040A1B0 &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString_0040A1B0 &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString_0040A1B0 &needle, uint32_t position, bool caseSensitive) const;
	virtual cIGZString_0040A1B0 &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// ---- game.* Lua extensions at 0x409690-0x40AD10 (w25).
// Stand-in interfaces use offsets only; names from the Mac build / gzcom-dll headers.
struct lua_State_0040A1B0;
extern "C" double atan(double);
#pragma intrinsic(atan)

class cISCLua_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual int GetTop() = 0;                              // +0x18
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0;
	virtual int Type(int index) = 0;                       // +0x30
	virtual void S13() = 0;
	virtual bool IsNumber(int index) = 0;                  // +0x38
	virtual void S15() = 0; virtual void S16() = 0;
	virtual int S17(int index) = 0;                        // +0x44
	virtual void S18() = 0; virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual double ToNumber(int index) = 0;                // +0x5c
	virtual const char *ToString(int index) = 0;           // +0x60
	virtual void S25() = 0; virtual void S26() = 0;
	virtual int S27(int index) = 0;                        // +0x6c
	virtual class cISC4AdviceSubjectI_0040A1B0 *S28(int index) = 0; // +0x70
	virtual void S29() = 0;
	virtual void PushNil() = 0;                            // +0x78
	virtual void PushNumber(double v) = 0;                 // +0x7c
	virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37() = 0; virtual void S38() = 0;
	virtual void S39() = 0; virtual void S40() = 0; virtual void S41() = 0; virtual void S42() = 0;
	virtual void S43() = 0; virtual void S44() = 0; virtual void S45() = 0; virtual void S46() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53() = 0; virtual void S54() = 0;
	virtual void S55() = 0; virtual void S56() = 0; virtual void S57() = 0; virtual void S58() = 0;
	virtual void S59() = 0; virtual void S60() = 0; virtual void S61() = 0; virtual void S62() = 0;
	virtual void S63() = 0; virtual void S64() = 0; virtual void S65() = 0; virtual void S66() = 0;
	virtual void S67() = 0; virtual void S68() = 0;
	virtual void PushUserData(cIGZUnknown *obj, int tag) = 0;   // +0x114
	virtual void S70() = 0; virtual void S71() = 0; virtual void S72() = 0;
	virtual bool S73(int index) = 0;                       // +0x124
};

class cISC4AdviceSubjectI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0; virtual void S07() = 0;
	virtual cIGZUnknown *GetObject() = 0;                  // +0x20
	virtual uint32_t GetData1() = 0;                       // +0x24
	virtual void S10() = 0; virtual void S11() = 0; virtual void S12() = 0;
	virtual bool Clone(cISC4AdviceSubjectI_0040A1B0 **out) = 0;     // +0x34
};

class cISC4AdviceI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual int GetAdvisorID() = 0;                        // +0x2C
	virtual void S12() = 0; virtual void S13() = 0;
	virtual bool SetFlags(int flags, bool on) = 0;         // +0x38
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0;
	virtual void S18() = 0; virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0;
	virtual void S22() = 0; virtual void S23() = 0; virtual void S24() = 0;
	virtual cISC4AdviceSubjectI_0040A1B0 *GetEventSubject() = 0;    // +0x64
	virtual int GetEventID() = 0;                          // +0x68
};

struct sPct_0040A1B0 { sPct_0040A1B0() {} float v; };   // SC4Percentage (0..1)
class cISC4MySimI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0;
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37() = 0; virtual void S38() = 0;
	virtual void S39() = 0; virtual void S40() = 0; virtual void S41() = 0; virtual void S42() = 0;
	virtual void S43() = 0; virtual void S44() = 0; virtual void S45() = 0; virtual void S46() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0;
	virtual int DistanceToClosest(uint32_t type) = 0;          // +0xC8
	virtual int DistanceToClosestSpecial(uint32_t type) = 0;   // +0xCC
	virtual sPct_0040A1B0 LocalSchoolGrade(uint32_t type) = 0;          // +0xD0
	virtual sPct_0040A1B0 LocalHospitalGrade(uint32_t type) = 0;        // +0xD4
	virtual void S54() = 0; virtual void S55() = 0; virtual void S56() = 0; virtual void S57() = 0;
	virtual void S58() = 0; virtual void S59() = 0; virtual void S60() = 0; virtual void S61() = 0;
	virtual void S62() = 0; virtual void S63() = 0; virtual void S64() = 0; virtual void S65() = 0;
	virtual void S66() = 0;
	virtual bool CreateDispatchTool() = 0;                     // +0x10C
};

class cISC4AdviceI_0040A1B0;
class cISC4AdvisorI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual cIGZString_0040A1B0 *GetName() = 0;                     // +0x18
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0;
	virtual bool RetireAdvice(cISC4AdviceI_0040A1B0 *advice) = 0;   // +0x50
};

class cISC4GroupObjectI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0;
	virtual bool IsInGroup(int group) = 0;                 // +0x58
};
class cINdCancelI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0;
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0;
	virtual void Cancel() = 0;                             // +0x88
};
class cRZRandom_0040A1B0
{
public:
	double RandomDoubleRangeUniform(double lower, double upper);   // 0x00913761
};

class cSC4AdvisorSystemI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual cISC4AdvisorI_0040A1B0 *GetAdvisor(int id) = 0;         // +0x1C
	virtual void S08() = 0;
	virtual cRZRandom_0040A1B0 *GetRandom() = 0;                    // +0x24
	virtual void S10() = 0; virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0;
	virtual void S14() = 0; virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0;
	virtual void S18() = 0; virtual void S19() = 0;
	virtual cISC4AdviceI_0040A1B0 *GetContextAdvice() = 0;          // +0x50
	virtual void S21() = 0;
	virtual int S22(int index) = 0;                        // +0x58
};
extern cSC4AdvisorSystemI_0040A1B0 *gAdvisorSystem;   // 0x00B207C0

class cISC4OrdinanceI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual int64_t GetEnactmentIncome() = 0;              // +0x2C
	virtual int64_t GetRetracmentIncome() = 0;             // +0x30
	virtual void S13() = 0; virtual void S14() = 0; virtual void S15() = 0; virtual void S16() = 0;
	virtual void S17() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual int64_t GetMonthlyAdjustedIncome() = 0;        // +0x50
};
class cISC4OrdinanceSimI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual bool IsOrdinanceAvailable(uint32_t id) = 0;    // +0x1C
	virtual bool IsOrdinanceOn(uint32_t id) = 0;           // +0x20
	virtual void S09() = 0; virtual void S10() = 0; virtual void S11() = 0; virtual void S12() = 0;
	virtual bool SetOrdinanceOn(uint32_t id, bool on) = 0; // +0x34
	virtual void S14() = 0; virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0;
	virtual void S18() = 0; virtual void S19() = 0;
	virtual cISC4OrdinanceI_0040A1B0 *GetOrdinanceByID(uint32_t id) = 0;   // +0x50
};
extern cISC4OrdinanceSimI_0040A1B0 *gOrdinanceSim;   // 0x00B43D90

// the history warehouse (cISC4HistoryWarehouse, global 0x00B43DC0)
class cIGZDate_0040A1B0;
class cISC4HistoryWarehouseI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0;
	virtual bool GetCount(uint32_t type, const cIGZDate_0040A1B0 &start, const cIGZDate_0040A1B0 &end, float &count) = 0;   // +0x14
	virtual bool GetTrend(uint32_t type, const cIGZDate_0040A1B0 &start, const cIGZDate_0040A1B0 &end, float &m, float &b) = 0;   // +0x18
	virtual void S07() = 0;
	virtual bool GetPoint(uint32_t type, const cIGZDate_0040A1B0 &date, float &value) = 0;   // +0x20
};
extern cISC4HistoryWarehouseI_0040A1B0 *gHistory;   // 0x00B43DC0

// the date service (global 0x00B43D5C): GetCurrentDate() at +0x1C
class cIDateServiceI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual cIGZDate_0040A1B0 *GetCurrentDate() = 0;                // +0x1C
};
extern cIDateServiceI_0040A1B0 *gDateService;   // 0x00B43D5C

class cRZDate_0040A1B0
{
public:
	cRZDate_0040A1B0();
	virtual void NameOfDayString(cRZString_0040A1B0 &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString_0040A1B0 &out, uint32_t format) const;
	virtual void DateString(cRZString_0040A1B0 &out, uint32_t format) const;
protected:
	uint32_t dateCode;
};
class cIGZDate_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03(); virtual void S04(); virtual void S05(); virtual void S06();
	virtual void S07(); virtual void S08(); virtual void S09(); virtual void S10();
	virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18();
	virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22();
	virtual void S23(); virtual void S24(); virtual void S25();
	virtual uint32_t DayNumber() const = 0;
};
class cGZDate_0040A1B0 : public cRZDate_0040A1B0, public cIGZDate_0040A1B0
{
public:
	cGZDate_0040A1B0(const cIGZDate_0040A1B0 &d);
	cGZDate_0040A1B0(uint32_t dateCode);
	virtual ~cGZDate_0040A1B0();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t DayNumber() const;
protected:
	uint32_t refCount;
};

class cSC4RewardAdvisorI_0040A1B0 : public cIGZUnknown
{
public:
	bool Fn411F50(int id);     // 0x00411F50
	int Fn411F10(int id);      // 0x00411F10
};
unsigned long __cdecl RZHexToULong(const char *text);      // 0x0090FCEF
int __cdecl CombineGuids(int a, int b);                    // 0x004177B0

struct sCondStatus_0040A1B0
{
	uint8_t status;
	uint16_t flags;
	cRZString_0040A1B0 name;
};
class cISC4CivicSimI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual const sCondStatus_0040A1B0 *GetStatus(int guid) = 0;                  // +0x18
};
extern cISC4CivicSimI_0040A1B0 *gCivicSim;       // 0x00B43DB4

class cSimMgrI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0;
	virtual int GetDifficulty() = 0;                       // +0x60
};
extern cSimMgrI_0040A1B0 *gSimMgr;     // 0x00B43CEC

class cITutorialI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0;
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0;
	virtual cIGZUnknown *GetTutorialData() = 0;            // +0x90
};
extern cITutorialI_0040A1B0 *gGame;     // 0x00B43C94 (inferred: the object whose +0x90 slot returns the tutorial data)

class cITutorialDataI_0040A1B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0;
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37() = 0; virtual void S38() = 0;
	virtual void S39() = 0; virtual void S40() = 0; virtual void S41() = 0; virtual void S42() = 0;
	virtual void S43() = 0; virtual void S44() = 0; virtual void S45() = 0; virtual void S46() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53() = 0; virtual void S54() = 0;
	virtual void S55() = 0; virtual void S56() = 0; virtual void S57() = 0; virtual void S58() = 0;
	virtual void S59() = 0; virtual void S60() = 0; virtual void S61() = 0; virtual void S62() = 0;
	virtual void S63() = 0; virtual void S64() = 0;
	virtual int GetLesson() = 0;                           // +0x104
};

// message stand-ins (same shape as in SC4Advisor.cpp)
class cRZMessage2Standard_0040A1B0 : public cIGZUnknown
{
public:
	cRZMessage2Standard_0040A1B0();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad_0x4[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq(const cRZMessage2Standard_0040A1B0 &other) const;
	virtual bool OpLess(const cRZMessage2Standard_0040A1B0 &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString_0040A1B0 *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2_0040A1B0 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard_0040A1B0 *msg) = 0;   // +0x0C
	virtual bool MessagePost(cRZMessage2Standard_0040A1B0 *msg, bool pushFront) = 0;   // +0x10
};
extern cIGZMessageServer2_0040A1B0 *gMessageServer;   // 0x00B43CCC

template <class T_0040A1B0> class cAdvRef_0040A1B0
{
public:
	cAdvRef_0040A1B0() : p(0) {}
	~cAdvRef_0040A1B0() { if (p) p->Release(); }
	void **AsPPVoid()
	{
		if (p)
		{
			T_0040A1B0 *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T_0040A1B0 *operator->() const { return p; }
	operator T_0040A1B0 *() const { return p; }
	T_0040A1B0 *p;
};

struct sLuaRef_0040A1B0
{
	cISCLua_0040A1B0 *p;
	sLuaRef_0040A1B0(lua_State_0040A1B0 *L) : p(0)
	{
		cIGZUnknown *w = ((cIGZUnknown **)L)[-1];
		if (w)
			w->QueryInterface(0xEA10C4A2, (void **)&p);
	}
	~sLuaRef_0040A1B0() { if (p) p->Release(); }
	cISCLua_0040A1B0 *operator->() const { return p; }
};

#pragma code_seg(".text$0040A1B0")
int __cdecl LUAExtension_building_is_group(lua_State_0040A1B0 *L)
{
    sLuaRef_0040A1B0 lua(L);
    gAdvisorSystem->GetContextAdvice();
    if (lua->GetTop() > 1 && lua->S73(1) && lua->IsNumber(2))
    {
        cISC4AdviceSubjectI_0040A1B0 *subject = lua->S28(1);
        int group = (int)lua->ToNumber(2);
        cRZAutoRefCount<cISC4GroupObjectI_0040A1B0> obj;
        if (subject && subject->GetObject())
        {
            if ((subject->GetObject())->QueryInterface(0x26BB767E, obj.AsPPVoid()) && obj->IsInGroup(group))
            {
                lua->PushNumber(1.0);
                return 1;
            }
        }
    }
    lua->PushNil();
    return 1;
}
#pragma code_seg()
