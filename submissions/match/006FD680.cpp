// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <list>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded
// in this function.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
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

// TODO(layout): 0x34 bytes of an ordinance effect.
struct OrdinanceEffect
{
	float words_0x00[5];
	float third;    // +0x14
	float second;   // +0x18
	int words_0x1c[6];
	OrdinanceEffect(const OrdinanceEffect &other);
	~OrdinanceEffect();
};
typedef std::list<OrdinanceEffect> OrdinanceEffectList;
struct PropertyHolder;
class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned long, void **);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual PropertyHolder *AsPropertyHolder();
};
// TODO(layout): 0x40 bytes of a civic building's description.
struct BuildingInfo
{
	cRZString name;
	unsigned long capacity;   // +0x14
	int pad_0x18[3];
	unsigned long coverage;   // +0x24
	int field_0x28;
	int field_0x2c;
	int pad_0x30;
	int field_0x34;
	int pad_0x38[2];
	BuildingInfo() : field_0x28(0), field_0x2c(0), field_0x34(0) {}
};
struct ResponseCurve
{
	int words[8];
	float GetOutputValue(float x);
};
bool GetPropertyValue(PropertyHolder *holder, unsigned long id, unsigned long &value);   // 0x5FD480
class cSC4ResidentialSimulator
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual bool GetSchoolInfo(cISC4Occupant *occupant, BuildingInfo &info);     // +0x68
	virtual bool GetHospitalInfo(cISC4Occupant *occupant, BuildingInfo &info);   // +0x6c
	bool EstimateIdealFunding(cISC4Occupant *occupant, float *funding);
	bool DoesOrdinanceAffectOccupant(cISC4Occupant *occupant, const OrdinanceEffect *effect, int id);
	// codegen-only: noinline copy of 0x6FD070 (body of the integrated GM1751_006FD070_MU.cpp), visible so cl knows that
	// the caller's list does not escape
	__declspec(noinline) void GetOrdinanceEffectListForOccupant(cISC4Occupant *occupant, int id, OrdinanceEffectList *source, OrdinanceEffectList *out)
	{
		out->clear();
		OrdinanceEffectList::iterator end = source->end();
		for (OrdinanceEffectList::iterator i = source->begin(); i != end; ++i)
		{
			if (DoesOrdinanceAffectOccupant(occupant, &*i, id))
				out->push_back(*i);
		}
	}
	// codegen-only: noinline copy of 0x6F9340 (written from its asm, not byte-verified), visible for the same reason
	__declspec(noinline) void GetOrdinanceScales(cISC4Occupant *occupant, OrdinanceEffectList &effects, float &first, float &second, float &third)
	{
		first = 1.0f;
		third = 1.0f;
		second = 1.0f;
		for (OrdinanceEffectList::iterator i = effects.begin(); i != effects.end(); ++i)
		{
			first *= (*i).words_0x00[0];
			second *= (*i).second;
			third *= (*i).third;
		}
	}
	char pad_0x004[0xcc];
	char pad_0x0d0[8];
	float maxFunding_0xd8;
	// codegen-only: inline accessors; reading the members directly copies them through an integer register
	float GetMaxHospitalFunding() const { return maxFunding_0xd8; }
	float GetMaxSchoolFunding() const { return maxFunding_0x138; }
	char pad_0x0dc[12];
	ResponseCurve curve_0xe8, curve_0x108;
	char pad_0x128[0x10];
	float maxFunding_0x138;
	char pad_0x13c[12];
	ResponseCurve curve_0x148, curve_0x168;
	char pad_0x188[0x194 - 0x188];
	OrdinanceEffectList effects_0x194;
	OrdinanceEffectList effects_0x198;
};
#pragma code_seg(".text$006FD680")
bool cSC4ResidentialSimulator::EstimateIdealFunding(cISC4Occupant *occupant, float *funding)
{
	BuildingInfo info;
	bool isSchool = GetSchoolInfo(occupant, info);
	if (!isSchool && !GetHospitalInfo(occupant, info))
		return false;
	unsigned long value = (unsigned long)-1;
	GetPropertyValue(occupant->AsPropertyHolder(), isSchool ? 0x09220161 : 0xc922015c, value);
	if (value == (unsigned long)-1)
		return false;
	unsigned long coverage = info.coverage;
	int ordinance = isSchool ? 0xa92d8e40 : 0x292d8f9b;
	OrdinanceEffectList *source = isSchool ? &effects_0x198 : &effects_0x194;
	OrdinanceEffectList effects;
	GetOrdinanceEffectListForOccupant(occupant, ordinance, source, &effects);
	float first = 1.0f, second = 1.0f, third = 1.0f;
	GetOrdinanceScales(occupant, effects, first, second, third);
	float target = (float)coverage / (float)(unsigned long)((float)info.capacity * second);
	ResponseCurve &curve = isSchool ? curve_0x148 : curve_0xe8;
	float maxFunding = isSchool ? GetMaxSchoolFunding() : GetMaxHospitalFunding();
	float percentage = target;
	float efficiency = curve.GetOutputValue(percentage * 100.0f) * 0.01f;
	while (efficiency > target)
	{
		percentage -= 0.01f;
		efficiency = curve.GetOutputValue(percentage * 100.0f) * 0.01f;
		if (percentage <= 0.0f)
		{
			percentage = 0.0f;
			break;
		}
	}
	while (efficiency < target)
	{
		percentage += 0.01f;
		efficiency = curve.GetOutputValue(percentage * 100.0f) * 0.01f;
		if (percentage > maxFunding)
		{
			percentage = maxFunding;
			break;
		}
	}
	*funding = percentage;
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
