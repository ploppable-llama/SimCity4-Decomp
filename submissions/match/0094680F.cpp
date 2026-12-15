// flags: o1
// cClassBDD9D7A5::StartCell (0x0094680F): starts playing the given cell data: sets the state, a random fade,
// the repeat count and a random pitch from the data's range, resolves the sound id from the cell's file name
// and sets up the voice (types follow SndCellPlayer.cpp; names inferred).
#include <string>
#include "cRZAutoRefCount.h"
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	cRZString Right(uint32_t count) const;     // 0x0090F4B3
	const char *CStr();   // 0x009D7E63 (ToChar's code, called directly)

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

class cRZRandom
{
public:
	uint32_t RandomUint32Uniform();   // 0x00913696
};

class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);   // 0x0091C2C5
	~cRZPathParts();                       // 0x0043AF80
	const cRZString &GetName();            // 0x0091C298
private:
	char data[0x64];
};

struct cBDD9D7A5Owner
{
	uint8_t pad00[0x10];
	cRZRandom *random;              // +0x10
};
struct cBDD9D7A5Data
{
	uint8_t pad00[0x30];
	bool flag30;                    // +0x30
	uint8_t pad31[0x17];
	int32_t repeat;                 // +0x48
	uint8_t pad4C[4];
	bool once;                      // +0x50
	uint8_t pad51[3];
	int32_t pitchLow;               // +0x54
	int32_t pitchHigh;              // +0x58
};
class cClass7DD9C9F2   // a cell of the sound score
{
public:
	uint8_t pad00[0xC];
	cRZString fileName;             // +0x0C
	uint8_t pad20[0x14];
	int32_t value34;                // +0x34
	uint8_t pad38[0x18];
	bool flag50;                    // +0x50
};
class cIBDD9D7A5Sound : public cIGZUnknown
{
public:
	virtual bool Create(const char *name, uint32_t id, cClass7DD9C9F2 *cell, bool a, bool b, float c) = 0;   // +0x0C
	virtual void Unused04() = 0;
	virtual void SetPosition(cClass7DD9C9F2 *cell, float x, float y, float z) = 0;   // +0x14
	virtual void SetVolume(cClass7DD9C9F2 *cell, float volume) = 0;                  // +0x18
	virtual void SetPitch(cClass7DD9C9F2 *cell, float pitch) = 0;                    // +0x1C
	virtual void SetRange(cClass7DD9C9F2 *cell, float a, float b) = 0;              // +0x20
};

extern "C" int __cdecl abs(int n);
unsigned long RZHexToULong(const char *text);                  // 0x0090FCEF
uint32_t StringHashKey(const char *s, bool caseSensitive);   // 0x00932F76
extern int32_t gCellStartCount;    // 0x00B63498
extern double gPitchTable[];       // 0x00B16EB0
extern const float gVolumeScale;   // 0x00A931FC

class cClassBDD9D7A5
{
public:
	bool StartCell(cClass7DD9C9F2 *cell);
protected:
	void UpdateVolume();                       // 0x00945820
	bool IsHexId(const cIGZString &text);     // 0x00945F38
	uint8_t pad00[0x18];
	cBDD9D7A5Owner *owner;                  // +0x18
	cRZAutoRefCount<cIGZUnknown> voice;     // +0x1C
	int32_t state;                          // +0x20
	cBDD9D7A5Data *data;                    // +0x24
	int32_t repeatsLeft;                    // +0x28
	bool flag2C;                            // +0x2C
	bool flag2D;                            // +0x2D
	uint8_t pad2E[2];
	int32_t fadeVolume;                     // +0x30
	int32_t volume;                         // +0x34
	int32_t effectiveVolume;                // +0x38
	bool hasValues;                         // +0x3C
	bool flag3D;                            // +0x3D
	uint8_t pad3E[2];
	int32_t valueA;                         // +0x40
	int32_t valueB;                         // +0x44
	int32_t valueC;                         // +0x48
	uint32_t rangeA;                        // +0x4C
	uint32_t rangeB;                        // +0x50
	cRZAutoRefCount<cIBDD9D7A5Sound> sound; // +0x54
};
#pragma code_seg(".text$0094680F")
bool cClassBDD9D7A5::StartCell(cClass7DD9C9F2 *cell)
{
	gCellStartCount++;
	state = 2;
	fadeVolume = 0x400;
	if (data->flag30)
	{
		fadeVolume -= abs(owner->random->RandomUint32Uniform()) % (fadeVolume / 4);
	}
	UpdateVolume();
	if (data->once)
		repeatsLeft = data->repeat;
	double pitch = 1.0;
	if ((data->pitchLow != 0 || data->pitchHigh != 0) && data->pitchLow <= data->pitchHigh)
	{
		int32_t r = owner->random->RandomUint32Uniform();
		int32_t index = r % (data->pitchHigh - data->pitchLow + 1) + data->pitchLow;
		pitch = index >= 0 ? gPitchTable[index] : gPitchTable[-index];
	}
	cRZString name(cell->fileName);
	uint32_t id = 0;
	if (IsHexId(name))
	{
		name = name.SplitToken(".");
		id = RZHexToULong(name.Right(8).ToChar());
	}
	if (id == 0)
	{
		cRZPathParts parts(cell->fileName);
		id = StringHashKey(parts.GetName().c_str(), false) | 0xff000000;
	}
	if (!sound->Create(cell->fileName.ToChar(), id, cell, flag3D, cell->flag50, (float)cell->value34))
		return false;
	sound->SetPosition(cell, (float)valueA, (float)valueB, (float)valueC);
	sound->SetRange(cell, (float)rangeA, (float)rangeB);
	sound->SetVolume(cell, (float)effectiveVolume * gVolumeScale);
	sound->SetPitch(cell, (float)pitch);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
