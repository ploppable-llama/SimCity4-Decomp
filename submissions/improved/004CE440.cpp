#include <list>
#include <set>
#include <vector>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (codegen-only (tested: the plain form is worse): cIGZString is novtable, the original stores only the cRZString vptr)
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
class cISC4BuildingOccupantInfo
{
public:
	char pad_0x00[8];
	uint16_t capacity;                                           // +0x08
};
class cISC4DemandSimulator                                       // 0xB43D68
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual const cIGZString *GetBuildingName(uint32_t buildingType);        // +0x98
	virtual const cISC4BuildingOccupantInfo *GetBuildingInfo(uint32_t buildingType);   // +0x9C
};
extern cISC4DemandSimulator *gBuildingSimulator;                 // 0xB43D68
class cSC4Developer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual int GetPurposeType();                                // +0x18
};
class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int &width, int &depth);                // +0x1C
};
struct sLotSizeLess
{
	bool operator()(const cISC4LotConfiguration *a, const cISC4LotConfiguration *b) const;
};
struct sBuildCandidate
{
	int action;                                                  // +0x00
	int field_0x04;
	int x, z;                                                    // +0x08
	int field_0x10;
	uint8_t width, depth;                                        // +0x14
	char pad_0x16[0x24 - 0x16];
	int existingCapacity;                                        // +0x24
	int abandonedCapacity;                                       // +0x28
	char pad_0x2c[0x34 - 0x2c];
	float score;                                                 // +0x34
};
struct sBuildAttempt
{
	bool notFussy;                                               // +0x00
	std::set<cISC4LotConfiguration *, sLotSizeLess> lotSizes;    // +0x04
	std::vector<sBuildCandidate *> candidates;                   // +0x10
	int field_0x1c;
	uint32_t buildingType;                                       // +0x20
	int field_0x24;
	int minimumCapacity;                                         // +0x28
	int maximumCapacity;                                         // +0x2C
	int outcome;                                                 // +0x30
};
class cSC4DevelopmentAttemptLog
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void GetSimDate(cIGZString &date, int);              // +0x08
	int field_0x04;
	cSC4Developer *developer;                                    // +0x08
	int tractX, tractZ;                                          // +0x0C
	int population;                                              // +0x14
	int field_0x18;
	int existingCapacity;                                        // +0x1C
	int maximumCapacity;                                         // +0x20
	int desirability;                                            // +0x24
	int field_0x28;
	int constructionResources;                                   // +0x2C
	std::list<sBuildAttempt> attempts;                           // +0x30
};
void DebugPrintf(const char *format, ...);                       // 0x4C3750
void PrintCapEffects(cSC4DevelopmentAttemptLog *log);            // 0x4CE320
// unknownBuilding is a function-local static in the original. Its atexit destructor (0x00A7B150)
// is already integrated on its own, so the object, its guard and the destructor are named here,
// as in SUB12160329_004D0D30_MU.cpp, instead of letting cl emit a second copy.
extern cRZString gUnknownBuilding;                               // 0xB218EC, static cRZString unknownBuilding("unknown building")
extern unsigned gUnknownBuildingGuard;                           // 0xB21900
void __cdecl Dtor_00A7B150();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$004CDF80")
static void GetOutcomeText(int outcome, cRZString &outcomeText)
{
	switch (outcome)
	{
	case 27:
	{
		cRZString text("success");
		outcomeText = text;
		break;
	}
	case 20:
	{
		cRZString text("not enough construction resources");
		outcomeText = text;
		break;
	}
	case 5:
	{
		cRZString text("no lot configuration");
		outcomeText = text;
		break;
	}
	case 11:
	{
		cRZString text("no building big enough");
		outcomeText = text;
		break;
	}
	case 13:
	{
		cRZString text("all buildings too big");
		outcomeText = text;
		break;
	}
	case 12:
	{
		cRZString text("stage too small");
		outcomeText = text;
		break;
	}
	case 14:
	{
		cRZString text("stage too big");
		outcomeText = text;
		break;
	}
	case 22:
	{
		cRZString text("wrong land value");
		outcomeText = text;
		break;
	}
	case 6:
	{
		cRZString text("wrong zone");
		outcomeText = text;
		break;
	}
	case 7:
	{
		cRZString text("wrong purpose");
		outcomeText = text;
		break;
	}
	case 8:
	{
		cRZString text("wrong wealth");
		outcomeText = text;
		break;
	}
	case 9:
	{
		cRZString text("wrong style");
		outcomeText = text;
		break;
	}
	case 3:
	{
		cRZString text("no lot");
		outcomeText = text;
		break;
	}
	case 4:
	{
		cRZString text("lot not ready");
		outcomeText = text;
		break;
	}
	case 1:
	{
		cRZString text("nothing to reoccupy");
		outcomeText = text;
		break;
	}
	case 15:
	{
		cRZString text("resident has different purpose");
		outcomeText = text;
		break;
	}
	case 16:
	{
		cRZString text("resident has different wealth");
		outcomeText = text;
		break;
	}
	case 17:
	{
		cRZString text("not bigger than existing stage");
		outcomeText = text;
		break;
	}
	case 19:
	{
		cRZString text("just built recently");
		outcomeText = text;
		break;
	}
	case 18:
	{
		cRZString text("historical");
		outcomeText = text;
		break;
	}
	case 26:
	{
		cRZString text("no power");
		outcomeText = text;
		break;
	}
	case 25:
	{
		cRZString text("no water");
		outcomeText = text;
		break;
	}
	case 23:
	{
		cRZString text("no fire coverage");
		outcomeText = text;
		break;
	}
	case 24:
	{
		cRZString text("no park");
		outcomeText = text;
		break;
	}
	case 21:
	{
		cRZString text("poor roads");
		outcomeText = text;
		break;
	}
	case 10:
	{
		cRZString text("too steep");
		outcomeText = text;
		break;
	}
	case 2:
	{
		cRZString text("monopoly piece");
		outcomeText = text;
		break;
	}
	case 0:
	{
		cRZString text("unknown failure");
		outcomeText = text;
		break;
	}
	}
}
#pragma code_seg()
#pragma code_seg(".text$004CE440")
void PrintDevelopmentAttempts(cSC4DevelopmentAttemptLog *log)
{
	if (!(gUnknownBuildingGuard & 1))
	{
		gUnknownBuildingGuard |= 1;
		new (&gUnknownBuilding) cRZString("unknown building");
		atexit(Dtor_00A7B150);
	}
	if (log)
	{
		cISC4DemandSimulator *simulator = gBuildingSimulator;
		cRZString date;
		log->GetSimDate(date, 0);
		DebugPrintf("|   Sim date %s\n", date.c_str());
		DebugPrintf("|   Developer type ");
		switch (log->developer->GetPurposeType())
		{
		case 0x1010:
			DebugPrintf("R$");
			break;
		case 0x1020:
			DebugPrintf("R$$");
			break;
		case 0x1030:
			DebugPrintf("R$$$");
			break;
		case 0x3110:
			DebugPrintf("Cs$");
			break;
		case 0x3120:
			DebugPrintf("Cs$$");
			break;
		case 0x3130:
			DebugPrintf("Cs$$$");
			break;
		case 0x3320:
			DebugPrintf("Co$$");
			break;
		case 0x3330:
			DebugPrintf("Co$$$");
			break;
		case 0x4100:
			DebugPrintf("Ir");
			break;
		case 0x4200:
			DebugPrintf("Id");
			break;
		case 0x4300:
			DebugPrintf("Im");
			break;
		case 0x4400:
			DebugPrintf("Ih");
			break;
		}
		DebugPrintf("\n");
		DebugPrintf("|   Tract (%d, %d)\n", log->tractX, log->tractZ);
		DebugPrintf("|   Population:             %d\n", log->population);
		DebugPrintf("|   Existing capacity:      %d\n", log->existingCapacity);
		DebugPrintf("|   Maximum capacity:       %d\n", log->maximumCapacity);
		DebugPrintf("|   Desirability:           %d\n", log->desirability);
		DebugPrintf("|   Construction Resources: %d\n", log->constructionResources);
		PrintCapEffects(log);
		for (std::list<sBuildAttempt>::const_iterator attempt = log->attempts.begin(); attempt != log->attempts.end(); ++attempt)
		{
			DebugPrintf("|   \n");
			DebugPrintf("|   Build attempt (%s):\n", attempt->notFussy ? "not fussy" : "fussy");
			DebugPrintf("|     Lot sizes:");
			for (std::set<cISC4LotConfiguration *, sLotSizeLess>::const_iterator size = attempt->lotSizes.begin(); size != attempt->lotSizes.end(); ++size)
			{
				int width, depth;
				(*size)->GetSize(width, depth);
				DebugPrintf(" %dx%d", width, depth);
			}
			DebugPrintf("\n");
			DebugPrintf("|     Candidates (in order of preference):\n");
			int printed = 0;
			std::vector<sBuildCandidate *>::const_iterator it;
			for (it = attempt->candidates.begin(); it != attempt->candidates.end(); ++it)
			{
				const sBuildCandidate *candidate = *it;
				DebugPrintf("|       ");
				switch (candidate->action)
				{
				case 1:
					DebugPrintf("Refurbish");
					break;
				case 2:
					DebugPrintf("Build new");
					break;
				case 3:
					DebugPrintf("Aggregate");
					break;
				case 4:
					DebugPrintf("Subdivide");
					break;
				}
				DebugPrintf(" (%d, %d) %dx%d, existing capacity %d (+ %d abandoned), score:%d\n",
					candidate->x, candidate->z, candidate->width, candidate->depth,
					candidate->existingCapacity, candidate->abandonedCapacity, candidate->score);
				if (++printed >= 10)
					break;
			}
			if (it != attempt->candidates.end())
				DebugPrintf("|       ...\n");
			const cIGZString *buildingName = attempt->buildingType ? simulator->GetBuildingName(attempt->buildingType) : &gUnknownBuilding;
			int capacity = 0;
			if (attempt->buildingType)
				capacity = simulator->GetBuildingInfo(attempt->buildingType)->capacity;
			DebugPrintf("|     Want building capacity [%d, %d]. Selected %s (capacity %d)\n",
				attempt->minimumCapacity, attempt->maximumCapacity, buildingName->ToChar(), capacity);
			cRZString outcomeText;
			GetOutcomeText(attempt->outcome, outcomeText);
			DebugPrintf("|     Outcome: %s\n", outcomeText.c_str());
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004CE440
