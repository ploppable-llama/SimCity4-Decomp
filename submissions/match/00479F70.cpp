//@@block 00479F70
// codegen-only: the original stores one vtable pointer in the message string (see gzcom.h). With this
// macro alone, or with novtable on cIGZString alone, there is a second store before it (both tested).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// codegen-only: cIGZString.h with novtable added, for the same reason.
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

// cRZString.h with the default constructor inline, because it is expanded in this function.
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
	cRZString(const cIGZString &src);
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

// The maximum corner comes first.
struct cSC4LotRect
{
	float maximumX, maximumZ;
	float minimumX, minimumZ;
	cSC4LotRect() : maximumX(0.0f), maximumZ(0.0f), minimumX(0.0f), minimumZ(0.0f) {}
};

struct cSC4LotConfigurationObject
{
	uint8_t type;
	uint8_t levelOfDetail;
	uint8_t orientation;
	uint8_t field_0x03;
	float x;                                                     // +0x04
	float y;
	float z;
	cSC4LotRect bounds;                                          // +0x10
	uint32_t id;                                                 // +0x20
	uint32_t field_0x24;
	std::vector<uint32_t> parameters;                            // +0x28
	cSC4LotConfigurationObject() {}
	cSC4LotConfigurationObject(const cSC4LotConfigurationObject &other);   // 0x004788D0
};
struct cSC4FenceSegmentPosition { uint8_t x0, z0, x1, z1; };

struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cIGZPersistDBSegment;
class cISCPropertyHolder;
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();           // +0x1c
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **object, uint32_t unknown, void *context);   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool FindDBSegment(const cGZPersistResourceKey &key, cIGZPersistDBSegment **segment);   // +0x80
};
extern cIGZPersistResourceManager *DAT_00b43ca8;

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint8_t &value);                    // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, bool &value);                       // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);                   // 0x005FD480
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, float &value);                      // 0x005FD4F0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, cRZString &value);                  // 0x005FD570
bool GetPropertyValues(cISCPropertyHolder *properties, uint32_t id, std::vector<uint32_t> &values);    // 0x005FF510
bool GetPropertyValues(cISCPropertyHolder *properties, uint32_t id, std::vector<uint8_t> &values);     // 0x005FFB40

bool LoadObjects(cISCPropertyHolder *properties, std::vector<cSC4LotConfigurationObject> &objects, uint8_t version, bool flag);   // 0x00479D10
bool CorrectObjectPositions(std::vector<cSC4LotConfigurationObject> *objects, const cSC4LotRect *lotRect);   // 0x00477BB0

enum { kRequiredRoadSouth = 8 };

class cSC4LotConfiguration
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetID();                                    // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool Load(const cGZPersistResourceKey &key, bool flag);                              // +0x7c
	virtual bool Save(const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment);          // +0x80
	bool Init();                                                 // 0x00479A10

	uint32_t mRefCount;                                          // +0x04
	uint32_t mID;                                                // +0x08
	cRZString mName;                                             // +0x0c
	uint8_t mSizeX;                                              // +0x20
	uint8_t mSizeZ;
	std::vector<uint32_t> mFamilies;                             // +0x24
	float mMaximumSlope;                                         // +0x30
	float mMinimumSlope;
	float mMaximumSlopeBeforeFoundation;                         // +0x38
	uint8_t mGrowthStage;                                        // +0x3c
	short mMinBuildingCapacity;
	short mMaxBuildingCapacity;
	bool mCompatibleWithWater;                                   // +0x42
	std::vector<bool> mZoneTypes;                                // +0x44
	std::vector<bool> mWealthTypes;                              // +0x58
	std::vector<bool> mPurposeTypes;                             // +0x6c
	char pad_0x80[0x8c - 0x80];
	bool field_0x8c;
	bool field_0x8d;
	uint8_t mRequiredRoads;                                      // +0x8e
	std::vector<cSC4LotConfigurationObject> mObjects;            // +0x90
	std::vector<uint32_t> mRetainingWalls;                       // +0x9c
	std::vector<uint32_t> mFences;                               // +0xa8
	std::vector<cSC4FenceSegmentPosition> mFenceSegments;        // +0xb4
};

#pragma code_seg(".text$00479F70")
bool cSC4LotConfiguration::Load(const cGZPersistResourceKey &key, bool flag)
{
	bool result = false;
	cISCResExemplar *exemplar;
	if (DAT_00b43ca8->GetResource(key, 0xa52160f5, (void **)&exemplar, 0, 0))
	{
		cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
		cRZString unusedText;   // built and freed in the binary, never read
		bool value = false;
		uint32_t foundationID = 0;
		std::vector<uint8_t> bytes;
		std::vector<uint32_t> values;
		uint8_t version = 0;

		Init();
		GetPropertyValue(properties, 0x20, mName);
		mID = key.instance;
		GetPropertyValue(properties, 0x88edc789, version);
		if (version >= 1)
		{
			bool needsUpdate = version != 2;
			if (GetPropertyValues(properties, 0x88edc790, bytes) && bytes.size() >= 2)
			{
				mSizeX = bytes[0];
				mSizeZ = bytes[1];
			}
			GetPropertyValues(properties, 0x88edc791, mFamilies);
			GetPropertyValue(properties, 0x88edc792, mMaximumSlopeBeforeFoundation);
			GetPropertyValue(properties, 0xe99b068c, mMaximumSlope);
			GetPropertyValue(properties, 0x699b08a4, mMinimumSlope);
			GetPropertyValue(properties, 0x27812837, mGrowthStage);
			if (GetPropertyValue(properties, 0x89136440, value) && value)
				mCompatibleWithWater = true;
			else
				mCompatibleWithWater = false;

			if (GetPropertyValues(properties, 0x88edc793, bytes))
			{
				uint32_t typeCount = mZoneTypes.size();
				for (int i = 0, count = bytes.size(); i < count; ++i)
				{
					uint32_t type = bytes[i];
					if (type < typeCount)
						mZoneTypes[type] = true;
				}
			}
			if (GetPropertyValues(properties, 0x88edc795, bytes))
			{
				uint32_t typeCount = mWealthTypes.size();
				for (int i = 0, count = bytes.size(); i < count; ++i)
				{
					uint32_t type = bytes[i];
					if (type < typeCount)
						mWealthTypes[type] = true;
				}
			}
			if (GetPropertyValues(properties, 0x88edc796, bytes))
			{
				uint32_t typeCount = mPurposeTypes.size();
				for (int i = 0, count = bytes.size(); i < count; ++i)
				{
					uint32_t type = bytes[i];
					if (type < typeCount)
						mPurposeTypes[type] = true;
				}
			}
			if (GetPropertyValue(properties, 0xe99b068d, value) && value)
				field_0x8d = true;
			else
				field_0x8d = false;

			GetPropertyValues(properties, 0x88edc798, mRetainingWalls);
			if (GetPropertyValues(properties, 0x88edc797, values) && values.size() >= 2)
			{
				uint32_t fenceCount = values[0];
				uint32_t index = 2;                              // values[1] is not used
				for (uint32_t i = 0; i < fenceCount; ++i)
					mFences.push_back(values[index++]);
				if (index < values.size())
				{
					uint32_t segmentCount = values[index++];
					for (uint32_t i = 0; i < segmentCount; ++i)
					{
						cSC4FenceSegmentPosition segment;
						segment.x0 = values[index++];
						segment.z0 = values[index++];
						segment.x1 = values[index++];
						segment.z1 = values[index++];
						mFenceSegments.push_back(segment);
					}
				}
			}

			GetPropertyValue(properties, 0x4a4a88f0, mRequiredRoads);
			if (!(mRequiredRoads & kRequiredRoadSouth))
			{
				cRZString message;
				message.Sprintf("Lot template 0x%08x should have a road required on the south edge\n", GetID());
				mRequiredRoads |= kRequiredRoadSouth;
			}

			LoadObjects(properties, mObjects, version, flag);
			{
				// block of its own: the rectangle shares its slot with the message above (without the block it does not, tested)
				cSC4LotRect lotRect;
				lotRect.maximumX = mSizeX * 16;
				lotRect.maximumZ = mSizeZ * 16;
				CorrectObjectPositions(&mObjects, &lotRect);
			}
			if (GetPropertyValue(properties, 0x88fcd877, foundationID))
			{
				cSC4LotConfigurationObject foundation;
				foundation.type = 3;
				foundation.levelOfDetail = 0;
				foundation.orientation = 0;
				foundation.field_0x03 = 0;
				foundation.x = 0.5f;
				foundation.y = 0.0f;
				foundation.z = 0.5f;
				foundation.bounds.minimumX = 0.4f;
				foundation.bounds.minimumZ = 0.4f;
				foundation.bounds.maximumX = 0.6f;
				foundation.bounds.maximumZ = 0.6f;
				foundation.id = foundationID;
				mObjects.push_back(foundation);
			}
			if (mObjects.size() != mObjects.capacity())
				std::vector<cSC4LotConfigurationObject>(mObjects).swap(mObjects);

			if (needsUpdate)
			{
				cIGZPersistDBSegment *segment;
				DAT_00b43ca8->FindDBSegment(key, &segment);
				Save(key, segment);
			}
			result = true;
		}
		exemplar->Release();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
