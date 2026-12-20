// flags: o1
// Streaming sound channel (DirectSound): (re)creates the stream state and the
// secondary buffer for a 2-D voice. The buffer holds 6 periods of `periods`
// chunks; XA files get chunk sizes rounded up to a multiple of 4.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);   // 0x009F1870

class __declspec(novtable) IStr_00877D7A : public cIGZUnknown {};
class cRZString_00877D7A : public IStr_00877D7A, public std::string
{
public:
	cRZString_00877D7A(const cRZString_00877D7A &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);   // 0x00408BE0
	void MakeUpper();                                   // 0x0090EB8E
	cRZString_00877D7A Right(uint32_t count) const;     // 0x0090F4B3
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
	virtual ~cRZString_00877D7A() {}
protected:
	uint32_t refCount;
};

struct sWaveFormat_00877D7A   // WAVEFORMATEX plus padding
{
	uint16_t formatTag, channels;
	uint32_t samplesPerSec;
	uint32_t avgBytesPerSec;   // +8
	uint16_t blockAlign, bitsPerSample;
	uint32_t extra;
};

class cISndSource_00877D7A : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual const sWaveFormat_00877D7A *GetFormat();         // +0x40
};

template <class T> class cSndRef_00877D7A
{
public:
	cSndRef_00877D7A &operator=(const cSndRef_00877D7A &o);   // 0x00969FEA
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sZero44   // stream state
{
	cSndRef_00877D7A<cISndSource_00877D7A> source;
	uint32_t bufferBytes, chunkBytes, a3, a4, a5, a6;
	uint32_t a7;
	uint32_t a8, a9, a10, a11, a12, a13, a14, a15, a16;
	sZero44();   // 0x008762D1
};

void *G20NewArray(uint32_t size);   // 0x005E55E0

struct sDSBufferDesc_00877D7A
{
	uint32_t size, flags, bufferBytes, reserved;
	sWaveFormat_00877D7A *format;
	uint32_t algorithm[4];
};

struct IDirectSoundBuffer_00877D7A
{
	virtual long __stdcall QueryInterface(const void *iid, void **out);
};
struct IDirectSound_00877D7A
{
	virtual long __stdcall QueryInterface(const void *iid, void **out);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
	virtual long __stdcall CreateSoundBuffer(const sDSBufferDesc_00877D7A *desc, IDirectSoundBuffer_00877D7A **buffer, void *outer);   // +0x0c
};
extern IDirectSound_00877D7A *gSndDS_00877D7A;   // 0x00B54088

class cISndDevice_00877D7A   // TODO(layout)
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool IsReady();   // +0x0c
};

class cSndStream3D_00877D7A
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool IsPlaying();   // +0x1c
	virtual void Stop();        // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual bool OpenSource();      // +0x98
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void ReleaseBuffer();   // +0xa8

	bool CreateBuffer(bool restart);

	char pad_0x04[0x18 - 4];
	cSndRef_00877D7A<cISndSource_00877D7A> source;   // +0x18
	char pad_0x1c[0x34 - 0x1c];
	cRZString_00877D7A fileName;                     // +0x34
	char pad_0x48[0x60 - 0x48];
	int32_t priority;                                // +0x60
	char pad_0x64[0x80 - 0x64];
	IDirectSoundBuffer_00877D7A *buffer;             // +0x80
	char pad_0x84[0xa0 - 0x84];
	uint32_t bufferBytes;                            // +0xa0
	sWaveFormat_00877D7A format;                     // +0xa4
	sZero44 *stream;                                 // +0xb8
	uint32_t pad_0xbc;
	uint32_t periods;                                // +0xc0
	char pad_0xc4[0xd0 - 0xc4];
	uint32_t pad_0xd0;
	cISndDevice_00877D7A *device;                    // +0xd4
};

#pragma code_seg(".text$00877D7A")
bool cSndStream3D_00877D7A::CreateBuffer(bool restart)
{
	if (!device->IsReady())
		return false;
	if (IsPlaying())
	{
		if (restart)
			Stop();
		else
			return false;
	}
	if (!stream)
		stream = new (G20NewArray(sizeof(sZero44))) sZero44;
	if (!stream)
		return false;
	stream->bufferBytes = 0;
	stream->chunkBytes = 0;
	stream->a3 = 0;
	stream->a4 = 0;
	stream->a6 = 0;
	stream->a7 = 1;
	stream->a8 = 0;
	stream->a9 = 0;
	stream->a10 = 0;
	stream->a14 = 0;
	stream->a12 = 0;
	stream->a11 = 0;
	stream->a13 = 0;
	if (!source && !OpenSource())
		return false;
	stream->source = source;
	format = *stream->source->GetFormat();
	if (buffer)
		ReleaseBuffer();
	stream->bufferBytes = (format.avgBytesPerSec / 8 * 512 / 128) * periods * 6;
	stream->chunkBytes = stream->bufferBytes / (periods * 6);

	cRZString_00877D7A ext(fileName.Right(4));
	ext.MakeUpper();
	bool isXA = ext.Right(2) == "XA";
	if (isXA && (stream->chunkBytes & 3))
		stream->chunkBytes = stream->chunkBytes - (stream->chunkBytes & 3) + 4;
	stream->bufferBytes = stream->chunkBytes * periods * 6;
	bufferBytes = stream->bufferBytes;

	sDSBufferDesc_00877D7A desc;
	memset(&desc, 0, sizeof(desc));
	desc.size = sizeof(desc);
	desc.flags = 0x100e0;
	desc.bufferBytes = stream->bufferBytes;
	desc.format = &format;
	desc.flags = (priority < 0x40) * 8 + 0x100e0;
	if (gSndDS_00877D7A->CreateSoundBuffer(&desc, &buffer, 0))
		return false;
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
