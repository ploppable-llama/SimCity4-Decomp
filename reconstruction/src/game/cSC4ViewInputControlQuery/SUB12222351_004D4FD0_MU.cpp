//@@block 004D4FD0
// cSC4ViewInputControlQuery::GetLotHeadlines_004D4FD0
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <map>
#include <string>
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


// as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // 0x00578390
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

// A localised string, read from a text resource.
class cSLString_004D4FD0 : public cRZString
{
public:
	cSLString_004D4FD0(uint32_t group, uint32_t instance, int load);      // 0x00603580
private:
	uint32_t mType, mGroup, mInstance;                           // +0x14
};

struct cS3DVector3_004D4FD0 { float x, y, z; };
class cISCPropertyHolder_004D4FD0;
class cISC4Developer_004D4FD0;

class cISC4Lot_004D4FD0 : public cIGZUnknown
{
public:
	virtual cISCPropertyHolder_004D4FD0 *AsPropertyHolder();              // +0x0c
	virtual void vfn_0x10_004D4FD0(); virtual void vfn_0x14_004D4FD0(); virtual void vfn_0x18_004D4FD0(); virtual void vfn_0x1c_004D4FD0(); virtual void vfn_0x20_004D4FD0(); virtual void vfn_0x24_004D4FD0();
	virtual void vfn_0x28_004D4FD0(); virtual void vfn_0x2c_004D4FD0(); virtual void vfn_0x30_004D4FD0(); virtual void vfn_0x34_004D4FD0(); virtual void vfn_0x38_004D4FD0();
	virtual void GetCenter(cS3DVector3_004D4FD0 &position);             // +0x3c
	virtual void vfn_0x40_004D4FD0(); virtual void vfn_0x44_004D4FD0(); virtual void vfn_0x48_004D4FD0(); virtual void vfn_0x4c_004D4FD0(); virtual void vfn_0x50_004D4FD0(); virtual void vfn_0x54_004D4FD0();
	virtual void vfn_0x58_004D4FD0(); virtual void vfn_0x5c_004D4FD0(); virtual void vfn_0x60_004D4FD0(); virtual void vfn_0x64_004D4FD0(); virtual void vfn_0x68_004D4FD0(); virtual void vfn_0x6c_004D4FD0();
	virtual void vfn_0x70_004D4FD0(); virtual void vfn_0x74_004D4FD0(); virtual void vfn_0x78_004D4FD0(); virtual void vfn_0x7c_004D4FD0(); virtual void vfn_0x80_004D4FD0();
	virtual int vfn_0x84();                                      // +0x84
	virtual void vfn_0x88_004D4FD0(); virtual void vfn_0x8c_004D4FD0(); virtual void vfn_0x90_004D4FD0(); virtual void vfn_0x94_004D4FD0(); virtual void vfn_0x98_004D4FD0(); virtual void vfn_0x9c_004D4FD0();
	virtual void vfn_0xa0_004D4FD0();
	virtual int vfn_0xa4();                                      // +0xa4
	virtual void vfn_0xa8_004D4FD0(); virtual void vfn_0xac_004D4FD0(); virtual void vfn_0xb0_004D4FD0();
	virtual int vfn_0xb4();                                      // +0xb4
	virtual int vfn_0xb8(int kind);                              // +0xb8
	virtual void vfn_0xbc_004D4FD0(); virtual void vfn_0xc0_004D4FD0(); virtual void vfn_0xc4_004D4FD0(); virtual void vfn_0xc8_004D4FD0(); virtual void vfn_0xcc_004D4FD0(); virtual void vfn_0xd0_004D4FD0();
	virtual void vfn_0xd4_004D4FD0(); virtual void vfn_0xd8_004D4FD0(); virtual void vfn_0xdc_004D4FD0(); virtual void vfn_0xe0_004D4FD0(); virtual void vfn_0xe4_004D4FD0(); virtual void vfn_0xe8_004D4FD0();
	virtual void vfn_0xec_004D4FD0(); virtual void vfn_0xf0_004D4FD0(); virtual void vfn_0xf4_004D4FD0(); virtual void vfn_0xf8_004D4FD0(); virtual void vfn_0xfc_004D4FD0(); virtual void vfn_0x100_004D4FD0();
	virtual bool vfn_0x104();                                    // +0x104
	virtual bool vfn_0x108();                                    // +0x108
};
class cISC4City_004D4FD0
{
public:
	virtual void vfn_0x00_004D4FD0(); virtual void vfn_0x04_004D4FD0(); virtual void vfn_0x08_004D4FD0(); virtual void vfn_0x0c_004D4FD0(); virtual void vfn_0x10_004D4FD0(); virtual void vfn_0x14_004D4FD0();
	virtual void vfn_0x18_004D4FD0(); virtual void vfn_0x1c_004D4FD0(); virtual void vfn_0x20_004D4FD0(); virtual void vfn_0x24_004D4FD0(); virtual void vfn_0x28_004D4FD0(); virtual void vfn_0x2c_004D4FD0();
	virtual void vfn_0x30_004D4FD0(); virtual void vfn_0x34_004D4FD0(); virtual void vfn_0x38_004D4FD0(); virtual void vfn_0x3c_004D4FD0(); virtual void vfn_0x40_004D4FD0(); virtual void vfn_0x44_004D4FD0();
	virtual void vfn_0x48_004D4FD0(); virtual void vfn_0x4c_004D4FD0(); virtual void vfn_0x50_004D4FD0(); virtual void vfn_0x54_004D4FD0(); virtual void vfn_0x58_004D4FD0(); virtual void vfn_0x5c_004D4FD0();
	virtual void vfn_0x60_004D4FD0(); virtual void vfn_0x64_004D4FD0(); virtual void vfn_0x68_004D4FD0(); virtual void vfn_0x6c_004D4FD0(); virtual void vfn_0x70_004D4FD0(); virtual void vfn_0x74_004D4FD0();
	virtual void vfn_0x78_004D4FD0(); virtual void vfn_0x7c_004D4FD0(); virtual void vfn_0x80_004D4FD0(); virtual void vfn_0x84(); virtual void vfn_0x88_004D4FD0(); virtual void vfn_0x8c_004D4FD0();
	virtual void vfn_0x90_004D4FD0(); virtual void vfn_0x94_004D4FD0(); virtual void vfn_0x98_004D4FD0(); virtual void vfn_0x9c_004D4FD0(); virtual void vfn_0xa0_004D4FD0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8_004D4FD0(); virtual void vfn_0xac_004D4FD0(); virtual void vfn_0xb0_004D4FD0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc_004D4FD0();
	virtual void vfn_0xc0_004D4FD0(); virtual void vfn_0xc4_004D4FD0(); virtual void vfn_0xc8_004D4FD0(); virtual void vfn_0xcc_004D4FD0(); virtual void vfn_0xd0_004D4FD0(); virtual void vfn_0xd4_004D4FD0();
	virtual void vfn_0xd8_004D4FD0(); virtual void vfn_0xdc_004D4FD0(); virtual void vfn_0xe0_004D4FD0(); virtual void vfn_0xe4_004D4FD0(); virtual void vfn_0xe8_004D4FD0(); virtual void vfn_0xec_004D4FD0();
	virtual void vfn_0xf0_004D4FD0(); virtual void vfn_0xf4_004D4FD0(); virtual void vfn_0xf8_004D4FD0(); virtual void vfn_0xfc_004D4FD0(); virtual void vfn_0x100_004D4FD0(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c_004D4FD0(); virtual void vfn_0x110_004D4FD0(); virtual void vfn_0x114_004D4FD0(); virtual void vfn_0x118_004D4FD0(); virtual void vfn_0x11c_004D4FD0();
	virtual void vfn_0x120_004D4FD0(); virtual void vfn_0x124_004D4FD0(); virtual void vfn_0x128_004D4FD0(); virtual void vfn_0x12c_004D4FD0(); virtual void vfn_0x130_004D4FD0(); virtual void vfn_0x134_004D4FD0();
	virtual void vfn_0x138_004D4FD0(); virtual void vfn_0x13c_004D4FD0(); virtual void vfn_0x140_004D4FD0(); virtual void vfn_0x144_004D4FD0(); virtual void vfn_0x148_004D4FD0(); virtual void vfn_0x14c_004D4FD0();
	virtual void vfn_0x150_004D4FD0(); virtual void vfn_0x154_004D4FD0(); virtual void vfn_0x158_004D4FD0(); virtual void vfn_0x15c_004D4FD0(); virtual void vfn_0x160_004D4FD0(); virtual void vfn_0x164_004D4FD0();
	virtual void vfn_0x168_004D4FD0(); virtual void vfn_0x16c_004D4FD0(); virtual void vfn_0x170_004D4FD0(); virtual void vfn_0x174_004D4FD0(); virtual void vfn_0x178_004D4FD0();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
extern cISC4City_004D4FD0 *gCity_004D4FD0;                                         // 0x00B43CEC
class cISC4ZoneManager_004D4FD0
{
public:
	virtual void vfn_0x00_004D4FD0(); virtual void vfn_0x04_004D4FD0(); virtual void vfn_0x08_004D4FD0(); virtual void vfn_0x0c_004D4FD0(); virtual void vfn_0x10_004D4FD0(); virtual void vfn_0x14_004D4FD0();
	virtual void vfn_0x18_004D4FD0(); virtual void vfn_0x1c_004D4FD0(); virtual void vfn_0x20_004D4FD0(); virtual void vfn_0x24_004D4FD0(); virtual void vfn_0x28_004D4FD0(); virtual void vfn_0x2c_004D4FD0();
	virtual int GetZoneType(int x, int z);                           // +0x30
};
extern cISC4ZoneManager_004D4FD0 *gZoneManager_004D4FD0;                           // 0x00B43D14

cISC4Developer_004D4FD0 *FindBestDeveloper_004D4FD0(cISC4Lot_004D4FD0 *lot);            // 0x004D32D0
int GetBuildingWealth_004D4FD0(cISC4Lot_004D4FD0 *lot);                               // 0x004D3260
bool GetProperty_004D4FD0(cISCPropertyHolder_004D4FD0 *holder, uint32_t id, uint32_t &value);   // 0x005FD480
// Each rates one aspect of the developer or its cell.
int GetSubjectiveHospitalGrade_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, long *rating);      // 0x004C5C90
int RateSubjective_004C5D70_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, long *rating);
int GetSubjectiveSchoolGrade_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, int *rating);
int GetSubjectiveCrimeLevel_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, int *rating);
int GetSubjectiveTrafficLevel_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, int *rating);
int GetSubjectiveTripLength_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, int *rating);
int RateSubjective_004C4A30_004D4FD0(cISC4Developer_004D4FD0 *developer, int cellX, int cellZ, int *rating);
enum { kRatingBad = 0, kRatingGood = 2 };

typedef std::multimap<long, cRZString> tHeadlines_004D4FD0;               // by score
const uint32_t kHeadlineGroup = 0xea5524eb;

#pragma code_seg(".text$004D4FD0")
void GetLotHeadlines_004D4FD0(cISC4Lot_004D4FD0 *lot, tHeadlines_004D4FD0 &headlines)
{
	bool unoccupied = lot->vfn_0x104();
	cS3DVector3_004D4FD0 position;
	lot->GetCenter(position);
	int cellX, cellZ;
	gCity_004D4FD0->PositionToCell(position.x, position.z, cellX, cellZ);
	int developerType = lot->vfn_0xb8(0);
	int wealth = 0;
	cISC4Developer_004D4FD0 *developer = FindBestDeveloper_004D4FD0(lot);
	int zone = gZoneManager_004D4FD0->GetZoneType(cellX, cellZ);
	if (!developer)
		return;

	if (developerType)
		wealth = GetBuildingWealth_004D4FD0(lot);
	else
		unoccupied = true;

	uint32_t value;
	if (GetProperty_004D4FD0(lot->AsPropertyHolder(), 0x8999b20b, value) && value > 0)
		headlines.insert(tHeadlines_004D4FD0::value_type(90, cSLString_004D4FD0(kHeadlineGroup, 0x0a5bba2a, 1)));
	if (unoccupied && !lot->vfn_0x108())
		headlines.insert(tHeadlines_004D4FD0::value_type(100, cSLString_004D4FD0(kHeadlineGroup, 0x6a5bbba0, 1)));

	// Two blocks: the binary keeps grade, rating and the constant keys in one slot (+0x14), which cl shares only between
	// scopes that do not overlap. grade is long because the binary uses it as the key directly; rating is converted first.
	{
		long grade;
		if (GetSubjectiveHospitalGrade_004D4FD0(developer, cellX, cellZ, &grade) == kRatingGood)
			headlines.insert(tHeadlines_004D4FD0::value_type(grade, cSLString_004D4FD0(kHeadlineGroup, 0x8a5bbbf1, 1)));
		if (RateSubjective_004C5D70_004D4FD0(developer, cellX, cellZ, &grade) == kRatingGood)
			headlines.insert(tHeadlines_004D4FD0::value_type(grade, cSLString_004D4FD0(kHeadlineGroup, 0x0a82439f, 1)));
	}

	{
		int rating;
		switch (GetSubjectiveSchoolGrade_004D4FD0(developer, cellX, cellZ, &rating))
		{
		case kRatingGood:
			headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x2a5bbc39, 1)));
			break;
		case kRatingBad:
			headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0xca5bbc43, 1)));
			break;
		}
		switch (GetSubjectiveCrimeLevel_004D4FD0(developer, cellX, cellZ, &rating))
		{
		case kRatingGood:
			headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x6a5bbc57, 1)));
			break;
		case kRatingBad:
			headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x2a5bbc4d, 1)));
			break;
		}
		switch (GetSubjectiveTrafficLevel_004D4FD0(developer, cellX, cellZ, &rating))
		{
		case kRatingGood:
			headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x6a5bbc73, 1)));
			break;
		case kRatingBad:
			headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x4a5bbc61, 1)));
			break;
		}

		switch (zone)
		{
		case 1:
		case 2:
		case 3:
			switch (GetSubjectiveTripLength_004D4FD0(developer, cellX, cellZ, &rating))
			{
			case kRatingGood:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x6a5bbc80, 1)));
				break;
			case kRatingBad:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x2a5bbc91, 1)));
				break;
			}
			switch (RateSubjective_004C4A30_004D4FD0(developer, cellX, cellZ, &rating))
			{
			case kRatingGood:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0xaa5bbc97, 1)));
				break;
			case kRatingBad:
				if (lot->vfn_0x84() == 4 && lot->vfn_0xb4() == 4)
					headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0xaa5bbc97, 1)));
				else
					headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0xaa5bbc9f, 1)));
				break;
			}
			break;
		case 4:
		case 5:
		case 6:
			switch (GetSubjectiveTripLength_004D4FD0(developer, cellX, cellZ, &rating))
			{
			case kRatingGood:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x0aa87852, 1)));
				break;
			case kRatingBad:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x6aa87825, 1)));
				break;
			}
			switch (RateSubjective_004C4A30_004D4FD0(developer, cellX, cellZ, &rating))
			{
			case kRatingGood:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x2aa8786b, 1)));
				break;
			case kRatingBad:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0xcaa8785c, 1)));
				break;
			}
			break;
		case 7:
		case 8:
		case 9:
			switch (GetSubjectiveTripLength_004D4FD0(developer, cellX, cellZ, &rating))
			{
			case kRatingGood:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x6a5bbc80, 1)));
				break;
			case kRatingBad:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x2a5bbc91, 1)));
				break;
			}
			switch (RateSubjective_004C4A30_004D4FD0(developer, cellX, cellZ, &rating))
			{
			case kRatingGood:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0x2aa8786b, 1)));
				break;
			case kRatingBad:
				headlines.insert(tHeadlines_004D4FD0::value_type(rating, cSLString_004D4FD0(kHeadlineGroup, 0xcaa8785c, 1)));
				break;
			}
			break;
		}
	}

	switch (lot->vfn_0x84())
	{
	case 4:
		headlines.insert(tHeadlines_004D4FD0::value_type(0, cSLString_004D4FD0(kHeadlineGroup, 0x0a5fbdf2, 1)));
		break;
	case 2:
		headlines.insert(tHeadlines_004D4FD0::value_type(0, cSLString_004D4FD0(kHeadlineGroup, 0x4a5fbdc4, 1)));
		break;
	}
	if (lot->vfn_0xa4() < wealth)
		headlines.insert(tHeadlines_004D4FD0::value_type(1, cSLString_004D4FD0(kHeadlineGroup, 0x6a5fbed8, 1)));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
