// cSC4View3DWin_007EA6E0::UpdateSimulationClock
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

// cGZDate_007EA6E0 layout (reconstruction/src/o1/cGZDate_007EA6E0/GZDate.cpp): cRZDate_007EA6E0 {vptr, dateCode},
// cIGZDate_007EA6E0 vptr at +8, refCount at +0xc.
class cRZDate_007EA6E0
{
public:
	uint32_t Year() const;
	virtual void NameOfDayString_007EA6E0(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_007EA6E0(cRZString &out, uint32_t format) const;
	virtual void DateString_007EA6E0(cRZString &out, uint32_t format) const;
protected:
	uint32_t dateCode;
};
class cIGZDate_007EA6E0 : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void vfn_0x14_007EA6E0() = 0;
	virtual void Set(uint32_t dateCode) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate_007EA6E0 &src) = 0;
	virtual void Clone_007EA6E0(cIGZDate_007EA6E0 **out) = 0;
	virtual bool Between_007EA6E0(const cIGZDate_007EA6E0 &lower, const cIGZDate_007EA6E0 &upper) const = 0;
	virtual int CompareTo(const cIGZDate_007EA6E0 &other) const = 0;
	virtual uint32_t WeekDay_007EA6E0() const = 0;
	virtual uint32_t Year() const = 0;
	virtual uint32_t DayOfYear_007EA6E0() const = 0;
	virtual uint32_t DayOfMonth() const = 0;          // +0x3c
	virtual uint32_t FirstDayOfMonth_007EA6E0() const = 0;
	virtual uint32_t FirstDayOfMonth_007EA6E0(uint32_t month) const = 0;
	virtual uint32_t Hash() const = 0;
	virtual bool IsValid() const = 0;
	virtual int Leap_007EA6E0() const = 0;
	virtual void MaxDate_007EA6E0(const cIGZDate_007EA6E0 &other, cIGZDate_007EA6E0 &result) const = 0;
	virtual void MinDate_007EA6E0(const cIGZDate_007EA6E0 &other, cIGZDate_007EA6E0 &result) const = 0;
	virtual uint32_t Month() const = 0;               // +0x5c
};
class cGZDate_007EA6E0 : public cRZDate_007EA6E0, public cIGZDate_007EA6E0
{
public:
	cGZDate_007EA6E0();      // 0x00913177
	~cGZDate_007EA6E0();     // 0x009128BF
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void vfn_0x14_007EA6E0();
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_007EA6E0 &src);
	virtual void Clone_007EA6E0(cIGZDate_007EA6E0 **out);
	virtual bool Between_007EA6E0(const cIGZDate_007EA6E0 &lower, const cIGZDate_007EA6E0 &upper) const;
	virtual int CompareTo(const cIGZDate_007EA6E0 &other) const;
	virtual uint32_t WeekDay_007EA6E0() const;
	virtual uint32_t Year() const;    // 0x00912964
	virtual uint32_t DayOfYear_007EA6E0() const;
	virtual uint32_t DayOfMonth() const;          // +0x3c
	virtual uint32_t FirstDayOfMonth_007EA6E0() const;
	virtual uint32_t FirstDayOfMonth_007EA6E0(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap_007EA6E0() const;
	virtual void MaxDate_007EA6E0(const cIGZDate_007EA6E0 &other, cIGZDate_007EA6E0 &result) const;
	virtual void MinDate_007EA6E0(const cIGZDate_007EA6E0 &other, cIGZDate_007EA6E0 &result) const;
	virtual uint32_t Month() const;               // +0x5c
protected:
	uint32_t refCount;
};

struct LanguageUtility_007EA6E0 {   // as in 0x0078C3F0: slot 9 formats a time, slot 10 a date
	virtual void vfn_0x00_007EA6E0(); virtual void vfn_0x04_007EA6E0(); virtual void vfn_0x08_007EA6E0(); virtual void vfn_0x0c_007EA6E0();
	virtual void vfn_0x10_007EA6E0(); virtual void vfn_0x14_007EA6E0(); virtual void vfn_0x18_007EA6E0(); virtual void vfn_0x1c_007EA6E0();
	virtual void vfn_0x20_007EA6E0(); virtual void vfn_0x24_007EA6E0();
	virtual void FormatDate(uint32_t month, uint32_t day, uint32_t year, cIGZString &out, int flags);   // +0x28
};
struct LocaleService_007EA6E0 {
	virtual void vfn_0x00_007EA6E0(); virtual void vfn_0x04_007EA6E0(); virtual void vfn_0x08_007EA6E0(); virtual void vfn_0x0c_007EA6E0();
	virtual void vfn_0x10_007EA6E0(); virtual void vfn_0x14_007EA6E0(); virtual void vfn_0x18_007EA6E0(); virtual void vfn_0x1c_007EA6E0();
	virtual void vfn_0x20_007EA6E0(); virtual void vfn_0x24_007EA6E0(); virtual void vfn_0x28_007EA6E0(); virtual void vfn_0x2c_007EA6E0();
	virtual void vfn_0x30_007EA6E0(); virtual void vfn_0x34_007EA6E0(); virtual void vfn_0x38_007EA6E0(); virtual void vfn_0x3c_007EA6E0();
	virtual void vfn_0x40_007EA6E0(); virtual void vfn_0x44_007EA6E0(); virtual void vfn_0x48_007EA6E0(); virtual void vfn_0x4c_007EA6E0();
	virtual void vfn_0x50_007EA6E0(); virtual void vfn_0x54_007EA6E0(); virtual void vfn_0x58_007EA6E0(); virtual void vfn_0x5c_007EA6E0();
	virtual void vfn_0x60_007EA6E0(); virtual void vfn_0x64_007EA6E0(); virtual void vfn_0x68_007EA6E0(); virtual void vfn_0x6c_007EA6E0();
	virtual void vfn_0x70_007EA6E0(); virtual void vfn_0x74_007EA6E0(); virtual void vfn_0x78_007EA6E0(); virtual void vfn_0x7c_007EA6E0();
	virtual void vfn_0x80_007EA6E0(); virtual void vfn_0x84_007EA6E0(); virtual void vfn_0x88_007EA6E0(); virtual void vfn_0x8c_007EA6E0();
	virtual void vfn_0x90_007EA6E0(); virtual void vfn_0x94_007EA6E0();
	virtual LanguageUtility_007EA6E0 *GetLanguageUtility(int index);
};
LocaleService_007EA6E0 *RZGetService0054B7D5_007EA6E0();   // 0x00913D7A
struct Simulator_007EA6E0 {
	virtual void vfn_0x00_007EA6E0(); virtual void vfn_0x04_007EA6E0(); virtual void vfn_0x08_007EA6E0(); virtual void vfn_0x0c_007EA6E0();
	virtual void vfn_0x10_007EA6E0(); virtual void vfn_0x14_007EA6E0(); virtual void vfn_0x18_007EA6E0();
	virtual cIGZDate_007EA6E0 *GetSimDate();
};
struct cISC4Simulator_007EA6E0 {
	virtual void vfn_0x00_007EA6E0(); virtual void vfn_0x04_007EA6E0(); virtual void vfn_0x08_007EA6E0(); virtual void vfn_0x0c_007EA6E0();
	virtual void vfn_0x10_007EA6E0();
	virtual void GetSimStartDate(cIGZDate_007EA6E0 &out);
};
extern cISC4Simulator_007EA6E0 *DAT_00b43d5c_007EA6E0;
struct TextWin_007EA6E0 {
	virtual void vfn_0x00_007EA6E0(); virtual void vfn_0x04_007EA6E0(); virtual void vfn_0x08_007EA6E0(); virtual void vfn_0x0c_007EA6E0();
	virtual void SetText(const cIGZString &text);
};
class cSC4View3DWin_007EA6E0 {
public:
	char pad_0x0[0x154];
	Simulator_007EA6E0 *simulator;
	char pad_0x158[0x310 - 0x158];
	TextWin_007EA6E0 *clockText;
	void UpdateSimulationClock();
};
#pragma code_seg(".text$007EA6E0")
void cSC4View3DWin_007EA6E0::UpdateSimulationClock()
{
	if (clockText && simulator)
	{
		LanguageUtility_007EA6E0 *fmt = RZGetService0054B7D5_007EA6E0()->GetLanguageUtility(0);
		cIGZDate_007EA6E0 *simDate = simulator->GetSimDate();
		cRZString text;
		cGZDate_007EA6E0 start;
		DAT_00b43d5c_007EA6E0->GetSimStartDate(start);
		int years = simDate->Year() - start.Year();
		while (years > 10000)
			years -= 10000;
		fmt->FormatDate(simDate->Month(), simDate->DayOfMonth(), years, text, 0);
		clockText->SetText(text);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
