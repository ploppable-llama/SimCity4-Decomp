// flags: o1 eh
// A wave file stream (class name inferred; 0x1104 bytes, vtable 0x00AD4ED8):
// reads PCM data out of a RIFF file through a cRZFile and a decoder. Created
// by the director 0x1CEC20BE (class 0x3CEC2B47). Destructor and
// SetName_0094A5ED (exception handling functions).
#include <windows.h>
#include <new>
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	__forceinline cRZString(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim_0094A5ED();     // 0x0090E8A6
	void CopyCall_0094A5ED(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString Right(uint32_t count) const;   // 0x0090F4B3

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


class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual int32_t Position() = 0;
	virtual int32_t Length() = 0;
	virtual bool SetLength(uint32_t length) = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual int32_t SeekToEnd() = 0;
	virtual int32_t SeekToRelativePosition(int32_t offset) = 0;
	virtual int32_t SeekToPosition(int32_t position) = 0;
	virtual int32_t Seek(int32_t offset, int32_t mode) = 0;
	virtual bool Read(void *data, uint32_t byteCount) = 0;
	virtual bool ReadWithCount(void *data, uint32_t &byteCount) = 0;
	virtual bool Write(const void *data, uint32_t byteCount) = 0;
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount) = 0;
	virtual bool Flush() = 0;
	virtual bool Remove() = 0;
	virtual bool Rename(const cIGZString &newName) = 0;
	virtual bool Exists() = 0;
	virtual bool Copy(const cIGZString &srcName, bool overwrite) = 0;
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual const cIGZString &GetPath() const = 0;
	virtual const char *GetPathCStr() const = 0;
	virtual void SetPath(const cIGZString &path) = 0;
	virtual void SetPath(const char *path) = 0;
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags) = 0;
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize) = 0;
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
};

class cRZFile : public cIGZFile
{
public:
	cRZFile();   // 0x00918B96
	virtual ~cRZFile();   // 0x00918C70

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);
	virtual bool Flush();
	virtual bool Remove();
	virtual bool Rename(const cIGZString &newName);
	virtual bool Exists();
	virtual bool Copy(const cIGZString &srcName, bool overwrite);
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite);
	virtual void GetPath(cIGZString &path) const;
	virtual const cIGZString &GetPath() const;
	virtual const char *GetPathCStr() const;
	virtual void SetPath(const cIGZString &path);
	virtual void SetPath(const char *path);
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags);
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize);
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);

private:
	uint8_t data[0x80 - 4];
};


class cIGZPersistResMan_0094A5ED : public cIGZUnknown
{
public:
	virtual void U03() = 0; virtual void U04() = 0; virtual void U05() = 0; virtual void U06() = 0;
	virtual void U07() = 0; virtual void U08() = 0; virtual void U09() = 0; virtual void U10() = 0;
	virtual void U11() = 0; virtual void U12() = 0; virtual void U13() = 0; virtual void U14() = 0;
	virtual void U15() = 0; virtual void U16() = 0; virtual void U17() = 0; virtual void U18() = 0;
	virtual void U19() = 0; virtual void U20() = 0; virtual void U21() = 0; virtual void U22() = 0;
	virtual void U23() = 0; virtual void U24() = 0; virtual void U25() = 0; virtual void U26() = 0;
	virtual void U27() = 0; virtual void U28() = 0; virtual void U29() = 0; virtual void U30() = 0;
	virtual void U31() = 0;
	virtual bool FindFileSource_0094A5ED(const cIGZString &name, cIGZUnknown **source) = 0;   // +0x80
};

class cIGZFileSource_0094A5ED : public cIGZUnknown
{
public:
	virtual void U03() = 0; virtual void U04() = 0; virtual void U05() = 0; virtual void U06() = 0;
	virtual void U07() = 0; virtual void U08() = 0; virtual void U09() = 0; virtual void U10() = 0;
	virtual void U11() = 0; virtual void U12() = 0; virtual void U13() = 0; virtual void U14() = 0;
	virtual void U15() = 0; virtual void U16() = 0; virtual void U17() = 0;
	virtual bool ResolvePath_0094A5ED(const cIGZString &name, cRZString &path) = 0;   // +0x48
};

// the resource manager service pointer (constructor 0x004496C0, destructor 0x004495C0)
class cResManPtrWS_0094A5ED
{
public:
	cResManPtrWS_0094A5ED();
	~cResManPtrWS_0094A5ED();
	cIGZPersistResMan_0094A5ED *operator->() const { return p; }
private:
	cIGZPersistResMan_0094A5ED *p;
};

extern "C" void __cdecl free(void *);
extern "C" void *__cdecl malloc(unsigned int);

// the MP3 decoder (0x4A60 bytes; core constructor 0x00A667B4, destructor 0x00A66BBE)
class cMp3Core_0094A5ED
{
public:
	cMp3Core_0094A5ED();
	~cMp3Core_0094A5ED();
	uint8_t data[0x4A60];
};

class cMp3Decoder_0094A5ED : public cMp3Core_0094A5ED
{
public:
	cMp3Decoder_0094A5ED() { Reset(); }
	static void *operator new(unsigned int size) { return malloc(size); }
	static void operator delete(void *p) { free(p); }
	~cMp3Decoder_0094A5ED();   // 0x0094A972 (jumps to the core destructor)
	void Reset();   // 0x0094A2AB
	void Decode(const uint8_t *frame, uint32_t size, int32_t flags);   // 0x0094A079
	int Synth(void **buffers, uint32_t channels);   // 0x0094A0E4
};

// a file path split into parts (constructor 0x0091C2C5, destructor 0x0043AF80)
class cFilePathParts_0094A5ED
{
public:
	cFilePathParts_0094A5ED(const cRZString &path);
	~cFilePathParts_0094A5ED();
	cRZString *GetExtension_0094A5ED();   // 0x0091C31F
	cRZString parts[5];
};

extern std::string gMp3Extension_0094A5ED;   // 0x00B63528

// 0x0094A2C1: parse an MP3 frame header (4 bytes) into the frame description at out
void ParseMp3Header_0094A5ED(const uint8_t *header, int32_t *out);

class cWaveStream_0094A5ED : public cIGZUnknown
{
public:
	cWaveStream_0094A5ED();   // 0x0094A4D8
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetName_0094A5ED(const char *name);
	virtual void Slot4_0094A5ED();
	virtual bool Slot5_0094A5ED(const cIGZString &name);
	virtual void Slot6_0094A5ED();
	virtual bool Open();
	virtual bool Close();
	virtual bool Slot9_0094A5ED();
	virtual uint32_t Slot10();
	virtual void Slot11();
	virtual bool Slot12();
	virtual bool Slot13();
	virtual uint32_t Slot14(void *dest, int32_t size);
	virtual bool Slot15();
	virtual void *Slot16();
	virtual bool Slot17();
	virtual bool Slot18(bool v);
	virtual int32_t Slot19();
	virtual bool Slot20(uint32_t v);
	virtual ~cWaveStream_0094A5ED();
	virtual void ClearFlag_0094A5ED();

protected:
	uint32_t refCount;           // +0x04
	int32_t frame[6];           // +0x08: parsed header (valid, size, ?, channels, sample rate, bitrate)
	cRZFile file;                // +0x20
	cMp3Decoder_0094A5ED *decoder;        // +0xA0
	void *buffer1;               // +0xA4
	void *buffer2;               // +0xA8
	void *ptrAC;
	void *ptrB0;
	uint8_t header[0x1000];      // +0xB4
	uint32_t field10B4;
	uint32_t field10B8;
	uint32_t field10BC;
	uint32_t field10C0;
	uint8_t pad10C4[4];
	uint16_t *field10C8;
	uint16_t *field10CC;
	bool opened;                 // +0x10D0
	cRZString name;              // +0x10D4
	bool flag10E8;
	bool flag10E9;
	uint8_t pad10EA[2];
	struct Format_0094A5ED
	{
		uint16_t formatTag;          // +0x10EC
		uint16_t channels;           // +0x10EE
		uint32_t sampleRate;         // +0x10F0
		uint32_t avgBytesPerSec;     // +0x10F4
		uint16_t blockAlign;         // +0x10F8
		uint16_t bitsPerSample;      // +0x10FA
	} format;
	uint32_t field10FC;
	uint32_t field1100;
};






#pragma code_seg(".text$0094A5ED")
uint32_t cWaveStream_0094A5ED::Slot14(void *dest, int32_t size)
{
	uint16_t *out = (uint16_t *)dest;
	size = size / (format.bitsPerSample * format.channels / 8);
	for (field10C0 = 0; field10C0 < field10BC && field10C0 < (uint32_t)size; field10C0++)
	{
		*out++ = *field10C8++;
		if (format.channels == 2)
			*out++ = *field10CC++;
	}
	uint32_t total = field10BC;
	while (field10C0 < (uint32_t)size)
	{
		if (!file.Read(header, 4))
			break;
		ParseMp3Header_0094A5ED(header, frame);
		if (!frame[0])
			break;
		if (!file.Read(header + 4, frame[1] - 4))
			break;
		decoder->Decode(header, frame[1], -1);
		ptrAC = buffer1;
		ptrB0 = buffer2;
		int n = decoder->Synth(&ptrAC, frame[2]);
		total += n;
		field10BC = n;
		field10C8 = (uint16_t *)buffer1;
		field10CC = (uint16_t *)buffer2;
		if (frame[3] == 1)
			field10CC = field10C8;
		while (field10C8 < (uint16_t *)buffer1 + field10BC && field10C0 < (uint32_t)size)
		{
			*out++ = *field10C8++;
			if (frame[3] == 2)
				*out++ = *field10CC++;
			field10C0++;
		}
	}
	format.channels = frame[3];
	field10BC = total - field10C0;
	field10FC = 0;
	format.sampleRate = frame[4];
	format.bitsPerSample = 16;
	format.formatTag = 1;
	format.blockAlign = format.channels * format.bitsPerSample / 8;
	format.avgBytesPerSec = format.channels * format.bitsPerSample / 8 * format.sampleRate;
	return format.channels * format.bitsPerSample / 8 * field10C0;
}














#pragma code_seg()
// submitted: noratheexplora
// improves: 0094A5ED
// needs-merge-with: src/o1eh/cWaveStream_0094A5ED/WaveStreamDtor.cpp
// submitted: noratheexplora
// improves: 0094A5ED
// needs-merge-with: src/o1eh/cWaveStream_0094A5ED/WaveStreamDtor.cpp
// submitted: noratheexplora
