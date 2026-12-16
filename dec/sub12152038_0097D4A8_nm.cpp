// flags: o1
// Second image family converter (inferred name cGZImageConv2): turns a DIB or
// the game's compressed image blobs into a drawing buffer (class id C470D325,
// held at +0x1C) and back. Object layout: persist resource base (0x18 bytes),
// the converter interface at +0x18 (vtable 0x00AD9484) and the buffer at +0x1C.
#include <string.h>
#include "gzcom.h"

class cIGZString;
class cIGZVariant;
class cIGZSerializable;
class cIGZOStream;
class cIGZIStream;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment : public cIGZUnknown
{
};

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int GetAccessFlags() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t size) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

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
	virtual bool SetFieldUint8(uint8_t value) = 0;
	virtual bool SetFieldUint8(const uint8_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint8(int8_t value) = 0;
	virtual bool SetFieldSint8(const int8_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint16(uint16_t value) = 0;
	virtual bool SetFieldUint16(const uint16_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint16(int16_t value) = 0;
	virtual bool SetFieldSint16(const int16_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint32(uint32_t value) = 0;
	virtual bool SetFieldUint32(const uint32_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint32(int32_t value) = 0;
	virtual bool SetFieldSint32(const int32_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint64(uint64_t value) = 0;
	virtual bool SetFieldUint64(const uint64_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint64(int64_t value) = 0;
	virtual bool SetFieldSint64(const int64_t *values, uint32_t count) = 0;
	virtual bool SetFieldFloat32(float value) = 0;
	virtual bool SetFieldFloat32(const float *values, uint32_t count) = 0;
	virtual bool SetFieldFloat64(double value) = 0;
	virtual bool SetFieldFloat64(const double *values, uint32_t count) = 0;
	virtual bool SetFieldString(const cIGZString &value) = 0;
	virtual bool SetFieldResKey(const cGZPersistResourceKey &value) = 0;
	virtual bool SetFieldVariant(const cIGZVariant *value) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

struct tFmt
{
	uint32_t a, b;
	tFmt(int v);          // 0x0044A490

};

// the drawing buffer (class C470D325, interface 20732180); slots by offset
class tBuf : public cIGZUnknown
{
public:
	virtual bool SetSize(uint32_t w, uint32_t h, tFmt f) = 0;   // +0x0C
	virtual void Reset() = 0;                                  // +0x10
	virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;                     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;                   // +0x1C
	virtual void s8() = 0;
	virtual uint32_t GetWidth() = 0;                           // +0x24
	virtual uint32_t GetHeight() = 0;                          // +0x28
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual tFmt GetFormat() = 0;                              // +0x3C
	virtual int32_t GetBitsPerPixel() = 0;                     // +0x40
	virtual uint32_t GetBytesPerPixel() = 0;                   // +0x44
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0;
	virtual void PutPixel(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void ColorToRGB(uint32_t c, uint8_t *r, uint8_t *g, uint8_t *b) = 0;   // +0x7C
	virtual void s32() = 0; virtual void s33() = 0;
	virtual uint8_t *Bits() = 0;                               // +0x88
	virtual int32_t Pitch() = 0;                               // +0x8C
};

struct tBih          // BITMAPINFOHEADER
{
	uint32_t size;
	uint32_t width;
	uint32_t height;
	uint16_t planes;
	uint16_t bitCount;
	uint32_t compression;
	uint32_t sizeImage;
	uint32_t xppm, yppm;
	uint32_t clrUsed;
	uint32_t clrImportant;
};

struct tBmi          // BITMAPINFO with 256 colors
{
	tBih h;
	uint32_t pal[256];
};

#pragma pack(push, 2)
struct tBfh          // BITMAPFILEHEADER
{
	uint16_t type;
	uint32_t size;
	uint16_t reserved1;
	uint16_t reserved2;
	uint32_t offBits;
};
#pragma pack(pop)

struct tHdr5         // the game's own 0x14 byte image header
{
	uint32_t type;
	uint32_t size;
	uint32_t width;
	uint32_t height;
	int32_t fmt;
};

struct tHdr3
{
	uint32_t type;
	uint32_t width;
	uint32_t height;
};

struct sCodec
{
	bool Decode(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
	bool Encode(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen);            // 0x00920C9F
};

class cGZPersistResourceImpl : public cIGZUnknown
{
public:
	cGZPersistResourceImpl();    // 0x00975633
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00975395
	virtual uint32_t AddRef();                                   // 0x009753B7
	virtual uint32_t Release();                                  // 0x009753C5
	virtual void GetKey(cGZPersistResourceKey *key);             // 0x009753EA
	virtual bool SetKey(const cGZPersistResourceKey &key);       // 0x00975402
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance(uint32_t instance);                 // 0x0097541C
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl();   // 0x0097538E

	uint32_t refCount;      // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

class cGZCOMFwk
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};
cGZCOMFwk *GZCOM();   // 0x0090DDF1

// the converter interface at +0x18 (all slots pure in the original vtable 0x00AD96EC)
class cIGZImgConv : public cIGZUnknown
{
public:
	virtual bool SetBuffer(cIGZUnknown *b) = 0;                              // +0x0C
	virtual bool GetBuffer(void **out) = 0;                                  // +0x10
	virtual bool QueryBuffer(uint32_t iid, void **out) = 0;                  // +0x14
	virtual bool Load(cIGZPersistDBSerialRecord *rec, const tFmt *fmt) = 0;  // +0x18
	virtual bool Save(cIGZPersistDBSerialRecord *rec, uint32_t type) = 0;    // +0x1C
};

bool __cdecl Fn931CF0(tBuf *buf, uint32_t a);   // 0x00931CF0

class cGZImageConv2 : public cGZPersistResourceImpl, public cIGZImgConv
{
public:
	cGZImageConv2();                  // 0x0097D636
	virtual ~cGZImageConv2();         // 0x0097C67B

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097C6A3
	virtual uint32_t AddRef();                                   // 0x00983E31
	virtual uint32_t Release();                                  // 0x00983E36

	virtual bool SetBuffer(cIGZUnknown *b);                              // 0x0097DCCD
	virtual bool GetBuffer(void **out);                                  // 0x0097CFF1
	virtual bool QueryBuffer(uint32_t iid, void **out);                  // 0x0097D00B
	virtual bool Load(cIGZPersistDBSerialRecord *rec, const tFmt *fmt);  // 0x0097D6D9
	virtual bool Save(cIGZPersistDBSerialRecord *rec, uint32_t type);    // 0x0097D675

	bool CheckBih(const tBih *h);                                       // 0x0097C6F4
	bool Conv4(const tBih *h, const uint8_t *src);                      // 0x0097C71A
	bool Conv8(const tBih *h, const uint8_t *src);                      // 0x0097C7CE
	bool Conv8b(const tBih *h, const uint8_t *src);                     // 0x0097C86A
	bool Conv24(const tBih *h, const uint8_t *src);                     // 0x0097C8D8
	bool Fill24(const tBih *h, const uint8_t *src);                     // 0x0097C995
	bool Fill32(const tBih *h, const uint8_t *src);                     // 0x0097CA19
	bool LoadRaw32(cIGZPersistDBSerialRecord *rec, const tHdr3 *h, const tFmt *fmt);   // 0x0097CA88
	bool SaveBmp(cIGZPersistDBSerialRecord *rec);                       // 0x0097CB63
	bool ConvertRows(const tBih *h, const uint8_t *src);                // 0x0097D01C
	bool LoadBmp(cIGZPersistDBSerialRecord *rec, const tFmt *fmt);      // 0x0097D0C5
	bool LoadType1(cIGZPersistDBSerialRecord *rec, const tHdr5 *h, const tFmt *fmt);   // 0x0097D21F
	bool LoadType2(cIGZPersistDBSerialRecord *rec, const tHdr5 *h, const tFmt *fmt);   // 0x0097D345
	bool SaveType2(cIGZPersistDBSerialRecord *rec);                     // 0x0097D4A8

protected:
	tBuf *buf;        // +0x1C
};
#pragma code_seg(".text$0097D4A8")
bool cGZImageConv2::SaveType2(cIGZPersistDBSerialRecord *rec)
{
	uint32_t w = buf->GetWidth();
	uint32_t h = buf->GetHeight();
	uint32_t bpp = buf->GetBytesPerPixel();
	uint32_t pitch = buf->Pitch();
	uint8_t *bits = buf->Bits();
	uint8_t *tmp = 0;
	uint32_t total = bpp * h * w;
	uint32_t size = total;
	uint32_t fa = buf->GetFormat().a;
	uint8_t **pData;
	if (pitch == bpp * w)
		pData = &bits;
	else
	{
		tmp = new uint8_t[total];
		pData = &tmp;
		if (h > 0)
		{
			uint8_t *d = tmp;
			uint32_t n = h;
			do
			{
				memcpy(d, bits, bpp * w);
				bits += pitch;
				d += bpp * w;
			} while (--n);
		}
	}
	uint8_t *comp = new uint8_t[total * 15 / 10 + 0x400];
	// the original uses the (empty) codec object at the address of rec's parameter slot
	// (lea ecx,[ebp+8]) and then reads rec once into a register
	bool ok = ((sCodec *)&rec)->Encode(*pData, total, comp, &size);
	cIGZPersistDBSerialRecord *out = rec;
	if (ok)
	{
		ok = out->SetFieldUint32(2);
		if (ok)
		{
			ok = out->SetFieldUint32(size);
			if (ok)
			{
				ok = out->SetFieldUint32(w);
				if (ok)
				{
					ok = out->SetFieldUint32(h);
					if (ok)
					{
						ok = out->SetFieldSint32(fa);
						if (ok)
							ok = out->SetFieldVoid(comp, size);
					}
				}
			}
		}
	}
	operator delete(tmp);
	operator delete(comp);
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0097D4A8
