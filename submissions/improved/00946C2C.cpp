// flags: o1
// cClassBDD9D7A5::Start (0x00946C2C): creates the voice for the cell data (by hex id or by file name), sets it up
// (3D flag, range, position, volume, pitch) and starts it; with a voice already set, StartCell does it.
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
	const cRZString &GetNameRaw();         // 0x0091C264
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
	uint8_t pad00[8];
	uint32_t id;                    // +0x08
	cRZString fileName;             // +0x0C
	uint8_t pad20[0x10];
	bool flag30;                    // +0x30
	uint8_t pad31[3];
	int32_t value34;                // +0x34
	int32_t value38;                // +0x38
	uint8_t pad3C[0xC];
	int32_t repeat;                 // +0x48
	uint8_t pad4C[4];
	bool once;                      // +0x50
	uint8_t pad51[3];
	int32_t pitchLow;               // +0x54
	int32_t pitchHigh;              // +0x58
};
class cIBDD9D7A5Voice : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Play(int32_t volume, bool once, bool start) = 0;                     // +0x18
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual int32_t GetState() = 0;                                                   // +0x50
	virtual bool SetVolume(int32_t volume) = 0;                                       // +0x54
	virtual void PlayLooped(int32_t a, int32_t volume, int32_t loops, bool start) = 0;   // +0x58
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual int32_t GetFrequency() = 0;                                               // +0x68
	virtual void SetFrequency(int32_t frequency) = 0;                                 // +0x6C
};
class cIFD584467 : public cIGZUnknown
{
public:
	virtual void Set(uint32_t a, bool b, uint32_t c) = 0;   // +0x0C
};
class cI306077D2 : public cIGZUnknown   // 3D control of a voice
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void SetPosition(float x, float y, float z) = 0;   // +0x14
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void SetMinDistance(float d) = 0;   // +0x30
	virtual void Unused13() = 0;
	virtual void SetMaxDistance(float d) = 0;   // +0x38
	virtual void SetHeadRelative(bool b) = 0;   // +0x3C
};
class cIGZService106077D2 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void AddFade(cIGZUnknown *object, uint32_t ms) = 0;   // +0x78
};
class cIGZService3AF85BB7 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual bool CreateByName(const cRZString *name, uint32_t a, uint32_t b, uint32_t iid, void **out) = 0;   // +0x44
	virtual bool CreateById(uint32_t id, uint32_t a, uint32_t b, uint32_t iid, void **out) = 0;               // +0x48
};
cIGZService106077D2 *RZGetService106077D2();   // 0x00913C9E
cIGZService3AF85BB7 *RZGetService3AF85BB7();   // 0x00913CCA


extern "C" int __cdecl abs(int n);
unsigned long RZHexToULong(const char *text);   // 0x0090FCEF
extern int32_t gCellStartCount;    // 0x00B63498
extern double gPitchTable[];       // 0x00B16EB0

class __declspec(novtable) cI5DD9D787 : public cIGZUnknown
{
public:
	virtual cBDD9D7A5Data *GetData() = 0;
	virtual bool SetData(cBDD9D7A5Data *data) = 0;
	virtual bool Start() = 0;
	virtual void Update() = 0;
	virtual bool Stop() = 0;
	virtual bool Reset() = 0;
	virtual bool SetVolume(int32_t volume) = 0;
	virtual bool Check() = 0;
	virtual bool IsPlaying() = 0;
	virtual bool IsBlocked() = 0;
};
class cClassBDD9D7A5 : public cI5DD9D787
{
public:
	virtual bool Start();
protected:
	void UpdateVolume();                         // 0x00945820
	bool StartCell(cBDD9D7A5Data *cell);         // 0x0094680F
	bool IsHexId(const cIGZString &text);        // 0x00945F38
	uint8_t pad04[0x10];
	uint32_t refCount;                           // +0x14
	cBDD9D7A5Owner *owner;                       // +0x18
	cRZAutoRefCount<cIBDD9D7A5Voice> voice;      // +0x1C
	int32_t state;                               // +0x20
	cBDD9D7A5Data *data;                         // +0x24
	int32_t repeatsLeft;                         // +0x28
	bool flag2C;                                 // +0x2C
	bool flag2D;                                 // +0x2D
	uint8_t pad2E[2];
	int32_t fadeVolume;                          // +0x30
	int32_t volume;                              // +0x34
	int32_t effectiveVolume;                     // +0x38
	bool hasValues;                              // +0x3C
	bool flag3D;                                 // +0x3D
	uint8_t pad3E[2];
	int32_t valueA;                              // +0x40
	int32_t valueB;                              // +0x44
	int32_t valueC;                              // +0x48
	uint32_t rangeA;                             // +0x4C
	uint32_t rangeB;                             // +0x50
	cIGZUnknown *sound;                          // +0x54
};
#pragma code_seg(".text$00946C2C")
bool cClassBDD9D7A5::Start()
{
	if (RZGetService106077D2() && !IsBlocked() && !IsPlaying())
	{
		flag2D = false;
		if (sound)
			return StartCell(data);
		cRZString name(data->fileName);
		if (IsHexId(name))
		{
			name = name.SplitToken(".");
			data->id = RZHexToULong(name.Right(8).ToChar());
			if (!RZGetService3AF85BB7()->CreateById(data->id, 0, 0, 0x206077D2, (void **)&voice))
				return false;
		}
		else
		{
			cRZPathParts parts(data->fileName);
			cRZString baseName(parts.GetNameRaw());
			if (!RZGetService3AF85BB7()->CreateByName(&baseName, 0, 0, 0x206077D2, (void **)&voice))
				return false;
		}
		cIBDD9D7A5Voice *v = voice;
		if (!v)
			return false;
		gCellStartCount++;
		cRZAutoRefCount<cIFD584467> control;
		if (v->QueryInterface(0xFD584467, (void **)&control))
			control->Set(0x1C, true, 0);
		cRZAutoRefCount<cI306077D2> control3D;
		voice->QueryInterface(0x306077D2, (void **)&control3D);
		control3D->SetHeadRelative(flag3D);
		control3D->SetMinDistance((float)rangeA);
		control3D->SetMaxDistance((float)rangeB);
		if (hasValues)
			control3D->SetPosition((float)valueA, (float)valueB, (float)valueC);
		if (data->value34 != 0)
		{
			voice->Play(0, data->once, true);
			voice->PlayLooped(0, effectiveVolume, data->value38, true);
		}
		else
			voice->Play(effectiveVolume, data->once, true);
		state = 2;
		cRZAutoRefCount<cIGZUnknown> fader;
		if (voice->QueryInterface(0x5B34F0AF, (void **)&fader))
			RZGetService106077D2()->AddFade(fader, 0xFA);
		fadeVolume = 0x400;
		if (data->flag30)
			fadeVolume -= abs(owner->random->RandomUint32Uniform()) % (fadeVolume / 4);
		UpdateVolume();
		voice->SetVolume(effectiveVolume);
		if (data->once)
			repeatsLeft = data->repeat;
		if ((data->pitchLow != 0 || data->pitchHigh != 0) && data->pitchLow <= data->pitchHigh)
		{
			int32_t index = owner->random->RandomUint32Uniform();
			index = index % (data->pitchHigh - data->pitchLow + 1) + data->pitchLow;
			int32_t frequency = voice->GetFrequency();
			voice->SetFrequency((int32_t)(index >= 0 ? frequency * gPitchTable[index] : frequency / gPitchTable[-index]));
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00946C2C
