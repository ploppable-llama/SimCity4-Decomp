// flags: o1
// The sound stream's refill (names inferred): when the DirectSound play cursor
// has left the chunk at the write position, fill that chunk from the reader
// (rewinding when looping, padding with silence at the end) or with silence
// while the stream plays out, and advance the write position.
#include <string.h>
#include "gzcom.h"

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);   // 0x0048C9F0
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};
extern cRZCriticalSection gSndCS;   // 0x00B54098

// the DirectSound buffer (COM, only the methods used here)
struct IDirectSoundBuffer
{
	virtual long __stdcall QueryInterface(const void *iid, void **out);
	virtual uint32_t __stdcall AddRef();
	virtual uint32_t __stdcall Release();
	virtual long __stdcall GetCaps(void *caps);
	virtual long __stdcall GetCurrentPosition(uint32_t *play, uint32_t *write);
	virtual long __stdcall GetFormat(void *fmt, uint32_t size, uint32_t *written);
	virtual long __stdcall GetVolume(long *volume);
	virtual long __stdcall GetPan(long *pan);
	virtual long __stdcall GetFrequency(uint32_t *freq);
	virtual long __stdcall GetStatus(uint32_t *status);
	virtual long __stdcall Initialize(void *ds, const void *desc);
	virtual long __stdcall Lock(uint32_t offset, uint32_t bytes, void **ptr1, uint32_t *bytes1, void **ptr2, uint32_t *bytes2, uint32_t flags);
	virtual long __stdcall Play(uint32_t reserved, uint32_t priority, uint32_t flags);
	virtual long __stdcall SetCurrentPosition(uint32_t pos);
	virtual long __stdcall SetFormat(const void *fmt);
	virtual long __stdcall SetVolume(long volume);
	virtual long __stdcall SetPan(long pan);
	virtual long __stdcall SetFrequency(uint32_t freq);
	virtual long __stdcall Stop();
	virtual long __stdcall Unlock(void *ptr1, uint32_t bytes1, void *ptr2, uint32_t bytes2);
};

class cISndReader   // TODO(layout)
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t Read(void *dst, uint32_t bytes);   // +0x38
	virtual void Rewind();                              // +0x3c
};

struct sSndStreamState
{
	cISndReader *reader;    // +0x00
	uint32_t bufferSize;    // +0x04
	uint32_t chunkSize;     // +0x08
	uint32_t writePos;      // +0x0c
	uint32_t lastPlayPos;   // +0x10
	uint32_t bytesRead;     // +0x14
	uint32_t bytesPlayed;   // +0x18
	int endOfData;          // +0x1c
	int playingOut;         // +0x20
	int chunksLeft;         // +0x24
	char pad_0x28[0x38 - 0x28];
	int busy;               // +0x38
};

class cSndStream
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void OnStreamEnd();   // +0xbc
	void Refill();

	char pad_0x4[0x48 - 4];
	bool looping;                      // +0x48
	char pad_0x49[0x64 - 0x49];
	cRZCriticalSection lock;           // +0x64
	char pad_0x6c[0x80 - 0x6c];
	IDirectSoundBuffer *buffer;        // +0x80
	char pad_0x84[0xb2 - 0x84];
	uint16_t bitsPerSample;            // +0xb2
	char pad_0xb4[0xb8 - 0xb4];
	sSndStreamState *stream;           // +0xb8
};

#pragma code_seg(".text$00877177")
void cSndStream::Refill()
{
	{
		cRZCriticalSectionHolder globalLock(gSndCS);
	}
	{
	cRZCriticalSectionHolder holder(lock);
	if (stream && !stream->busy)
	{
	stream->busy = 1;

	uint32_t playPos, writeCursor;
	buffer->GetCurrentPosition(&playPos, &writeCursor);
	if (stream->writePos > playPos || stream->writePos + stream->chunkSize <= playPos)
	{
		if (playPos < stream->lastPlayPos)
			stream->bytesPlayed += stream->bufferSize - stream->lastPlayPos + playPos;
		else
			stream->bytesPlayed += playPos - stream->lastPlayPos;
		stream->lastPlayPos = playPos;

		void *ptr1, *ptr2;
		uint32_t bytes1, bytes2;
		if (stream->playingOut)
		{
			if (stream->chunksLeft != 0)
			{
				stream->chunksLeft--;
				if (stream->chunksLeft <= 1)
				{
					goto done;
				}
				if (buffer->Lock(stream->writePos, stream->chunkSize, &ptr1, &bytes1, &ptr2, &bytes2, 0) != 0)
				{
					goto done;
				}
				memset(ptr1, bitsPerSample == 8 ? 0x80 : 0, bytes1);
				memset(ptr2, bitsPerSample == 8 ? 0x80 : 0, bytes2);
			}
			else
			{
				if (looping)
					return;
				if (stream->bytesPlayed > stream->bytesRead)
					OnStreamEnd();
				goto done;
			}
		}
		else
		{
			if (!stream->reader ||
			    buffer->Lock(stream->writePos, stream->chunkSize, &ptr1, &bytes1, &ptr2, &bytes2, 0) != 0)
			{
				goto done;
			}
			if (bytes1)
			{
				if (!stream->endOfData)
				{
					uint32_t got = stream->reader->Read(ptr1, bytes1);
					stream->bytesRead += got;
					if (got < bytes1)
					{
						if (!looping)
						{
							stream->playingOut = 1;
							memset((char *)ptr1 + got, bitsPerSample == 8 ? 0x80 : 0, bytes1 - got);
							stream->chunksLeft = ((playPos > stream->writePos ? stream->writePos + stream->bufferSize : stream->writePos) - playPos) / stream->chunkSize;
						}
						else
						{
							char *dst = (char *)ptr1;
							do
							{
								bytes1 -= got;
								dst += got;
								stream->reader->Rewind();
								got = stream->reader->Read(dst, bytes1);
								stream->bytesRead += got;
							} while (got < bytes1);
						}
					}
				}
				else
					memset(ptr1, bitsPerSample == 8 ? 0x80 : 0, bytes1);
			}
			if (bytes2)
			{
				if (!stream->endOfData)
				{
					uint32_t got = stream->reader->Read(ptr2, bytes2);
					stream->bytesRead += got;
					if (got == 0)
					{
						buffer->Unlock(ptr1, bytes1, ptr2, bytes2);
						stream->endOfData = 1;
						OnStreamEnd();
						goto done;
					}
					if (got < bytes2)
					{
						if (!looping)
						{
							if (bitsPerSample == 8)
								memset((char *)ptr2 + got, 0x80, bytes2 - got);
							else if (bitsPerSample == 16)
								memset((char *)ptr2 + got, 0, bytes2 - got);
							stream->playingOut = 1;
							stream->chunksLeft = ((playPos > stream->writePos ? stream->writePos + stream->bufferSize : stream->writePos) - playPos) / stream->chunkSize;
						}
						else
						{
							char *dst = (char *)ptr2;
							do
							{
								bytes2 -= got;
								dst += got;
								stream->reader->Rewind();
								got = stream->reader->Read(dst, bytes2);
								stream->bytesRead += got;
							} while (got < bytes2);
						}
					}
				}
				else
					memset(ptr2, bitsPerSample == 8 ? 0x80 : 0, bytes2);
			}
		}
		buffer->Unlock(ptr1, bytes1, ptr2, bytes2);
		stream->writePos += stream->chunkSize;
		if (stream->writePos >= stream->bufferSize)
			stream->writePos -= stream->bufferSize;
	}
done:
	stream->busy = 0;
	}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00877177
