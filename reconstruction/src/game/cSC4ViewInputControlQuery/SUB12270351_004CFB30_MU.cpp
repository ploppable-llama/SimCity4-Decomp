#include <string.h>
#include <list>
#include <string>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

// codegen-only: novtable on both interfaces, as in the matched 0x00766680; each tested plain, alone (498 bytes, an extra vptr store in the string constructor)
class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	void Sprintf(const char *format, ...);   // 0x0090F574

protected:
	uint32_t refCount;
};

// A string from the localized text resources.
class cSLString_004CFB30 : public cRZString
{
public:
	cSLString_004CFB30(uint32_t group, uint32_t instance, int flag);   // 0x00603580

private:
	uint32_t type, group, instance;
};

struct cTrafficTrip_004CFB30
{
	int pad_0x00[6];
	int volume;           // +0x18
	uint16_t field_0x1c;
	uint8_t flags;        // +0x1e
	uint8_t field_0x1f;
	int pad_0x20[2];
	uint32_t travelTypes; // +0x28, one bit per travel type
};

class cISC4TrafficSource_004CFB30 : public cIGZUnknown
{
public:
	virtual const std::list<cTrafficTrip_004CFB30> &GetTripDataList() = 0;   // +0x0c
};

class cISC4Lot_004CFB30 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CFB30() = 0;
	virtual cISC4TrafficSource_004CFB30 *AsTrafficSource() = 0;   // +0x10
};

const int kTravelTypeCount = 9;
extern const uint32_t kTravelTypeNames_004CFB30[kTravelTypeCount];   // 0x00B09604, text instance IDs

//@@block 004CFB30
#pragma code_seg(".text$004CFB30")
void __stdcall GetTravelVolumeText_004CFB30(cISC4Lot_004CFB30 *occupant, cRZString &text)
{
	if (occupant)
	{
		cISC4TrafficSource_004CFB30 *trafficSource = occupant->AsTrafficSource();
		if (trafficSource)
		{
			const std::list<cTrafficTrip_004CFB30> &trips = trafficSource->GetTripDataList();
			uint32_t volumes[kTravelTypeCount];
			memset(volumes, 0, sizeof(volumes));
			for (std::list<cTrafficTrip_004CFB30>::const_iterator it = trips.begin(); it != trips.end(); ++it)
			{
				if ((it->flags & 8) && !(it->flags & 2))
				{
					uint32_t travelTypes = it->travelTypes;
					if (travelTypes & 0x1cc)
						travelTypes &= ~1;

					for (int i = 0; i < kTravelTypeCount; ++i)
					{
						if (travelTypes & (1 << i))
							volumes[i] += it->volume;
					}
				}
			}

			for (int i = 0; i < kTravelTypeCount; ++i)
			{
				if (volumes[i] > 0)
				{
					cRZString line;
					if (!text.empty())
						text += "\n";
					line.Sprintf("%s: %d", cSLString_004CFB30(0xea5524eb, kTravelTypeNames_004CFB30[i], 1).Data(), volumes[i]);
					text += line;
				}
			}

			if (text.empty())
				text = cSLString_004CFB30(0xea5524eb, 0x2baab5c0, 1);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
