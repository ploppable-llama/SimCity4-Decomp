// flags: o1 eh
// A wave file stream (class name inferred; 0x1104 bytes, vtable 0x00AD4ED8):
// reads PCM data out of a RIFF file through a cRZFile and a decoder. Created
// by the director 0x1CEC20BE (class 0x3CEC2B47). Destructor and
// SetName (exception handling functions).
#include <windows.h>
#include <new>
#include <string.h>
#include <string>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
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
	void Trim();     // 0x0090E8A6
	void CopyCall(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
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


class cIGZPersistResMan : public cIGZUnknown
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
	virtual bool FindFileSource(const cIGZString &name, cIGZUnknown **source) = 0;   // +0x80
};

class cIGZFileSource : public cIGZUnknown
{
public:
	virtual void U03() = 0; virtual void U04() = 0; virtual void U05() = 0; virtual void U06() = 0;
	virtual void U07() = 0; virtual void U08() = 0; virtual void U09() = 0; virtual void U10() = 0;
	virtual void U11() = 0; virtual void U12() = 0; virtual void U13() = 0; virtual void U14() = 0;
	virtual void U15() = 0; virtual void U16() = 0; virtual void U17() = 0;
	virtual bool ResolvePath(const cIGZString &name, cRZString &path) = 0;   // +0x48
};

// the resource manager service pointer (constructor 0x004496C0, destructor 0x004495C0)
class cResManPtrWS
{
public:
	cResManPtrWS();
	~cResManPtrWS();
	cIGZPersistResMan *operator->() const { return p; }
private:
	cIGZPersistResMan *p;
};

extern "C" void __cdecl free(void *);
extern "C" void *__cdecl malloc(unsigned int);

// the MP3 decoder (0x4A60 bytes; core constructor 0x00A667B4, destructor 0x00A66BBE)
class cMp3Core
{
public:
	cMp3Core();
	~cMp3Core();
	uint8_t data[0x4A60];
};

class cMp3Decoder : public cMp3Core
{
public:
	__forceinline cMp3Decoder() { Reset(); }
	static void *operator new(unsigned int size) { return malloc(size); }
	static void operator delete(void *p) { free(p); }
	~cMp3Decoder();   // 0x0094A972 (jumps to the core destructor)
	void Reset();   // 0x0094A2AB
	void Decode(const uint8_t *frame, uint32_t size, int32_t flags);   // 0x0094A079
	int Synth(void **buffers, uint32_t channels);   // 0x0094A0E4
};

// a file path split into parts (constructor 0x0091C2C5, destructor 0x0043AF80)
class cFilePathParts
{
public:
	cFilePathParts(const cRZString &path);
	~cFilePathParts();
	cRZString *GetExtension();   // 0x0091C31F
	cRZString parts[5];
};

extern std::string gMp3Extension;   // 0x00B63528

// 0x0094A2C1: parse an MP3 frame header (4 bytes) into the frame description at out
void ParseMp3Header(const uint8_t *header, int32_t *out);

class cWaveStream : public cIGZUnknown
{
public:
	cWaveStream();   // 0x0094A4D8
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetName(const char *name);
	virtual void Slot4();
	virtual bool Slot5(const cIGZString &name);
	virtual void Slot6();
	virtual bool Open();
	virtual bool Close();
	virtual bool Slot9();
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
	virtual ~cWaveStream();
	virtual void ClearFlag();

protected:
	uint32_t refCount;           // +0x04
	int32_t frame[6];           // +0x08: parsed header (valid, size, ?, channels, sample rate, bitrate)
	cRZFile file;                // +0x20
	cMp3Decoder *decoder;        // +0xA0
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
	struct Format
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

#pragma code_seg(".text$0094A3F8")
int ParseId3Size(const uint8_t *p)
{
	if (p[0] == 'I' && p[1] == 'D' && p[2] == '3')
		return (((((p[6] << 7) + p[7]) << 7) + p[8]) << 7) + p[9] + 10;
	return 0;
}

#pragma code_seg(".text$0094A4D8")
cWaveStream::cWaveStream() : refCount(0), decoder(0), buffer1(0), buffer2(0), field10B4(0), field10B8(0), field10BC(0), field10C0(0), field10C8(0), field10CC(0), opened(false)
{
	uint16_t *bits = &format.bitsPerSample;
	uint16_t align = *bits * 2 / 8;
	flag10E8 = false;
	flag10E9 = false;
	field1100 = 0;
	ptrAC = 0;
	ptrB0 = 0;
	field10FC = 0;
	format.formatTag = 1;
	format.channels = 2;
	format.sampleRate = 44100;
	format.avgBytesPerSec = 176400;
	*bits = 16;
	format.blockAlign = align;
}

#pragma code_seg(".text$0094A5C0")
uint32_t cWaveStream::Release()
{
	if (refCount == 1)
	{
		refCount = 0;
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0094A5DB")
bool cWaveStream::Slot9()
{
	return file.IsOpen();
}

#pragma code_seg(".text$0094A5E3")
uint32_t cWaveStream::Slot10()
{
	return field1100;
}

#pragma code_seg(".text$0094A5ED")
uint32_t cWaveStream::Slot14(void *dest, int32_t size)
{
	uint16_t *out = (uint16_t *)dest;
	int32_t want = size / (format.bitsPerSample * format.channels / 8);
	field10C0 = 0;
	if (field10BC && field10C0 < want)
	{
		do
		{
			*out++ = *field10C8++;
			if (format.channels == 2)
				*out++ = *field10CC++;
			field10C0++;
		} while (field10C0 < field10BC);
	}
	uint32_t total = field10BC;
	while (field10C0 < want)
	{
		if (!file.Read(header, 4))
			break;
		ParseMp3Header(header, frame);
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
		while (field10C8 < (uint16_t *)buffer1 + field10BC && field10C0 < want)
		{
			*out++ = *field10C8++;
			if (frame[3] == 2)
				*out++ = *field10CC++;
			field10C0++;
		}
	}
	format.channels = frame[3];
	uint32_t block = format.channels * 16 / 8;
	field10BC = total - field10C0;
	field10FC = 0;
	format.sampleRate = frame[4];
	format.bitsPerSample = 16;
	format.formatTag = 1;
	format.blockAlign = block;
	format.avgBytesPerSec = block * format.sampleRate;
	return block * field10C0;
}

#pragma code_seg(".text$0094A81A")
bool cWaveStream::Slot15()
{
	field10C0 = 0;
	field10BC = 0;
	file.SeekToBegin();
	if (!file.Read(header, 10))
		return false;
	field10B8 = ParseId3Size(header);
	if (field10B8)
	{
		int skip;
		for (int i = 0; i < (int)field10B8 - 10; i++)
			file.Read(&skip, 1);
	}
	else
		file.SeekToBegin();
	return true;
}

#pragma code_seg(".text$0094A892")
void *cWaveStream::Slot16()
{
	return &format;
}

#pragma code_seg(".text$0094A899")
bool cWaveStream::Slot17()
{
	if (!flag10E9)
		return false;
	return flag10E8;
}

#pragma code_seg(".text$0094A8AC")
bool cWaveStream::Slot18(bool v)
{
	flag10E8 = v;
	flag10E9 = true;
	return true;
}

#pragma code_seg(".text$0094A8C2")
void cWaveStream::ClearFlag()
{
	flag10E9 = false;
}

#pragma code_seg(".text$0094A8CA")
int32_t cWaveStream::Slot19()
{
	return file.Position();
}

#pragma code_seg(".text$0094A8D2")
bool cWaveStream::Slot20(uint32_t v)
{
	if (v)
	{
		if (file.IsOpen())
			return (uint32_t)file.SeekToPosition(v) == v;
	}
	else
		Slot15();
	return false;
}

#pragma code_seg(".text$0094A907")
bool cWaveStream::Close()
{
	if (opened)
	{
		file.Close();
		if (buffer1)
		{
			free(buffer1);
			buffer1 = 0;
		}
		if (buffer2)
		{
			free(buffer2);
			buffer2 = 0;
		}
		cMp3Decoder *d = decoder;
		if (d)
		{
			d->~cMp3Decoder();
			free(d);
			decoder = 0;
		}
		opened = false;
	}
	return true;
}

#pragma code_seg(".text$0094A977")
bool cWaveStream::Slot5(const cIGZString &name)
{
	cResManPtrWS resMan;
	cRZAutoRefCount<cIGZUnknown> source;
	if (resMan->FindFileSource(name, &source.p))
	{
		cRZAutoRefCount<cIGZFileSource> fileSource;
		if (source->QueryInterface(0x856C8CF7, (void **)&fileSource.p))
		{
			cRZString path;
			if (fileSource->ResolvePath(name, path))
				return SetName(path.ToChar());
		}
	}
	return false;
}

#pragma code_seg(".text$0094AB94")
cIGZUnknown *CreateWaveStream()
{
	return new cWaveStream;
}

#pragma code_seg(".text$0094AC88")
bool cWaveStream::Open()
{
	bool result = false;
	cFilePathParts parts(name);
	cRZString extension(*static_cast<std::string *>(parts.GetExtension()), 0, (uint32_t)-1);
	extension.MakeLower();
	if (!(extension == gMp3Extension))
	{
		Slot18(false);
		return false;
	}
	if (!opened)
	{
		cMp3Decoder *old = decoder;
		opened = true;
		if (old)
		{
			old->cMp3Core::~cMp3Core();
			free(old);
			decoder = 0;
		}
		decoder = new cMp3Decoder;
		decoder->Reset();
		field10C0 = 0;
		field10BC = 0;
		buffer1 = malloc(0x2000);
		buffer2 = malloc(0x2000);
		file.SetPath(name);
		if (!file.Open(1, 2, 1))
			return false;
		Slot15();
		if (!flag10E9)
		{
			char tmp[4];
			Slot18(Slot14(tmp, 4) != 0);
			Slot15();
		}
		float bitrate = (float)(frame[5] << 10);
		field1100 = (uint32_t)((float)format.avgBytesPerSec * ((float)(uint32_t)(file.Length() << 3) / bitrate));
	}
	return true;
}

#pragma code_seg(".text$0094AEAE")
bool cWaveStream::SetName(const char *n)
{
	ClearFlag();
	name.std::string::operator=(cRZString(n));
	return Open();
}

#pragma code_seg(".text$0094A2AB")
void cMp3Decoder::Reset()
{
	*(uint32_t *)(data + 0x4A48) = 0;
	*(uint32_t *)(data + 0x4A50) = 0;
	*(bool *)(data + 0x4A5C) = true;
}

#pragma code_seg(".text$0094AAB8")
cWaveStream::~cWaveStream()
{
	Close();
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0094AC88
// needs-merge-with: src/o1eh/cWaveStream/WaveStreamDtor.cpp
