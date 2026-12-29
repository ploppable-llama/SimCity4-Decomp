// 006CF9C0 UpdateCost calls the file-static custom-convention helper 006CF5C0
// (ecx = target, stack args, caller cleans), so both live in this file.
// This file supersedes dec/gm1232_006CF5C0_m.cpp (same 006CF5C0 body).
typedef unsigned int uint32_t;
struct G1232U_006CF5C0 { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct G1232Ref_006CF5C0 { G1232U_006CF5C0 *p; G1232Ref_006CF5C0() : p(0) {} ~G1232Ref_006CF5C0() { if (p) p->Release(); } void **PP() { return (void **)&p; } };
struct G1232Msg_006CF5C0 {
    virtual void m0_006CF5C0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void m3_006CF5C0(); virtual void m4_006CF5C0();
    virtual void SetType(uint32_t); virtual void m6_006CF5C0(); virtual void m7_006CF5C0(); virtual void m8_006CF5C0(); virtual void m9_006CF5C0(); virtual void m10_006CF5C0();
    virtual void SetData1(uint32_t);
    virtual void n12_006CF5C0(); virtual void n13_006CF5C0(); virtual void n14_006CF5C0(); virtual void n15_006CF5C0(); virtual void n16_006CF5C0(); virtual void n17_006CF5C0(); virtual void n18_006CF5C0(); virtual void n19_006CF5C0();
    virtual void n20_006CF5C0(); virtual void n21_006CF5C0(); virtual void n22_006CF5C0(); virtual void n23_006CF5C0(); virtual void n24_006CF5C0(); virtual void n25_006CF5C0(); virtual void n26_006CF5C0(); virtual void n27_006CF5C0();
    virtual void n28_006CF5C0(); virtual void n29_006CF5C0(); virtual void n30_006CF5C0(); virtual void n31_006CF5C0(); virtual void n32_006CF5C0();
    virtual void SetIGZUnknown(G1232U_006CF5C0 *);
    char pad_0xad[0x28];
    G1232Msg_006CF5C0();
    static void *operator new(unsigned n);
};
struct G1232Srv_006CF5C0 { virtual void s0_006CF5C0(); virtual void s1(); virtual void s2(); virtual bool MessageSend(G1232Msg_006CF5C0 *); virtual bool MessagePost(G1232Msg_006CF5C0 *, bool); };
extern G1232Srv_006CF5C0 *g1232MessageServer_006CF5C0;

struct G91Mg_006CF9C0_006CF5C0 { virtual void p0_006CF5C0(); virtual void p1(); virtual void p2_006CF5C0(); virtual void p3_006CF5C0(); virtual void p4_006CF5C0(); virtual void p5_006CF5C0(); virtual void p6_006CF5C0(); virtual void p7_006CF5C0(); virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual double Calc(int a, double b, int c); };
struct G91Ci_006CF9C0_006CF5C0 { virtual void p0_006CF5C0(); virtual void p1(); virtual void p2_006CF5C0(); virtual void p3_006CF5C0(); virtual void p4_006CF5C0(); virtual void p5_006CF5C0(); virtual void p6_006CF5C0(); virtual void p7_006CF5C0(); virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual void p39_006CF5C0(); virtual void p40_006CF5C0(); virtual void p41_006CF5C0(); virtual void p42_006CF5C0(); virtual void p43_006CF5C0(); virtual void p44_006CF5C0(); virtual void p45_006CF5C0(); virtual void p46_006CF5C0(); virtual void p47_006CF5C0(); virtual void p48_006CF5C0(); virtual void p49_006CF5C0(); virtual void p50_006CF5C0(); virtual void p51_006CF5C0(); virtual void p52_006CF5C0(); virtual void p53_006CF5C0(); virtual void p54_006CF5C0(); virtual void p55_006CF5C0(); virtual void p56_006CF5C0(); virtual void p57_006CF5C0(); virtual void p58_006CF5C0(); virtual void p59_006CF5C0(); virtual void p60_006CF5C0(); virtual void p61_006CF5C0(); virtual G91Mg_006CF9C0_006CF5C0 *Mgr(); };
extern G91Ci_006CF9C0_006CF5C0 *DAT_00b43cec_006CF5C0;
struct G91_006CF9C0_006CF5C0 : G1232U_006CF5C0 {
    virtual void v3(); virtual void v4(); virtual void v5_006CF5C0(); virtual void v6_006CF5C0(); virtual int Get1c_006CF5C0();
    virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual bool Has_006CF5C0(int f);
    char pad_0x4[0x20 - 4]; int a20; char pad_0x24[0x34 - 0x24]; int a34; char pad_0x38[0x50 - 0x38]; long long cost;
    void UpdateCost();
};

#pragma code_seg(".text$006CF5C0")
static void G1232Report_006CF5C0(G1232U_006CF5C0 *target, bool post, uint32_t data)
{
    G1232Ref_006CF5C0 self;
    if (target && !target->QI(1, self.PP()))
        return;
    G1232Msg_006CF5C0 *msg = new G1232Msg_006CF5C0;
    if (msg)
        msg->AddRef();
    msg->SetType(0xea418d8f);
    msg->SetData1(data);
    msg->SetIGZUnknown(self.p);
    if (post)
        g1232MessageServer_006CF5C0->MessagePost(msg, false);
    else
        g1232MessageServer_006CF5C0->MessageSend(msg);
    msg->Release();
}
#pragma code_seg()

#pragma code_seg(".text$006CF9C0")
void G91_006CF9C0_006CF5C0::UpdateCost()
{
    if (!Has_006CF5C0(0x300)) {
        G91Mg_006CF9C0_006CF5C0 *m = DAT_00b43cec_006CF5C0->Mgr();
        cost = (long long)m->Calc(a20, (double)a34, Get1c_006CF5C0());
        if (cost == 0)
            cost = 1;
        if (!Has_006CF5C0(0x80))
            G1232Report_006CF5C0(this, true, 0);
    }
}
#pragma code_seg()

#pragma code_seg()
#pragma code_seg()
//@@block 006CF960
// cSC4NeighborDeal setters that report through the file-static helper 006CF5C0
struct cSC4NeighborDeal_006CF960 : G1232U_006CF5C0 {
    virtual void vfn_0xc_006CF960(); virtual void vfn_0x10_006CF960(); virtual void vfn_0x14_006CF960(); virtual void vfn_0x18_006CF960(); virtual void vfn_0x1c_006CF960(); virtual void vfn_0x20_006CF960();
    virtual void vfn_0x24_006CF960(); virtual void vfn_0x28_006CF960(); virtual void vfn_0x2c_006CF960(); virtual void vfn_0x30_006CF960(); virtual void vfn_0x34_006CF960(); virtual void vfn_0x38_006CF960();
    virtual void vfn_0x3c_006CF960(); virtual void vfn_0x40_006CF960(); virtual void vfn_0x44_006CF960(); virtual void vfn_0x48_006CF960(); virtual void vfn_0x4c_006CF960(); virtual void vfn_0x50_006CF960();
    virtual void vfn_0x54_006CF960(); virtual void vfn_0x58_006CF960(); virtual void UpdateCost(); virtual void vfn_0x60_006CF960(); virtual void vfn_0x64_006CF960(); virtual void vfn_0x68_006CF960();
    virtual void vfn_0x6c_006CF960(); virtual void vfn_0x70_006CF960(); virtual void vfn_0x74_006CF960(); virtual void vfn_0x78_006CF960(); virtual void vfn_0x7c_006CF960(); virtual void vfn_0x80_006CF960();
    virtual void vfn_0x84_006CF960(); virtual void vfn_0x88_006CF960(); virtual void vfn_0x8c_006CF960(); virtual void vfn_0x90_006CF960(); virtual void vfn_0x94_006CF960(); virtual void vfn_0x98_006CF960();
    virtual bool CheckFlagsOr(uint32_t mask);
    char pad_0x4[0x34 - 4]; int amount; char pad_0x38[0x78 - 0x38]; uint32_t flags;
    void SetAmount(int amt);
    bool SetFlags(uint32_t mask, bool on);
};
#pragma code_seg(".text$006CF960")
void cSC4NeighborDeal_006CF960::SetAmount(int amt)
{
    if (DAT_00b43cec_006CF5C0 && DAT_00b43cec_006CF5C0->Mgr()) {
        if (!CheckFlagsOr(0x300)) {
            amount = amt;
            if (!CheckFlagsOr(0x80))
                G1232Report_006CF5C0(this, false, 0);
            UpdateCost();
        }
    }
}
#pragma code_seg()
//@@block 006CFA50
#pragma code_seg(".text$006CFA50")
bool cSC4NeighborDeal_006CF960::SetFlags(uint32_t mask, bool on)
{
    uint32_t old = flags;
    if (on) {
        if ((mask & 0x38) != 0 && (old & 0x100) != 0)
            mask &= ~0x38u;
        flags = old | mask;
    } else {
        flags = ~mask & old;
    }
    if (!CheckFlagsOr(0x80) && flags != old)
        G1232Report_006CF5C0(this, true, 0);
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSC4NeighborDeal/GM1740_006CF9C0_MU.cpp
// merge-vas: 006CF960 006CFA50

#include <stddef.h>
#include <list>
#include "cRZAutoRefCount.h"
struct G1232Msg_006CF5C0_006D0E50 {
    virtual void m0_006CF5C0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void m3_006CF5C0(); virtual void m4_006CF5C0();
    virtual void SetType(uint32_t); virtual void m6_006CF5C0(); virtual void m7_006CF5C0(); virtual void m8_006CF5C0(); virtual void m9_006CF5C0(); virtual void m10_006CF5C0();
    virtual void SetData1(uint32_t);
    virtual void n12_006CF5C0(); virtual void n13_006CF5C0(); virtual void n14_006CF5C0(); virtual void n15_006CF5C0(); virtual void n16_006CF5C0(); virtual void n17_006CF5C0(); virtual void n18_006CF5C0(); virtual void n19_006CF5C0();
    virtual void n20_006CF5C0(); virtual void n21_006CF5C0(); virtual void n22_006CF5C0(); virtual void n23_006CF5C0(); virtual void n24_006CF5C0(); virtual void n25_006CF5C0(); virtual void n26_006CF5C0(); virtual void n27_006CF5C0();
    virtual void n28_006CF5C0(); virtual void n29_006CF5C0(); virtual void n30_006CF5C0(); virtual void n31_006CF5C0(); virtual void n32_006CF5C0();
    virtual void SetIGZUnknown(G1232U_006CF5C0 *);
    char pad[0x28];
    G1232Msg_006CF5C0_006D0E50();
    static void *operator new(unsigned n);
};
struct G91_006CF9C0_006CF5C0_006D0E50 : G1232U_006CF5C0 {
    virtual void v3(); virtual void v4(); virtual void v5_006CF5C0(); virtual void v6_006CF5C0(); virtual int Get1c_006CF5C0();
    virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual bool Has_006CF5C0(int f);
    char pad[0x20 - 4]; int a20; char pad2[0x34 - 0x24]; int a34; char pad3[0x50 - 0x38]; long long cost;
    void UpdateCost();
};
#pragma code_seg()
#pragma code_seg()
// cSC4NeighborsSimulator_006D0E50::SimulateDeals: once a simulated day, moves every neighbor deal on through its states (proposed,
// accepted, delayed, renewed, cancelled), reports each change and removes the deals that ended.
//@@block 006D0E50
typedef int int32_t;
typedef unsigned char uint8_t;
typedef G1232U_006CF5C0 cIGZUnknown;
class cRZString;
class cIGZString;
class cGZDate_006D0E50;
class cIGZDate_006D0E50;
class cRZTime_006D0E50
{
public:
	uint32_t Seconds() const;
	uint32_t mTime;
};
class cRZDate_006D0E50
{
public:
	cRZDate_006D0E50();
	cRZDate_006D0E50(const cIGZDate_006D0E50 &d);
	cRZDate_006D0E50(const cGZDate_006D0E50 &d);
	cRZDate_006D0E50(const cRZDate_006D0E50 &d) : dateCode(d.dateCode) {}
	cRZDate_006D0E50(uint32_t dateCode) : dateCode(dateCode) {}
	cRZDate_006D0E50(uint32_t day, uint32_t year);
	cRZDate_006D0E50(uint32_t month, uint32_t day, uint32_t year);

	int Compare(const cRZDate_006D0E50 &d) const;
	bool Between(const cRZDate_006D0E50 &a, const cRZDate_006D0E50 &b) const;
	cRZDate_006D0E50 Max(const cRZDate_006D0E50 &d) const;
	cRZDate_006D0E50 Min(const cRZDate_006D0E50 &d) const;
	cRZDate_006D0E50 Previous(uint32_t dayOfWeek) const;
	uint32_t WeekDay() const;
	uint32_t DayOfYear() const;
	uint32_t DayOfMonth() const;
	uint32_t FirstDayOfMonth(uint32_t month) const;
	uint32_t Month() const;
	uint32_t Year() const;

	void Set(uint32_t day, uint32_t year);
	void Set(uint32_t month, uint32_t day, uint32_t year);
	void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	void Set(const cRZTime_006D0E50 &time);

	static int ValidMonth(uint32_t month);
	static int LeapYear(uint32_t year);
	static uint32_t DaysInYear(uint32_t year);
	static int DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	static uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);

	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;

protected:
	uint32_t dateCode;
	friend class cGZDate_006D0E50;
};
class cIGZDate_006D0E50 : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime_006D0E50 &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_006D0E50 &src);
	virtual void Clone(cIGZDate_006D0E50 **out);
	virtual bool Between(const cIGZDate_006D0E50 &lower, const cIGZDate_006D0E50 &upper) const;
	virtual int CompareTo(const cIGZDate_006D0E50 &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth() const;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap() const;
	virtual void MaxDate(const cIGZDate_006D0E50 &other, cIGZDate_006D0E50 &result) const;
	virtual void MinDate(const cIGZDate_006D0E50 &other, cIGZDate_006D0E50 &result) const;
	virtual uint32_t Month() const;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate_006D0E50 &result) const;
	virtual uint32_t YearLastTwoDigits() const;
	virtual uint32_t DayNumber() const;
	virtual bool operator<(const cIGZDate_006D0E50 &other) const;
	virtual bool operator<=(const cIGZDate_006D0E50 &other) const;
	virtual bool operator>(const cIGZDate_006D0E50 &other) const;
	virtual bool operator>=(const cIGZDate_006D0E50 &other) const;
	virtual bool operator==(const cIGZDate_006D0E50 &other) const;
	virtual bool operator!=(const cIGZDate_006D0E50 &other) const;
	virtual int32_t operator-(const cIGZDate_006D0E50 &other) const;
	virtual int32_t operator+(const cIGZDate_006D0E50 &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate_006D0E50 &operator++();
	virtual cIGZDate_006D0E50 &operator--();
	virtual cIGZDate_006D0E50 &operator+=(int32_t days);
	virtual cIGZDate_006D0E50 &operator-=(int32_t days);
	virtual void DateString(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear(uint32_t year);
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear(uint32_t year);
};
class cGZDate_006D0E50 : public cRZDate_006D0E50, public cIGZDate_006D0E50
{
public:
	cGZDate_006D0E50();
	cGZDate_006D0E50(const cIGZDate_006D0E50 &d);
	cGZDate_006D0E50(const cGZDate_006D0E50 &d);
	cGZDate_006D0E50(const cRZDate_006D0E50 &d);
	cGZDate_006D0E50(uint32_t month, uint32_t day, uint32_t year);
	cGZDate_006D0E50(uint32_t dateCode);
	virtual ~cGZDate_006D0E50();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime_006D0E50 &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_006D0E50 &src);
	virtual void Clone(cIGZDate_006D0E50 **out);
	virtual bool Between(const cIGZDate_006D0E50 &lower, const cIGZDate_006D0E50 &upper) const;
	virtual int CompareTo(const cIGZDate_006D0E50 &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth() const;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap() const;
	virtual void MaxDate(const cIGZDate_006D0E50 &other, cIGZDate_006D0E50 &result) const;
	virtual void MinDate(const cIGZDate_006D0E50 &other, cIGZDate_006D0E50 &result) const;
	virtual uint32_t Month() const;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate_006D0E50 &result) const;
	virtual uint32_t YearLastTwoDigits() const;
	virtual uint32_t DayNumber() const;
	virtual bool operator<(const cIGZDate_006D0E50 &other) const;
	virtual bool operator<=(const cIGZDate_006D0E50 &other) const;
	virtual bool operator>(const cIGZDate_006D0E50 &other) const;
	virtual bool operator>=(const cIGZDate_006D0E50 &other) const;
	virtual bool operator==(const cIGZDate_006D0E50 &other) const;
	virtual bool operator!=(const cIGZDate_006D0E50 &other) const;
	virtual int32_t operator-(const cIGZDate_006D0E50 &other) const;
	virtual int32_t operator+(const cIGZDate_006D0E50 &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate_006D0E50 &operator++();
	virtual cIGZDate_006D0E50 &operator--();
	virtual cIGZDate_006D0E50 &operator+=(int32_t days);
	virtual cIGZDate_006D0E50 &operator-=(int32_t days);
	virtual void DateString(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear(uint32_t year);
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear(uint32_t year);

	virtual cGZDate_006D0E50 operator++(int);
	virtual cGZDate_006D0E50 operator--(int);

protected:
	uint32_t refCount;
};
bool operator>=(const cGZDate_006D0E50 &left, const cGZDate_006D0E50 &right);   // 0x006CE6A0
struct cIGZAllocatorService_006D0E50 : cIGZUnknown
{
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *block);
};
struct AllocHold_006D0E50 { cIGZAllocatorService_006D0E50 *p; ~AllocHold_006D0E50(); };   // 0x411870
struct cIGZFramework : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
extern cIGZAllocatorService_006D0E50 *gDealListAllocService_006D0E50;   // 0xB20D58
// allocator of the game's lists that asks the framework for its allocator service
template <class T> class ListAlloc_006D0E50
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006D0E50<U> other; };
	ListAlloc_006D0E50() {}
	ListAlloc_006D0E50(const ListAlloc_006D0E50 &) {}
	template <class U> ListAlloc_006D0E50(const ListAlloc_006D0E50<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006D0E50 *Service()
	{
		if (gDealListAllocService_006D0E50 == 0)
		{
			AllocHold_006D0E50 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gDealListAllocService_006D0E50 = hold.p;
		}
		return gDealListAllocService_006D0E50;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006D0E50<T> &, const ListAlloc_006D0E50<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006D0E50<T> &, const ListAlloc_006D0E50<U> &) { return false; }
class cISCPropertyHolder_006D0E50;
class cISC4DepartmentBudget_006D0E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual double GetTotalFunds();   // 0xc8
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual double GetFunds(int period);   // 0xd8
	virtual void vfn_0xdc();
	virtual double GetIncome(int period);   // 0xe0
	virtual void vfn_0xe4();
	virtual double GetExpenses(int period);   // 0xe8
};
class cISC4NeighborDeal_006D0E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISC4DepartmentBudget_006D0E50 *GetDepartmentBudget();   // 0x1c
	virtual uint32_t GetDealType();   // 0x20
	virtual void vfn_0x24();
	virtual int GetCancellationFee();   // 0x28
	virtual void SetActive(int active);   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual __int64 GetCost();   // 0x58
	virtual void UpdateCost();   // 0x5c
	virtual void GetStartDate(cIGZDate_006D0E50 &date);   // 0x60
	virtual void SetStartDate(const cIGZDate_006D0E50 &date);   // 0x64
	virtual void GetEndDate(cIGZDate_006D0E50 &date);   // 0x68
	virtual void SetEndDate(const cIGZDate_006D0E50 *date);   // 0x6c
	virtual void vfn_0x70();
	virtual void SetLastDate(const cIGZDate_006D0E50 &date);   // 0x74
	virtual void GetDelayDate(cIGZDate_006D0E50 &date);   // 0x78
	virtual void SetDelayDate(const cIGZDate_006D0E50 &date);   // 0x7c
	virtual void vfn_0x80();
	virtual void vfn_0x84();   // 0x84
	virtual void vfn_0x88();   // 0x88
	virtual bool vfn_0x8c();   // 0x8c
	virtual void vfn_0x90();
	virtual void SetFlags(uint32_t flags, bool set);   // 0x94
	virtual bool TestAllFlags(uint32_t flags);   // 0x98
	virtual bool TestAnyFlag(uint32_t flags);   // 0x9c
};
class cISC424HourClock_006D0E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual const cIGZDate_006D0E50 *GetDate();   // 0x1c
};
class cISC4DemandSimulator_006D0E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetRange(int *first, int *second);   // 0x28
};
class cISC4BudgetSimulator_006D0E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual cISC4DepartmentBudget_006D0E50 *GetNeighborDealBudget();   // 0x90
};
class cIGZApp_006D0E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder_006D0E50 *AsPropertyHolder();   // 0x18
};
class cISC4City_006D0E50;
extern cISC424HourClock_006D0E50 *DAT_00b43d5c;
extern cISC4DemandSimulator_006D0E50 *DAT_00b43d28;
extern cISC4BudgetSimulator_006D0E50 *DAT_00b43c94;
void SendMessage_006D0E50(uint32_t type, int data1, int data2, int data3, int data4, int data5);   // 0x005F98C0
bool GetProperty_006D0E50(cISCPropertyHolder_006D0E50 *holder, uint32_t id, float *value);                 // 0x005FD4F0
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal_006D0E50>, ListAlloc_006D0E50<cRZAutoRefCount<cISC4NeighborDeal_006D0E50> > > cDealList_006D0E50;
typedef std::list<cDealList_006D0E50::iterator> cDealIteratorList_006D0E50;
class cSC4NeighborsSimulator_006D0E50
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88(cISC4City_006D0E50 *city);   // 0x88
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual cIGZApp_006D0E50 *GetTuningExemplar();   // 0x94
	void SimulateDeals();
private:
	void UpdateDeals(bool removed, bool changed);   // 0x006D0A40

	char pad_0x04[8];
	bool mInitialized;             // +0x0c
	char pad_0x0d[0x13];
	cDealList_006D0E50 mDeals;              // +0x20
	cDealIteratorList_006D0E50 mEndedDeals; // +0x24
	char pad_0x28[0x14];
	bool mDealsRemoved;            // +0x3c
	bool mDealsChanged;
	bool field_0x3e;
	bool mSimulating;
};
#pragma code_seg(".text$006D0E50")
void cSC4NeighborsSimulator_006D0E50::SimulateDeals()
{
	if (mInitialized)
	{
		if (mSimulating)
		{
			SendMessage_006D0E50(0xea418d8f, 8, 0, 0, 0, 0);
			return;
		}
		mSimulating = true;
		vfn_0x88(reinterpret_cast<cISC4City_006D0E50 *>(DAT_00b43cec_006CF5C0));
		if (!field_0x3e)
		{
			mEndedDeals.clear();
			cISCPropertyHolder_006D0E50 *tuning = GetTuningExemplar()->AsPropertyHolder();
			float growth = 0.0f;
			GetProperty_006D0E50(tuning, 0xea46934f, &growth);
			growth *= 12.0f;
			int first = 0;
			int second = 0;
			DAT_00b43d28->GetRange(&first, &second);
			uint32_t range = second - first;
			cISC4DepartmentBudget_006D0E50 *cityBudget = DAT_00b43c94->GetNeighborDealBudget();
			double funds = cityBudget->GetFunds(3);
			double limit = cityBudget->GetIncome(3) + cityBudget->GetExpenses(3) + (1.0f - 1.0f / (growth + 0.000107f)) * range;
			cDealList_006D0E50::iterator it = mDeals.begin();
			while (it != mDeals.end())
			{
				cISC4NeighborDeal_006D0E50 *deal = *it;
				if (deal->TestAnyFlag(0x80))
					continue;
				deal->vfn_0x84();
				if (deal->GetDealType() == 0x4773ffe5 && funds > limit)
				{
					funds -= deal->GetCancellationFee();
					deal->SetFlags(0x20, true);
				}
				if (deal->TestAnyFlag(0x3c))
				{
					if (deal->TestAnyFlag(4))
					{
						mEndedDeals.push_back(it);
						G1232Report_006CF5C0(deal, true, 2);
						deal->SetActive(0);
					}
					else if (!deal->TestAnyFlag(0x200))
					{
						deal->SetFlags(0x100, true);
						deal->SetFlags(0x38, false);
						deal->SetDelayDate(*DAT_00b43d5c->GetDate());
					}
					else if (deal->TestAnyFlag(8))
					{
						mEndedDeals.push_back(it);
						G1232Report_006CF5C0(deal, true, 3);
						deal->SetActive(0);
					}
					else if (deal->TestAnyFlag(0x10))
					{
						mEndedDeals.push_back(it);
						G1232Report_006CF5C0(deal, true, 4);
						deal->SetActive(0);
					}
					else if (deal->TestAnyFlag(0x20))
					{
						mEndedDeals.push_back(it);
						G1232Report_006CF5C0(deal, true, 5);
						deal->SetActive(0);
					}
				}
				else if (deal->TestAnyFlag(1))
				{
					if (deal->vfn_0x8c())
					{
						deal->SetLastDate(*DAT_00b43d5c->GetDate());
						G1232Report_006CF5C0(deal, true, 1);
						mDealsChanged = true;
					}
				}
				else if (deal->TestAnyFlag(2))
				{
					cGZDate_006D0E50 endDate;
					cGZDate_006D0E50 today(*DAT_00b43d5c->GetDate());
					deal->SetLastDate(today);
					deal->GetEndDate(endDate);
					if (deal->TestAnyFlag(0x100))
					{
						float delay = 0.0f;
						GetProperty_006D0E50(tuning, 0x6b588fad, &delay);
						cGZDate_006D0E50 delayEnd;
						deal->GetDelayDate(delayEnd);
						delayEnd += (int)delay;
						if (today >= delayEnd)
						{
							deal->SetFlags(0x100, false);
							deal->SetFlags(0x200, true);
						}
					}
					else if (deal->TestAnyFlag(0x200))
					{
						float extraDelay = 0.0f;
						GetProperty_006D0E50(tuning, 0x8b58c59e, &extraDelay);
						float delay = 0.0f;
						GetProperty_006D0E50(tuning, 0x6b588fad, &delay);
						cGZDate_006D0E50 delayEnd;
						deal->GetDelayDate(delayEnd);
						delayEnd += (int)(delay + extraDelay);
						if (today >= delayEnd)
							deal->SetFlags(0x200, false);
					}
					else if (deal->TestAllFlags(0x40))
					{
						deal->SetFlags(0x40, false);
						cISC4DepartmentBudget_006D0E50 *budget = cityBudget;
						switch (deal->GetDealType())
						{
						case 0x4773ffe1:
						case 0x4773ffe3:
						case 0x4773ffe5:
							budget = deal->GetDepartmentBudget();
							break;
						}
						deal->UpdateCost();
						double cost = (double)deal->GetCost();
						if (cost <= budget->GetTotalFunds())
						{
							cGZDate_006D0E50 start;
							cGZDate_006D0E50 end;
							cGZDate_006D0E50 now(*DAT_00b43d5c->GetDate());
							deal->SetLastDate(now);
							deal->GetStartDate(start);
							deal->GetEndDate(end);
							int length = end.Hash() - start.Hash();
							deal->SetStartDate(now);
							deal->SetEndDate(&cGZDate_006D0E50(now.Hash() + length));
							G1232Report_006CF5C0(deal, true, 7);
						}
						else
							deal->SetFlags(0x10, true);
					}
					else if (today >= endDate)
					{
						deal->SetFlags(0x40, true);
						G1232Report_006CF5C0(deal, true, 6);
					}
				}
				else
					deal->vfn_0x88();
				++it;
			}
			mDealsRemoved = mDealsRemoved || !mEndedDeals.empty();
			while (!mEndedDeals.empty())
			{
				mDeals.erase(mEndedDeals.back());
				mEndedDeals.pop_back();
			}
			vfn_0x88(reinterpret_cast<cISC4City_006D0E50 *>(DAT_00b43cec_006CF5C0));
		}
		UpdateDeals(mDealsRemoved, mDealsChanged);
		mSimulating = false;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-vas: 006D0E50
