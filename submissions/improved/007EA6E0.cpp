#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

// cGZDate layout (reconstruction/src/o1/cGZDate/GZDate.cpp): cRZDate {vptr, dateCode},
// cIGZDate vptr at +8, refCount at +0xc.
class cRZDate
{
public:
	uint32_t Year() const;
	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;
protected:
	uint32_t dateCode;
};
class cIGZDate : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void vfn_0x14() = 0;
	virtual void Set(uint32_t dateCode) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate &src) = 0;
	virtual void Clone(cIGZDate **out) = 0;
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const = 0;
	virtual int CompareTo(const cIGZDate &other) const = 0;
	virtual uint32_t WeekDay() const = 0;
	virtual uint32_t Year() const = 0;
};
class cGZDate : public cRZDate, public cIGZDate
{
public:
	cGZDate();      // 0x00913177
	~cGZDate();     // 0x009128BF
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void vfn_0x14();
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate &src);
	virtual void Clone(cIGZDate **out);
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const;
	virtual int CompareTo(const cIGZDate &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;    // 0x00912964
protected:
	uint32_t refCount;
};

struct NumberFormatter {   // TODO(layout): role guessed from use
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetValue(int value);
};
struct LocaleService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual NumberFormatter *GetFormatter(int index);
};
LocaleService *RZGetService0054B7D5();   // 0x00913D7A
struct SimDate {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual int Year();
	virtual void vfn_0x38();
	virtual int FormatYear(int year, cIGZString &out, int flags);
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int vfn_0x5c(int v);
};
struct Simulator {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual SimDate *GetSimDate();
};
struct App {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void GetStartDate(cIGZDate &out);
};
extern App *DAT_00b43d5c;
struct TextWin {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void SetText(const cIGZString &text);
};
class cSC4View3DWin {
public:
	char pad_0x0[0x154];
	Simulator *simulator;
	char pad_0x158[0x310 - 0x158];
	TextWin *clockText;
	void UpdateSimulationClock();
};
#pragma code_seg(".text$007EA6E0")
void cSC4View3DWin::UpdateSimulationClock()
{
	if (clockText && simulator)
	{
		NumberFormatter *fmt = RZGetService0054B7D5()->GetFormatter(0);
		SimDate *simDate = simulator->GetSimDate();
		cRZString text;
		cGZDate start;
		DAT_00b43d5c->GetStartDate(start);
		int years = simDate->Year() - start.Year();
		while (years > 10000)
			years -= 10000;
		int r = simDate->vfn_0x5c(simDate->FormatYear(years, text, 0));
		fmt->SetValue(r);
		clockText->SetText(text);
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007EA6E0
