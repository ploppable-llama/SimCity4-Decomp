// cSC4AdvisorHQ::update_variables (00415480)
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#define PV(n) virtual void pv##n();
struct ICurve {
    virtual int QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void SetRange(float, float);
};
struct ICOMDir {
    PV(0) PV(1) PV(2)
    virtual bool GetClassObject(unsigned long, unsigned long, void*);
};
struct IFund {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual float* GetFunding();
};
struct IBudget {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
    virtual IFund* GetDepartment(unsigned long);
};
struct IScript {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    virtual void SetVar(const char*, double);
    virtual void SetCurve(const char*, double, ICurve*);
};
struct IHealth {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    virtual double GetEducation();
    virtual double GetHealth();
    virtual unsigned char GetLifeExpectancy();
    PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    virtual void GetEducationTracts(unsigned*, unsigned*, unsigned*, unsigned*, float*, float*);
    virtual void GetHealthTracts(unsigned*, unsigned*, unsigned*, unsigned*, float*, float*);
};
extern IBudget* g_pBudget415;
extern IScript* g_pScript415;
extern IHealth* g_pHealth415;
extern "C" ICOMDir* RZGetFramework415();
// TODO(layout): 0x2c-byte statistics block; the original never fills it before reading two fields
struct HospitalStatistics { unsigned capacity; int field_0x04[3]; unsigned treated; int field_0x14[6]; };
struct AdvisorHQ {
    void update_occupancy();
    void update_variables();
};
__forceinline ICurve** ReleaseAndGet(ICurve*& c)
{
    if (c) { ICurve* t = c; c = 0; t->Release(); }
    return &c;
}
#define SET_CURVE(T, NAME) \
    RZGetFramework415()->GetClassObject(0x6a26d049, 0x6a26d050, ReleaseAndGet(cur)); \
    cur->SetRange((float)T##Max, (float)T##Min); \
    script->SetCurve(NAME, T##Value, cur);
#pragma code_seg(".text$00415480")

void AdvisorHQ::update_variables()
{
    IBudget* budget = g_pBudget415;
    IScript* script = g_pScript415;
    IHealth* health = g_pHealth415;
    cRZString text;            // never used by the original either: only its buffer is allocated and freed
    HospitalStatistics hospitals;
    ICurve* cur = 0;
    unsigned lowMin, lowMax; float lowValue; unsigned highMin, highMax; float highValue;
    script->SetVar("g_health_funding_p", *budget->GetDepartment(0x9188f42)->GetFunding() * 100.0f);
    script->SetVar("ga_life_exp", health->GetLifeExpectancy());
    script->SetVar("ga_health", health->GetHealth());
    script->SetVar("ga_education", health->GetEducation());
    health->GetHealthTracts(&lowMax, &lowMin, &highMax, &highMin, &lowValue, &highValue);
    SET_CURVE(low, "l_tract_life_exp_l")
    SET_CURVE(low, "l_tract_hq_l")
    SET_CURVE(high, "l_tract_life_exp_h")
    SET_CURVE(high, "l_tract_hq_h")
    script->SetVar("g_num_treated_patients", hospitals.treated);
    script->SetVar("g_health_capacity", hospitals.capacity);
    script->SetVar("g_education_funding_p", *budget->GetDepartment(0x9188f4c)->GetFunding() * 100.0f);
    health->GetEducationTracts(&lowMax, &lowMin, &highMax, &highMin, &lowValue, &highValue);
    SET_CURVE(low, "l_tract_eq_l")
    SET_CURVE(high, "l_tract_eq_h")
    update_occupancy();
    if (cur)
        cur->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
