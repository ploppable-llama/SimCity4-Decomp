// cSC4StringSpecificationOccupantFilter::BuildFromParts (0x005EA610): reads the bounds, occupant types, building types and
// network levels of an occupant filter from the words of its specification text.
// codegen-only: the game's STLport containers allocate through the allocator proxy (counts in the inlining cost)
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <vector>
#include <float.h>
#include <stdlib.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString.h and cRZString.h with a novtable interface: the original stores only the vtable of cRZString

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
		: std::string(src, position, count), refCount(0) {}   // inline: out-of-line COMDAT copy at 0x408BE0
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
	cRZString SplitToken(const char *delimiter);   // 0x0090E98C, removes and returns the text before the delimiter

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
unsigned long RZHexToULong(const char *text);   // 0x0090FCEF

// Occupant type ids named by an occupant filter specification.
static const uint32_t kNetworkOccupantType = 0xC772BF98;
static const uint32_t kPowerPoleOccupantType = 0x2890D4DE;
static const uint32_t kPowerLineOccupantType = 0x0990B2EA;
static const uint32_t kLotBaseTextureOccupantType = 0x497F6D9D;
static const uint32_t kBuildingOccupantType = 0x278128A0;
static const uint32_t kPropOccupantType = 0xA823821E;
static const uint32_t kVehicleOccupantType = 0xC7CC75F1;
static const uint32_t kPedestrianOccupantType = 0x496E5783;
static const uint32_t kAircraftOccupantType = 0x480E6151;
static const uint32_t kWatercraftOccupantType = 0x897F7EC2;
static const uint32_t kFloraOccupantType = 0x74758926;
static const uint32_t kPylonOccupantType = 0xA9B6D7DE;
static const uint32_t kFireOccupantType = 0x69D25C5F;
static const uint32_t kAutomatonOccupantType = 0x49D57875;
static const uint32_t kConstructionOccupantType = 0x096E763C;
static const uint32_t kFoundationOccupantType = 0x68FD0C69;
static const uint32_t kLotRetainingWallOccupantType = 0x895D1169;

struct cS3DVector3
{
	float x, y, z;

	float &operator[](int index) { float *components = &x; return components[index]; }
};

struct cS3DBox3
{
	cS3DVector3 min;
	cS3DVector3 max;
};

class cSC4StringSpecificationOccupantFilter
{
public:
	void BuildFromParts(const std::vector<cRZString> &parts);   // 0x005EA610
	void BuildFromText(const cIGZString &text);   // 0x005EBA70

	void *filterVtable;                       // +0x00
	void *serializableVtable;                 // +0x04
	uint32_t refCount;                        // +0x08
	cS3DBox3 bounds;                          // +0x0C
	std::vector<uint32_t> occupantTypes;      // +0x24
	std::vector<uint32_t> buildingTypes;      // +0x30
	std::vector<uint32_t> levels;             // +0x3C
};

// The specification text is a list of words; each
// word is a prefix with numbers ("Rect:1 2 3 4") or an occupant type name.
#pragma code_seg(".text$005EA610")
void cSC4StringSpecificationOccupantFilter::BuildFromParts(const std::vector<cRZString> &parts)
{
	bounds.max.x = -FLT_MAX;
	bounds.max.y = -FLT_MAX;
	bounds.max.z = -FLT_MAX;
	bounds.min.x = -FLT_MAX;
	bounds.min.y = -FLT_MAX;
	bounds.min.z = -FLT_MAX;
	buildingTypes.clear();
	occupantTypes.clear();
	levels.clear();

	for (uint32_t i = 0; i < parts.size(); ++i)
	{
		const cRZString &part = parts[i];

		cRZString positionKey("Position:");
		if (part.Find(positionKey, 0, false) == 0)
		{
			cRZString value(part, positionKey.length(), part.size() - positionKey.length());
			bounds.min[0] = atoi(value.SplitToken(" ").c_str());
			bounds.min.y = -FLT_MAX;
			bounds.min[2] = atoi(value.SplitToken(" ").c_str());
			bounds.max[0] = bounds.min[0];
			bounds.max.y = FLT_MAX;
			bounds.max[2] = bounds.min[2];
		}

		cRZString rectKey("Rect:");
		if (part.Find(rectKey, 0, false) == 0)
		{
			cRZString value(part, rectKey.length(), part.size() - rectKey.length());
			bounds.min[0] = atoi(value.SplitToken(" ").c_str());
			bounds.min[1] = -FLT_MAX;
			bounds.min[2] = atoi(value.SplitToken(" ").c_str());
			bounds.max[0] = atoi(value.SplitToken(" ").c_str());
			bounds.max[1] = FLT_MAX;
			bounds.max[2] = atoi(value.SplitToken(" ").c_str());
		}

		cRZString boxKey("BBox:");
		if (part.Find(boxKey, 0, false) == 0)
		{
			cRZString value(part, boxKey.length(), part.size() - boxKey.length());
			bounds.min[0] = atoi(value.SplitToken(" ").c_str());
			bounds.min[1] = atoi(value.SplitToken(" ").c_str());
			bounds.min[2] = atoi(value.SplitToken(" ").c_str());
			bounds.max[0] = atoi(value.SplitToken(" ").c_str());
			bounds.max.y = atoi(value.SplitToken(" ").c_str());
			bounds.max[2] = atoi(value.SplitToken(" ").c_str());
		}

		cRZString cellKey("Cell:");
		if (part.Find(cellKey, 0, false) == 0)
		{
			cRZString value(part, cellKey.length(), part.size() - cellKey.length());
			bounds.min.x = atoi(value.SplitToken(" ").c_str()) / 16;
			bounds.min.y = -FLT_MAX;
			bounds.min.z = atoi(value.SplitToken(" ").c_str()) / 16;
			bounds.max[0] = bounds.min[0];
			bounds.max.y = FLT_MAX;
			bounds.max[2] = bounds.min[2];
		}

		cRZString cellRectKey("CellRect:");
		if (part.Find(cellRectKey, 0, false) == 0)
		{
			cRZString value(part, cellRectKey.length(), part.size() - cellRectKey.length());
			bounds.min[0] = atoi(value.SplitToken(" ").c_str()) / 16;
			bounds.min[1] = -FLT_MAX;
			bounds.min[2] = atoi(value.SplitToken(" ").c_str()) / 16;
			bounds.max[0] = atoi(value.SplitToken(" ").c_str()) / 16;
			bounds.max[1] = FLT_MAX;
			bounds.max[2] = atoi(value.SplitToken(" ").c_str()) / 16;
		}

		if (part.Find("Network", 0, false) == 0)
			occupantTypes.push_back(kNetworkOccupantType);
		else if (part.Find("PowerPole", 0, false) == 0)
			occupantTypes.push_back(kPowerPoleOccupantType);
		else if (part.Find("PowerLine", 0, false) == 0)
			occupantTypes.push_back(kPowerLineOccupantType);
		else if (part.Find("Building", 0, false) == 0)
			occupantTypes.push_back(kBuildingOccupantType);
		else if (part.Find("Flora", 0, false) == 0)
			occupantTypes.push_back(kFloraOccupantType);
		else if (part.Find("Prop", 0, false) == 0)
			occupantTypes.push_back(kPropOccupantType);
		else if (part.Find("Vehicle", 0, false) == 0)
			occupantTypes.push_back(kVehicleOccupantType);
		else if (part.Find("Pedestrian", 0, false) == 0)
			occupantTypes.push_back(kPedestrianOccupantType);
		else if (part.Find("Aircraft", 0, false) == 0)
			occupantTypes.push_back(kAircraftOccupantType);
		else if (part.Find("Watercraft", 0, false) == 0)
			occupantTypes.push_back(kWatercraftOccupantType);
		else if (part.Find("Pylon", 0, false) == 0)
			occupantTypes.push_back(kPylonOccupantType);
		else if (part.Find("Fire", 0, false) == 0)
			occupantTypes.push_back(kFireOccupantType);
		else if (part.Find("Automaton", 0, false) == 0)
			occupantTypes.push_back(kAutomatonOccupantType);
		else if (part.Find("Construction", 0, false) == 0)
			occupantTypes.push_back(kConstructionOccupantType);
		else if (part.Find("Foundation", 0, false) == 0)
			occupantTypes.push_back(kFoundationOccupantType);
		else if (part.Find("LotBaseTexture", 0, false) == 0)
			occupantTypes.push_back(kLotBaseTextureOccupantType);
		else if (part.Find("LotRetainingWall", 0, false) == 0)
			occupantTypes.push_back(kLotRetainingWallOccupantType);

		// The original converts the "0x" prefix itself, not the part that
		// carries the building type.
		cRZString hexKey("0x");
		if (part.Find(hexKey, 0, false) == 0)
			buildingTypes.push_back(RZHexToULong(hexKey.c_str()));

		cRZString surfaceKey("SurfaceLevel");
		if (part.Find(surfaceKey, 0, false) == 0)
			levels.push_back(1);

		cRZString subwayKey("SubwayLevel");
		if (part.Find(subwayKey, 0, false) == 0)
			levels.push_back(2);

		cRZString plumbingKey("PlumbingLevel");
		if (part.Find(plumbingKey, 0, false) == 0)
			levels.push_back(3);
	}
}
#pragma code_seg()

bool RZSplitString(const char *text, uint32_t length, char separator, cRZString *fields, uint32_t *count);   // 0x00910BD3

// The body of BuildFromParts has to stand above: cl then knows what happens to 'parts' in the call.
#pragma code_seg(".text$005EBA70")
void cSC4StringSpecificationOccupantFilter::BuildFromText(const cIGZString &text)
{
	uint32_t count = 64;
	std::vector<cRZString> parts(64);
	RZSplitString(text.Data(), text.Strlen(), ' ', &parts[0], &count);
	parts.resize(count);
	BuildFromParts(parts);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
