// flags: o1
// cGZImageFactory1 (vtable 0x00AD8EE0, loader interface 0x00AD8EBC at +0x10;
// declarations as in GZImageFactory1b.cpp): slot 6 of the loader interface
// reads a drawing buffer from a serial record (Mac name
// cGZPersistBufferResourceFactory::LoadFromSerialRecord).
#include <string.h>
#include "gzcom.h"

class cIGZString;
class cIGZVariant;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord;
class cIGZPersistResource;

// (each pair is declared value first; MSVC lays overload groups out in reverse)
class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;
	virtual bool GetFieldUint8(uint8_t &value) = 0;
	virtual bool GetFieldUint8(uint8_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint8(int8_t &value) = 0;
	virtual bool GetFieldSint8(int8_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint16(uint16_t &value) = 0;
	virtual bool GetFieldUint16(uint16_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint16(int16_t &value) = 0;
	virtual bool GetFieldSint16(int16_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint32(uint32_t &value) = 0;
	virtual bool GetFieldUint32(uint32_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint32(int32_t &value) = 0;
	virtual bool GetFieldSint32(int32_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint64(uint64_t &value) = 0;
	virtual bool GetFieldUint64(uint64_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint64(int64_t &value) = 0;
	virtual bool GetFieldSint64(int64_t *values, uint32_t count) = 0;
	virtual bool GetFieldFloat32(float &value) = 0;
	virtual bool GetFieldFloat32(float *values, uint32_t count) = 0;
	virtual bool GetFieldFloat64(double &value) = 0;
	virtual bool GetFieldFloat64(double *values, uint32_t count) = 0;
	virtual bool GetFieldString(cIGZString &value) = 0;
	virtual bool GetFieldResKey(cGZPersistResourceKey &value) = 0;
	virtual bool GetFieldVariant(cIGZVariant **value) = 0;
	virtual bool GetFieldVoid(void *data, uint32_t size) = 0;
};

struct tFmt
{
	uint32_t a, b;        // b: bits per pixel
	tFmt(int v);          // 0x0044A490
	tFmt(const tFmt &o) : a(o.a), b(o.b) {}
};

struct cRZRect;

// the drawing buffer (cIGZBuffer); slots by offset
class cIGZBufferX : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t w, uint32_t h, tFmt f) = 0;     // +0x0C
	virtual bool Shutdown() = 0;
	virtual bool Uninitialize() = 0;
	virtual bool Lock(uint32_t flags) = 0;                     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;                   // +0x1C
	virtual bool IsLocked() = 0;
	virtual int32_t Width() = 0;                               // +0x24
	virtual int32_t Height() = 0;                              // +0x28
	virtual void GetBufferAreaRef(cRZRect *r) = 0;             // +0x2C
	virtual cRZRect *GetBufferArea() = 0;                      // +0x30
	virtual uint32_t GetMemoryUsage() = 0;
	virtual void GetColorTypeRef(tFmt *f) = 0;                 // +0x38
	virtual tFmt GetColorType() = 0;                           // +0x3C
	virtual uint32_t GetBitsPerPixel() = 0;
	virtual uint32_t GetBytesPerPixel() = 0;
	virtual void vfn_0x48() = 0; virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0;
	virtual void SetPixel(uint32_t x, uint32_t y, uint32_t color) = 0;   // +0x58
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0; virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0;
	virtual bool Blt(cIGZBufferX *src, const cRZRect *srcRect, const cRZRect *dstRect, const cRZRect *clip) = 0;   // +0x74
	virtual void vfn_0x78() = 0; virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0;
	virtual uint8_t *GetBits() = 0;                            // +0x88
	virtual uint32_t GetPitch() = 0;                           // +0x8C
};

// service 0xC416025C (graphics): slot 3 creates a drawing buffer
class cIGZService0073283C : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBufferX **out) = 0;          // +0x0C
};
cIGZService0073283C *RZGetService0073283C();   // 0x00913C1A

void *G20NewArray(unsigned n);                 // 0x005E55E0
void __cdecl G84L_DelArr_005E5620(void *p);    // 0x005E5620

struct sCodec
{
	bool Decode(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
};

bool ConvertSurfaceFormat_00931CF0(cIGZBufferX *surface, int format);   // 0x00931CF0

class cIGZPersistResourceFactory : public cIGZUnknown
{
};

// the loader interface at +0x10 (pure vtable 0x00AD8E80)
class cIGZImageLoader1
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool LoadByName(const cIGZUnknown *name, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // +0x0C
	virtual bool Slot4(void *a, void *b) = 0;                          // +0x10
	virtual bool Slot5(void *a, void *b, uint32_t c) = 0;              // +0x14
	virtual bool LoadFromSerialRecord(cIGZBufferX **out, cIGZPersistDBSerialRecord *record, bool flag) = 0;   // +0x18
};

class cGZImageFactory1 : public cIGZPersistResourceFactory, public cIGZImageLoader1
{
public:
	virtual bool LoadFromSerialRecord(cIGZBufferX **out, cIGZPersistDBSerialRecord *record, bool flag);   // 0x00977ADC
};

unsigned int __cdecl decoderef(const unsigned char *src, unsigned int *len, unsigned char *dst);   // 0x00A6DA3F
// Codec body from integrated GZCheatCodePassword.cpp. The binary keeps the empty codec object of the factory
// in the slot of the live `out` parameter, which cl does only when it has seen that Decode ignores `this`
// (without this body: own slot, frame 4 bytes larger).
#pragma code_seg(".text$00920B55")
bool sCodec::Decode(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen)
{
	try
	{
		*outLen = decoderef(src + 4, &len, dst);
	}
	catch (...)
	{
		return false;
	}
	return *outLen != 0;
}
#pragma code_seg()

#pragma code_seg(".text$00977ADC")
bool cGZImageFactory1::LoadFromSerialRecord(cIGZBufferX **out, cIGZPersistDBSerialRecord *record, bool flag)
{
	if (!out)
		return false;
	if (!record)
		return false;
	uint32_t type = 0, width = 0, height = 0;
	int32_t format = 0;
	uint32_t dataSize = 0;
	uint8_t *pixels = 0, *packed = 0;
	cIGZBufferX *buffer = 0;
	uint32_t bytesPP = 0;
	bool pitchOK = true;
	sCodec codec;
	bool ok = record->GetFieldUint32(type);
	if (ok && (type == 2 || type == 1))
	{
		ok = record->GetFieldUint32(dataSize);
		if (ok) ok = record->GetFieldUint32(width);
		if (ok) ok = record->GetFieldUint32(height);
		if (ok)
		{
			ok = record->GetFieldSint32(format);
			tFmt fmt(format);
			bytesPP = fmt.b >> 3;
			if (ok)
			{
				ok = RZGetService0073283C()->CreateBuffer(&buffer);
				if (ok)
					ok = buffer->Init(width, height, tFmt(format));
			}
		}
		if (!buffer || !buffer->Lock(0x8040))
			ok = false;
		uint32_t pitch = buffer->GetPitch();
		if (pitch != bytesPP * width)
			pitchOK = false;
		uint32_t total = bytesPP * height * width;
		if (ok)
		{
			if (type == 2)
			{
				packed = (uint8_t *)G20NewArray(dataSize);
				ok = record->GetFieldVoid(packed, dataSize);
				if (ok)
				{
					uint8_t *bits = buffer->GetBits();
					uint8_t *dst = bits;
					if (!pitchOK)
					{
						pixels = (uint8_t *)G20NewArray(total);
						dst = pixels;
					}
					uint32_t outSize = total;
					ok = codec.Decode(packed, dataSize, dst, &outSize);
					if (outSize != total)
						ok = false;
					if (ok && !pitchOK)
					{
						uint32_t row = bytesPP * width;
						uint8_t *src = pixels;
						uint8_t *line = bits;
						for (uint32_t y = 0; y < height; y++)
						{
							memcpy(line, src, row);
							src += row;
							line += pitch;
						}
					}
				}
			}
			else
			{
				uint8_t *bits = buffer->GetBits();
				uint8_t *dst = bits;
				if (!pitchOK)
				{
					packed = (uint8_t *)G20NewArray(dataSize);
					dst = packed;
				}
				ok = record->GetFieldVoid(dst, dataSize);
				if (ok && !pitchOK)
				{
					// (the original steps the source by the pitch and the buffer by the row)
					uint32_t row = bytesPP * width;
					uint8_t *src = packed;
					uint8_t *line = bits;
					for (uint32_t y = 0; y < height; y++)
					{
						memcpy(line, src, row);
						src += pitch;
						line += row;
					}
				}
			}
			if (ok)
			{
				buffer->Unlock(0x8040);
				ok = ConvertSurfaceFormat_00931CF0(buffer, format);
			}
		}
	}
	else if (ok && type == 0x856DDBAC)
	{
		ok = record->GetFieldUint32(width);
		if (ok) ok = record->GetFieldUint32(height);
		if (ok)
		{
			ok = RZGetService0073283C()->CreateBuffer(&buffer);
			pixels = (uint8_t *)G20NewArray(height * width * 4);
			if (ok)
			{
				ok = record->GetFieldUint32((uint32_t *)pixels, height * width);
				if (ok)
				{
					ok = buffer->Init(width, height, tFmt(3));
					if (ok && buffer->Lock(0x8080))
					{
						for (uint32_t y = 0; y < height; y++)
							for (uint32_t x = 0; x < width; x++)
								buffer->SetPixel(x, y, ((uint32_t *)pixels)[y * width + x]);
						buffer->Unlock(0x8080);
					}
				}
			}
		}
	}
	if (pixels)
		G84L_DelArr_005E5620(pixels);
	if (packed)
		G84L_DelArr_005E5620(packed);
	if (!ok)
	{
		if (buffer)
			buffer->Release();
	}
	else
		*out = buffer;
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cRZFastCompression2/GZCheatCodePassword.cpp
// merge-vas: 00977ADC
