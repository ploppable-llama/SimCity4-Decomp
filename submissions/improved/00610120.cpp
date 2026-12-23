//@@block 00610120
// cSC4NetworkLotManager::Init (vtable slot 3)
// codegen-only: the original stores one vtable pointer in the message string (see gzcom.h). With the
// plain headers there is a second store before it (tested in this file, 0.044 instead of 0.041).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include <hash_map>
#include "cRZAutoRefCount.h"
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

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(void *stream) = 0;
	virtual bool Read(void *stream) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void AddNotification(cIGZMessageTarget2 *target, uint32_t messageID);   // +0x14
};
extern cIGZMessageServer2 *gMessageServer;                       // 0x00B43CCC

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int32_t GetCellCountX();                             // +0x174
	virtual int32_t GetCellCountZ();                             // +0x178
};
extern cISC4City *gCity;                                         // 0x00B43CEC

class cISC4LotConfiguration : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetID();                                    // +0x10
};
struct cNetworkLotConfiguration
{
	int field_0x00;
	int field_0x04;
	cRZAutoRefCount<cISC4LotConfiguration> configuration;        // +0x08
	uint32_t configurationID;                                    // +0x0c
};

struct cSC4CellRect
{
	int32_t left, top, right, bottom;
	cSC4CellRect() {}
	cSC4CellRect(int32_t left_, int32_t top_, int32_t right_, int32_t bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int32_t x, int32_t z) const { return left <= x && top <= z && right >= x && bottom >= z; }
};
// A cell position that walks over a rectangle.
class cSC4CellWalker
{
public:
	void SetBounds(const cSC4CellRect &bounds)
	{
		mBounds = bounds;
		if (mBounds.right < mBounds.left)
			mBounds.right = mBounds.left;
		if (mBounds.bottom < mBounds.top)
			mBounds.bottom = mBounds.top;
	}
	void SetPosition(int32_t x, int32_t z)
	{
		mX = x;
		mZ = z;
		mState = 0;
		if (!mBounds.Contains(mX, mZ))
			mState = 2;
	}

	uint8_t mState;                                              // +0x00 (2: outside the rectangle)
	int32_t mX, mZ;                                              // +0x04
	int32_t field_0x0c;
	cSC4CellRect mBounds;                                        // +0x10
};

class cISC4NetworkLotManager : public cIGZUnknown
{
public:
	virtual bool Init() = 0;                                     // +0x0c
	virtual bool Shutdown() = 0;
};
class cSC4NetworkLotManager : public cISC4NetworkLotManager, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual bool Init();
	void LoadAllConfigurations();                                // 0x006100D0

private:
	std::hash_map<unsigned short, cNetworkLotConfiguration *> mLots;                          // +0x0c
	std::hash_map<unsigned long, std::vector<cISC4LotConfiguration *> > mConfigurations;      // +0x20
	char pad_0x34[4];
	cSC4CellWalker mWalker;                                      // +0x38
	char pad_0x58[0x70 - 0x58];
	bool mInitialized;                                           // +0x70
};

#pragma code_seg(".text$00610120")
bool cSC4NetworkLotManager::Init()
{
	if (!mInitialized)
	{
		mInitialized = true;
		gMessageServer->AddNotification(this, 0x89d3e9f3);
		gMessageServer->AddNotification(this, 0x99ef1143);
		gMessageServer->AddNotification(this, 0xa9b6c2d6);
		gMessageServer->AddNotification(this, 0x07699455);
		gMessageServer->AddNotification(this, 0xe8bda2e7);
		gMessageServer->AddNotification(this, 0x69247dc8);

		cISC4City *city = gCity;
		mWalker.SetBounds(cSC4CellRect(0, 0, city->GetCellCountX() - 1, city->GetCellCountZ() - 1));
		mWalker.SetPosition(0, 0);
		LoadAllConfigurations();

		std::vector<unsigned long> missingLots;
		for (std::hash_map<unsigned short, cNetworkLotConfiguration *>::iterator lot = mLots.begin(); lot != mLots.end(); ++lot)
		{
			cNetworkLotConfiguration *entry = (*lot).second;
			bool found = false;
			for (std::hash_map<unsigned long, std::vector<cISC4LotConfiguration *> >::iterator family = mConfigurations.begin(); family != mConfigurations.end(); ++family)
			{
				std::vector<cISC4LotConfiguration *> &configurations = (*family).second;
				for (std::vector<cISC4LotConfiguration *>::iterator p = configurations.begin(), last = configurations.end(); p != last; ++p)   // (the end has its own slot)
				{
					cISC4LotConfiguration *configuration = *p;
					if (configuration->GetID() == entry->configurationID)
					{
						entry->configuration = configuration;
						found = true;
						break;
					}
				}
				if (found)
					break;
			}
			if (!found)
			{
				cRZString message;
				message.Sprintf("Missing lot configuration 0x%08x\n", entry->configurationID);
				missingLots.push_back((*lot).first);
			}
		}
		for (uint32_t i = 0; i < missingLots.size(); ++i)
			mLots.erase((unsigned short)missingLots[i]);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00610120
