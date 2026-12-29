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
template <class T> struct W_prmw_0040A6B0 { T v; W_prmw_0040A6B0() {} W_prmw_0040A6B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0040A6B0 &operator=(T x) { v = x; return *this; } };
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cIGZString &CopyAssign_0040A6B0(const cIGZString &other);   // 0x0090E230 (non-virtual alias of operator=)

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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// ---- game.* Lua extensions at 0x409690-0x40AD10 (w25).
// Stand-in interfaces use offsets only; names from the Mac build / gzcom-dll headers.
struct lua_State_0040A6B0;
extern "C" double atan(double);
#pragma intrinsic(atan)

class cISCLua_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0;
	virtual int GetTop() = 0;                              // +0x18
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0;
	virtual int Type(int index) = 0;                       // +0x30
	virtual void S13_0040A6B0() = 0;
	virtual bool IsNumber(int index) = 0;                  // +0x38
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0;
	virtual int S17_0040A6B0(int index) = 0;                        // +0x44
	virtual void S18() = 0; virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual double ToNumber(int index) = 0;                // +0x5c
	virtual const char *ToString_0040A6B0(int index) = 0;           // +0x60
	virtual void S25() = 0; virtual void S26() = 0;
	virtual int S27(int index) = 0;                        // +0x6c
	virtual class cISC4AdviceSubjectI_0040A6B0 *S28(int index) = 0; // +0x70
	virtual void S29() = 0;
	virtual void PushNil() = 0;                            // +0x78
	virtual void PushNumber(double v) = 0;                 // +0x7c
	virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37_0040A6B0() = 0; virtual void S38() = 0;
	virtual void S39_0040A6B0() = 0; virtual void S40() = 0; virtual void S41_0040A6B0() = 0; virtual void S42() = 0;
	virtual void S43_0040A6B0() = 0; virtual void S44_0040A6B0() = 0; virtual void S45_0040A6B0() = 0; virtual void S46_0040A6B0() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53_0040A6B0() = 0; virtual void S54_0040A6B0() = 0;
	virtual void S55_0040A6B0() = 0; virtual void S56_0040A6B0() = 0; virtual void S57_0040A6B0() = 0; virtual void S58_0040A6B0() = 0;
	virtual void S59_0040A6B0() = 0; virtual void S60_0040A6B0() = 0; virtual void S61_0040A6B0() = 0; virtual void S62_0040A6B0() = 0;
	virtual void S63_0040A6B0() = 0; virtual void S64_0040A6B0() = 0; virtual void S65_0040A6B0() = 0; virtual void S66_0040A6B0() = 0;
	virtual void S67_0040A6B0() = 0; virtual void S68_0040A6B0() = 0;
	virtual void PushUserData_0040A6B0(cIGZUnknown *obj, int tag) = 0;   // +0x114
	virtual void S70_0040A6B0() = 0; virtual void S71_0040A6B0() = 0; virtual void S72_0040A6B0() = 0;
	virtual bool S73_0040A6B0(int index) = 0;                       // +0x124
};

class cISC4AdviceSubjectI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0; virtual void S07_0040A6B0() = 0;
	virtual cIGZUnknown *GetObject_0040A6B0() = 0;                  // +0x20
	virtual uint32_t GetData1_0040A6B0() = 0;                       // +0x24
	virtual void S10_0040A6B0() = 0; virtual void S11_0040A6B0() = 0; virtual void S12() = 0;
	virtual bool Clone_0040A6B0(cISC4AdviceSubjectI_0040A6B0 **out) = 0;     // +0x34
};

class cISC4AdviceI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual int GetAdvisorID() = 0;                        // +0x2C
	virtual void S12() = 0; virtual void S13_0040A6B0() = 0;
	virtual bool SetFlags_0040A6B0(int flags, bool on) = 0;         // +0x38
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0;
	virtual void S18() = 0; virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0;
	virtual void S22() = 0; virtual void S23() = 0; virtual void S24() = 0;
	virtual cISC4AdviceSubjectI_0040A6B0 *GetEventSubject_0040A6B0() = 0;    // +0x64
	virtual int GetEventID_0040A6B0() = 0;                          // +0x68
};

struct sPct_0040A6B0 { sPct_0040A6B0() {} W_prmw_0040A6B0<float> v; };   // SC4Percentage (0..1)
class cISC4MySimI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30_0040A6B0() = 0;
	virtual void S31_0040A6B0() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37_0040A6B0() = 0; virtual void S38() = 0;
	virtual void S39_0040A6B0() = 0; virtual void S40() = 0; virtual void S41_0040A6B0() = 0; virtual void S42() = 0;
	virtual void S43_0040A6B0() = 0; virtual void S44_0040A6B0() = 0; virtual void S45_0040A6B0() = 0; virtual void S46_0040A6B0() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0;
	virtual int DistanceToClosest_0040A6B0(uint32_t type) = 0;          // +0xC8
	virtual int DistanceToClosestSpecial_0040A6B0(uint32_t type) = 0;   // +0xCC
	virtual sPct_0040A6B0 LocalSchoolGrade_0040A6B0(uint32_t type) = 0;          // +0xD0
	virtual sPct_0040A6B0 LocalHospitalGrade(uint32_t type) = 0;        // +0xD4
	virtual void S54_0040A6B0() = 0; virtual void S55_0040A6B0() = 0; virtual void S56_0040A6B0() = 0; virtual void S57_0040A6B0() = 0;
	virtual void S58_0040A6B0() = 0; virtual void S59_0040A6B0() = 0; virtual void S60_0040A6B0() = 0; virtual void S61_0040A6B0() = 0;
	virtual void S62_0040A6B0() = 0; virtual void S63_0040A6B0() = 0; virtual void S64_0040A6B0() = 0; virtual void S65_0040A6B0() = 0;
	virtual void S66_0040A6B0() = 0;
	virtual bool CreateDispatchTool_0040A6B0() = 0;                     // +0x10C
};

class cISC4AdviceI_0040A6B0;
class cISC4AdvisorI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0;
	virtual cIGZString *GetName_0040A6B0() = 0;                     // +0x18
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0;
	virtual bool RetireAdvice_0040A6B0(cISC4AdviceI_0040A6B0 *advice) = 0;   // +0x50
};

class cISC4GroupObjectI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0;
	virtual bool IsInGroup_0040A6B0(int group) = 0;                 // +0x58
};
class cINdCancelI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30_0040A6B0() = 0;
	virtual void S31_0040A6B0() = 0; virtual void S32() = 0; virtual void S33() = 0;
	virtual void Cancel_0040A6B0() = 0;                             // +0x88
};
class cRZRandom_0040A6B0
{
public:
	double RandomDoubleRangeUniform_0040A6B0(double lower, double upper);   // 0x00913761
};

class cSC4AdvisorSystemI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual cISC4AdvisorI_0040A6B0 *GetAdvisor(int id) = 0;         // +0x1C
	virtual void S08() = 0;
	virtual cRZRandom_0040A6B0 *GetRandom_0040A6B0() = 0;                    // +0x24
	virtual void S10_0040A6B0() = 0; virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0;
	virtual void S14_0040A6B0() = 0; virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0;
	virtual void S18() = 0; virtual void S19() = 0;
	virtual cISC4AdviceI_0040A6B0 *GetContextAdvice() = 0;          // +0x50
	virtual void S21() = 0;
	virtual int S22(int index) = 0;                        // +0x58
};
extern cSC4AdvisorSystemI_0040A6B0 *gAdvisorSystem_0040A6B0;   // 0x00B207C0

class cISC4OrdinanceI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual int64_t GetEnactmentIncome_0040A6B0() = 0;              // +0x2C
	virtual int64_t GetRetracmentIncome_0040A6B0() = 0;             // +0x30
	virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0; virtual void S15_0040A6B0() = 0; virtual void S16() = 0;
	virtual void S17_0040A6B0() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual int64_t GetMonthlyAdjustedIncome_0040A6B0() = 0;        // +0x50
};
class cISC4OrdinanceSimI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual bool IsOrdinanceAvailable_0040A6B0(uint32_t id) = 0;    // +0x1C
	virtual bool IsOrdinanceOn_0040A6B0(uint32_t id) = 0;           // +0x20
	virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0; virtual void S11_0040A6B0() = 0; virtual void S12() = 0;
	virtual bool SetOrdinanceOn_0040A6B0(uint32_t id, bool on) = 0; // +0x34
	virtual void S14_0040A6B0() = 0; virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0;
	virtual void S18() = 0; virtual void S19() = 0;
	virtual cISC4OrdinanceI_0040A6B0 *GetOrdinanceByID_0040A6B0(uint32_t id) = 0;   // +0x50
};
extern cISC4OrdinanceSimI_0040A6B0 *gOrdinanceSim_0040A6B0;   // 0x00B43D90

// the history warehouse (cISC4HistoryWarehouse, global 0x00B43DC0)
class cIGZDate_0040A6B0;
class cISC4HistoryWarehouseI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0;
	virtual bool GetCount(uint32_t type, const cIGZDate_0040A6B0 &start, const cIGZDate_0040A6B0 &end, float &count) = 0;   // +0x14
	virtual bool GetTrend_0040A6B0(uint32_t type, const cIGZDate_0040A6B0 &start, const cIGZDate_0040A6B0 &end, float &m, float &b) = 0;   // +0x18
	virtual void S07_0040A6B0() = 0;
	virtual bool GetPoint_0040A6B0(uint32_t type, const cIGZDate_0040A6B0 &date, float &value) = 0;   // +0x20
};
extern cISC4HistoryWarehouseI_0040A6B0 *gHistory_0040A6B0;   // 0x00B43DC0

// the date service (global 0x00B43D5C): GetCurrentDate_0040A6B0() at +0x1C
class cIDateServiceI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual cIGZDate_0040A6B0 *GetCurrentDate_0040A6B0() = 0;                // +0x1C
};
extern cIDateServiceI_0040A6B0 *gDateService_0040A6B0;   // 0x00B43D5C

class cRZDate_0040A6B0
{
public:
	cRZDate_0040A6B0();
	virtual void NameOfDayString_0040A6B0(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_0040A6B0(cRZString &out, uint32_t format) const;
	virtual void DateString_0040A6B0(cRZString &out, uint32_t format) const;
protected:
	uint32_t dateCode;
};
class cIGZDate_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03(); virtual void S04(); virtual void S05_0040A6B0(); virtual void S06_0040A6B0();
	virtual void S07_0040A6B0(); virtual void S08(); virtual void S09_0040A6B0(); virtual void S10_0040A6B0();
	virtual void S11_0040A6B0(); virtual void S12(); virtual void S13_0040A6B0(); virtual void S14_0040A6B0();
	virtual void S15_0040A6B0(); virtual void S16(); virtual void S17_0040A6B0(); virtual void S18();
	virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22();
	virtual void S23(); virtual void S24(); virtual void S25();
	virtual uint32_t DayNumber_0040A6B0() const = 0;
};
class cGZDate_0040A6B0 : public cRZDate_0040A6B0, public cIGZDate_0040A6B0
{
public:
	cGZDate_0040A6B0(const cIGZDate_0040A6B0 &d);
	cGZDate_0040A6B0(uint32_t dateCode);
	virtual ~cGZDate_0040A6B0();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t DayNumber_0040A6B0() const;
protected:
	uint32_t refCount;
};

class cSC4RewardAdvisorI_0040A6B0 : public cIGZUnknown
{
public:
	bool Fn411F50_0040A6B0(int id);     // 0x00411F50
	int Fn411F10_0040A6B0(int id);      // 0x00411F10
};
unsigned long __cdecl RZHexToULong_0040A6B0(const char *text);      // 0x0090FCEF
int __cdecl CombineGuids_0040A6B0(int a, int b);                    // 0x004177B0

struct sCondStatus_0040A6B0
{
	uint8_t status;
	uint16_t flags;
	cRZString name;
};
class cISC4CivicSimI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0;
	virtual const sCondStatus_0040A6B0 *GetStatus_0040A6B0(int guid) = 0;                  // +0x18
};
extern cISC4CivicSimI_0040A6B0 *gCivicSim_0040A6B0;       // 0x00B43DB4

class cSimMgrI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0;
	virtual int GetDifficulty_0040A6B0() = 0;                       // +0x60
};
extern cSimMgrI_0040A6B0 *gSimMgr_0040A6B0;     // 0x00B43CEC

class cITutorialI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30_0040A6B0() = 0;
	virtual void S31_0040A6B0() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0;
	virtual cIGZUnknown *GetTutorialData_0040A6B0() = 0;            // +0x90
};
extern cITutorialI_0040A6B0 *gGame_0040A6B0;     // 0x00B43C94 (inferred: the object whose +0x90 slot returns the tutorial data)

class cITutorialDataI_0040A6B0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040A6B0() = 0; virtual void S06_0040A6B0() = 0;
	virtual void S07_0040A6B0() = 0; virtual void S08() = 0; virtual void S09_0040A6B0() = 0; virtual void S10_0040A6B0() = 0;
	virtual void S11_0040A6B0() = 0; virtual void S12() = 0; virtual void S13_0040A6B0() = 0; virtual void S14_0040A6B0() = 0;
	virtual void S15_0040A6B0() = 0; virtual void S16() = 0; virtual void S17_0040A6B0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30_0040A6B0() = 0;
	virtual void S31_0040A6B0() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37_0040A6B0() = 0; virtual void S38() = 0;
	virtual void S39_0040A6B0() = 0; virtual void S40() = 0; virtual void S41_0040A6B0() = 0; virtual void S42() = 0;
	virtual void S43_0040A6B0() = 0; virtual void S44_0040A6B0() = 0; virtual void S45_0040A6B0() = 0; virtual void S46_0040A6B0() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53_0040A6B0() = 0; virtual void S54_0040A6B0() = 0;
	virtual void S55_0040A6B0() = 0; virtual void S56_0040A6B0() = 0; virtual void S57_0040A6B0() = 0; virtual void S58_0040A6B0() = 0;
	virtual void S59_0040A6B0() = 0; virtual void S60_0040A6B0() = 0; virtual void S61_0040A6B0() = 0; virtual void S62_0040A6B0() = 0;
	virtual void S63_0040A6B0() = 0; virtual void S64_0040A6B0() = 0;
	virtual int GetLesson_0040A6B0() = 0;                           // +0x104
};

// message stand-ins (same shape as in SC4Advisor.cpp)
class cRZMessage2Standard_0040A6B0 : public cIGZUnknown
{
public:
	cRZMessage2Standard_0040A6B0();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad_0x4[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_0040A6B0() const;
	virtual void SetType_0040A6B0(uint32_t type);                 // +0x14
	virtual bool OpEq_0040A6B0(const cRZMessage2Standard_0040A6B0 &other) const;
	virtual bool OpLess_0040A6B0(const cRZMessage2Standard_0040A6B0 &other) const;
	virtual bool GetHasData1_0040A6B0() const;
	virtual uint32_t GetData1_0040A6B0() const;
	virtual void *GetVoid1_0040A6B0() const;
	virtual void SetData1_0040A6B0(uint32_t data);                // +0x2C
	virtual void SetVoid1_0040A6B0(void *data);
	virtual bool GetHasData2_0040A6B0() const;
	virtual uint32_t GetData2_0040A6B0() const;
	virtual void *GetVoid2_0040A6B0() const;
	virtual void SetData2_0040A6B0(uint32_t data);
	virtual void SetVoid2_0040A6B0(void *data);
	virtual bool GetHasData3_0040A6B0() const;
	virtual uint32_t GetData3_0040A6B0() const;
	virtual void *GetVoid3_0040A6B0() const;
	virtual void SetData3_0040A6B0(uint32_t data);
	virtual void SetVoid3_0040A6B0(void *data);
	virtual bool GetHasData4_0040A6B0() const;
	virtual uint32_t GetData4_0040A6B0() const;
	virtual void *GetVoid4_0040A6B0() const;
	virtual void SetData4_0040A6B0(uint32_t data);
	virtual void SetVoid4_0040A6B0(void *data);
	virtual bool GetHasString_0040A6B0() const;
	virtual bool GetString_0040A6B0(uint32_t iid, void **outPtr);
	virtual void SetString_0040A6B0(cIGZString *str);
	virtual bool GetHasIGZUnknown_0040A6B0() const;
	virtual cIGZUnknown *GetIGZUnknown_0040A6B0();
	virtual void SetIGZUnknown_0040A6B0(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2_0040A6B0 : public cIGZUnknown
{
public:
	virtual bool MessageSend_0040A6B0(cRZMessage2Standard_0040A6B0 *msg) = 0;   // +0x0C
	virtual bool MessagePost_0040A6B0(cRZMessage2Standard_0040A6B0 *msg, bool pushFront) = 0;   // +0x10
};
extern cIGZMessageServer2_0040A6B0 *gMessageServer_0040A6B0;   // 0x00B43CCC

template <class T> class cAdvRef_0040A6B0
{
public:
	cAdvRef_0040A6B0() : p(0) {}
	~cAdvRef_0040A6B0() { if (p) p->Release(); }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sLuaRef_0040A6B0
{
	cISCLua_0040A6B0 *p;
	sLuaRef_0040A6B0(lua_State_0040A6B0 *L) : p(0)
	{
		cIGZUnknown *w = ((cIGZUnknown **)L)[-1];
		if (w)
			w->QueryInterface(0xEA10C4A2, (void **)&p);
	}
	~sLuaRef_0040A6B0() { if (p) p->Release(); }
	cISCLua_0040A6B0 *operator->() const { return p; }
};

#pragma code_seg(".text$0040A6B0")
int __cdecl LUAExtension_mysim_local_hospital_grade_0040A6B0(lua_State_0040A6B0 *L)
{
    int type;
    sLuaRef_0040A6B0 lua_0040A6B0(L);
    cSC4AdvisorSystemI_0040A6B0 *sys = gAdvisorSystem_0040A6B0;
    cISC4AdvisorI_0040A6B0 *advisor = sys->GetAdvisor(sys->GetContextAdvice()->GetAdvisorID());
    cISC4MySimI_0040A6B0 *mysim;
    if (lua_0040A6B0->GetTop() <= 0 || !lua_0040A6B0->IsNumber(-1) || !advisor || !advisor->QueryInterface(0x0A1DA42F, (void **)&mysim))
    {
        lua_0040A6B0->PushNil();
        return 1;
    }
    else
    {
        type = (int)lua_0040A6B0->ToNumber(-1);
        lua_0040A6B0->PushNumber(mysim->LocalHospitalGrade(type).v * 100.0f);
        mysim->Release();
    }
    return 1;
}
#pragma code_seg()
