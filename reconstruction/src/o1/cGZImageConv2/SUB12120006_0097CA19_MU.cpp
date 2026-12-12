// flags: o1
// Second image family converter (inferred name cGZImageConv2_0097CA19): turns a DIB or
// the game's compressed image blobs into a drawing buffer (class id C470D325,
// held at +0x1C) and back. Object layout: persist resource base (0x18 bytes),
// the converter interface at +0x18 (vtable 0x00AD9484) and the buffer at +0x1C.
#include <string.h>
#include "gzcom.h"

class cIGZString;
class cIGZVariant;
class cIGZSerializable_0097CA19;
class cIGZOStream_0097CA19;
class cIGZIStream_0097CA19;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment_0097CA19 : public cIGZUnknown
{
};

class cIGZPersistDBRecord_0097CA19 : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097CA19() = 0;
	virtual int GetAccessFlags_0097CA19() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid_0097CA19(void *data, uint32_t size) = 0;
	virtual bool SetFieldVoid_0097CA19(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize_0097CA19() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0097CA19() = 0;
	virtual bool SeekAbsolute_0097CA19(uint32_t position) = 0;
	virtual bool SeekRelative_0097CA19(int32_t offset) = 0;
};

// (each pair is declared value first; MSVC lays overload groups out in reverse)
class cIGZPersistDBSerialRecord_0097CA19 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_0097CA19 *AsIGZPersistDBRecord_0097CA19() = 0;
	virtual bool GetFieldUint8_0097CA19(uint8_t &value) = 0;
	virtual bool GetFieldUint8_0097CA19(uint8_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint8_0097CA19(int8_t &value) = 0;
	virtual bool GetFieldSint8_0097CA19(int8_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint16_0097CA19(uint16_t &value) = 0;
	virtual bool GetFieldUint16_0097CA19(uint16_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint16_0097CA19(int16_t &value) = 0;
	virtual bool GetFieldSint16_0097CA19(int16_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint32_0097CA19(uint32_t &value) = 0;
	virtual bool GetFieldUint32_0097CA19(uint32_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint32_0097CA19(int32_t &value) = 0;
	virtual bool GetFieldSint32_0097CA19(int32_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint64_0097CA19(uint64_t &value) = 0;
	virtual bool GetFieldUint64_0097CA19(uint64_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint64_0097CA19(int64_t &value) = 0;
	virtual bool GetFieldSint64_0097CA19(int64_t *values, uint32_t count) = 0;
	virtual bool GetFieldFloat32_0097CA19(float &value) = 0;
	virtual bool GetFieldFloat32_0097CA19(float *values, uint32_t count) = 0;
	virtual bool GetFieldFloat64_0097CA19(double &value) = 0;
	virtual bool GetFieldFloat64_0097CA19(double *values, uint32_t count) = 0;
	virtual bool GetFieldString_0097CA19(cIGZString &value) = 0;
	virtual bool GetFieldResKey_0097CA19(cGZPersistResourceKey &value) = 0;
	virtual bool GetFieldVariant_0097CA19(cIGZVariant **value) = 0;
	virtual bool GetFieldVoid_0097CA19(void *data, uint32_t size) = 0;
	virtual bool SetFieldUint8_0097CA19(uint8_t value) = 0;
	virtual bool SetFieldUint8_0097CA19(const uint8_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint8_0097CA19(int8_t value) = 0;
	virtual bool SetFieldSint8_0097CA19(const int8_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint16_0097CA19(uint16_t value) = 0;
	virtual bool SetFieldUint16_0097CA19(const uint16_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint16_0097CA19(int16_t value) = 0;
	virtual bool SetFieldSint16_0097CA19(const int16_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint32_0097CA19(uint32_t value) = 0;
	virtual bool SetFieldUint32_0097CA19(const uint32_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint32_0097CA19(int32_t value) = 0;
	virtual bool SetFieldSint32_0097CA19(const int32_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint64_0097CA19(uint64_t value) = 0;
	virtual bool SetFieldUint64_0097CA19(const uint64_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint64_0097CA19(int64_t value) = 0;
	virtual bool SetFieldSint64_0097CA19(const int64_t *values, uint32_t count) = 0;
	virtual bool SetFieldFloat32_0097CA19(float value) = 0;
	virtual bool SetFieldFloat32_0097CA19(const float *values, uint32_t count) = 0;
	virtual bool SetFieldFloat64_0097CA19(double value) = 0;
	virtual bool SetFieldFloat64_0097CA19(const double *values, uint32_t count) = 0;
	virtual bool SetFieldString_0097CA19(const cIGZString &value) = 0;
	virtual bool SetFieldResKey_0097CA19(const cGZPersistResourceKey &value) = 0;
	virtual bool SetFieldVariant_0097CA19(const cIGZVariant *value) = 0;
	virtual bool SetFieldVoid_0097CA19(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize_0097CA19() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0097CA19() = 0;
	virtual bool SeekAbsolute_0097CA19(uint32_t position) = 0;
	virtual bool SeekRelative_0097CA19(int32_t offset) = 0;
};

struct tFmt_0097CA19
{
	uint32_t a, b;
	tFmt_0097CA19(int v);          // 0x0044A490

};

// the drawing buffer (class C470D325, interface 20732180); slots by offset
class tBuf_0097CA19 : public cIGZUnknown
{
public:
	virtual bool SetSize(uint32_t w, uint32_t h, tFmt_0097CA19 f) = 0;   // +0x0C
	virtual void Reset() = 0;                                  // +0x10
	virtual void s5_0097CA19() = 0;
	virtual bool Lock(uint32_t flags) = 0;                     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;                   // +0x1C
	virtual void s8_0097CA19() = 0;
	virtual uint32_t GetWidth() = 0;                           // +0x24
	virtual uint32_t GetHeight() = 0;                          // +0x28
	virtual void s11_0097CA19() = 0; virtual void s12_0097CA19() = 0; virtual void s13_0097CA19() = 0; virtual void s14_0097CA19() = 0;
	virtual tFmt_0097CA19 GetFormat_0097CA19() = 0;                              // +0x3C
	virtual int32_t GetBitsPerPixel_0097CA19() = 0;                     // +0x40
	virtual uint32_t GetBytesPerPixel_0097CA19() = 0;                   // +0x44
	virtual void s18_0097CA19() = 0; virtual void s19_0097CA19() = 0; virtual void s20_0097CA19() = 0; virtual void s21_0097CA19() = 0;
	virtual void PutPixel_0097CA19(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void s23_0097CA19() = 0; virtual void s24_0097CA19() = 0; virtual void s25_0097CA19() = 0; virtual void s26_0097CA19() = 0;
	virtual void s27_0097CA19() = 0; virtual void s28_0097CA19() = 0; virtual void s29_0097CA19() = 0;
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void ColorToRGB_0097CA19(uint32_t c, uint8_t *r, uint8_t *g, uint8_t *b) = 0;   // +0x7C
	virtual void s32_0097CA19() = 0; virtual void s33_0097CA19() = 0;
	virtual uint8_t *Bits() = 0;                               // +0x88
	virtual int32_t Pitch() = 0;                               // +0x8C
};

struct tBih_0097CA19          // BITMAPINFOHEADER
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

struct tBmi_0097CA19          // BITMAPINFO with 256 colors
{
	tBih_0097CA19 h;
	uint32_t pal[256];
};

#pragma pack(push, 2)
struct tBfh_0097CA19          // BITMAPFILEHEADER
{
	uint16_t type;
	uint32_t size;
	uint16_t reserved1;
	uint16_t reserved2;
	uint32_t offBits;
};
#pragma pack(pop)

struct tHdr5_0097CA19         // the game's own 0x14 byte image header
{
	uint32_t type;
	uint32_t size;
	uint32_t width;
	uint32_t height;
	int32_t fmt;
};

struct tHdr3_0097CA19
{
	uint32_t type;
	uint32_t width;
	uint32_t height;
};

struct sCodec_0097CA19
{
	bool Decode_0097CA19(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
	bool Encode_0097CA19(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen);            // 0x00920C9F
};

class cGZPersistResourceImpl_0097CA19 : public cIGZUnknown
{
public:
	cGZPersistResourceImpl_0097CA19();    // 0x00975633
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00975395
	virtual uint32_t AddRef();                                   // 0x009753B7
	virtual uint32_t Release();                                  // 0x009753C5
	virtual void GetKey_0097CA19(cGZPersistResourceKey *key);             // 0x009753EA
	virtual bool SetKey_0097CA19(const cGZPersistResourceKey &key);       // 0x00975402
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance_0097CA19(uint32_t instance);                 // 0x0097541C
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl_0097CA19();   // 0x0097538E

	uint32_t refCount;      // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

class cGZCOMFwk_0097CA19
{
public:
	virtual bool v0_0097CA19(); virtual bool v1_0097CA19(); virtual bool v2_0097CA19();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};
cGZCOMFwk_0097CA19 *GZCOM();   // 0x0090DDF1

// the converter interface at +0x18 (all slots pure in the original vtable 0x00AD96EC)
class cIGZImgConv_0097CA19 : public cIGZUnknown
{
public:
	virtual bool SetBuffer_0097CA19(cIGZUnknown *b) = 0;                              // +0x0C
	virtual bool GetBuffer_0097CA19(void **out) = 0;                                  // +0x10
	virtual bool QueryBuffer_0097CA19(uint32_t iid, void **out) = 0;                  // +0x14
	virtual bool Load(cIGZPersistDBSerialRecord_0097CA19 *rec, const tFmt_0097CA19 *fmt) = 0;  // +0x18
	virtual bool Save(cIGZPersistDBSerialRecord_0097CA19 *rec, uint32_t type) = 0;    // +0x1C
};

bool __cdecl Fn931CF0_0097CA19(tBuf_0097CA19 *buf, uint32_t a);   // 0x00931CF0

class cGZImageConv2_0097CA19 : public cGZPersistResourceImpl_0097CA19, public cIGZImgConv_0097CA19
{
public:
	cGZImageConv2_0097CA19();                  // 0x0097D636
	virtual ~cGZImageConv2_0097CA19();         // 0x0097C67B

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097C6A3
	virtual uint32_t AddRef();                                   // 0x00983E31
	virtual uint32_t Release();                                  // 0x00983E36

	virtual bool SetBuffer_0097CA19(cIGZUnknown *b);                              // 0x0097DCCD
	virtual bool GetBuffer_0097CA19(void **out);                                  // 0x0097CFF1
	virtual bool QueryBuffer_0097CA19(uint32_t iid, void **out);                  // 0x0097D00B
	virtual bool Load(cIGZPersistDBSerialRecord_0097CA19 *rec, const tFmt_0097CA19 *fmt);  // 0x0097D6D9
	virtual bool Save(cIGZPersistDBSerialRecord_0097CA19 *rec, uint32_t type);    // 0x0097D675

	bool CheckBih_0097CA19(const tBih_0097CA19 *h);                                       // 0x0097C6F4
	bool Conv4_0097CA19(const tBih_0097CA19 *h, const uint8_t *src);                      // 0x0097C71A
	bool Conv8_0097CA19(const tBih_0097CA19 *h, const uint8_t *src);                      // 0x0097C7CE
	bool Conv8b_0097CA19(const tBih_0097CA19 *h, const uint8_t *src);                     // 0x0097C86A
	bool Conv24_0097CA19(const tBih_0097CA19 *h, const uint8_t *src);                     // 0x0097C8D8
	bool Fill24_0097CA19(const tBih_0097CA19 *h, const uint8_t *src);                     // 0x0097C995
	bool Fill32(const tBih_0097CA19 *h, const uint8_t *src);                     // 0x0097CA19
	bool LoadRaw32_0097CA19(cIGZPersistDBSerialRecord_0097CA19 *rec, const tHdr3_0097CA19 *h, const tFmt_0097CA19 *fmt);   // 0x0097CA88
	bool SaveBmp_0097CA19(cIGZPersistDBSerialRecord_0097CA19 *rec);                       // 0x0097CB63
	bool ConvertRows_0097CA19(const tBih_0097CA19 *h, const uint8_t *src);                // 0x0097D01C
	bool LoadBmp_0097CA19(cIGZPersistDBSerialRecord_0097CA19 *rec, const tFmt_0097CA19 *fmt);      // 0x0097D0C5
	bool LoadType1_0097CA19(cIGZPersistDBSerialRecord_0097CA19 *rec, const tHdr5_0097CA19 *h, const tFmt_0097CA19 *fmt);   // 0x0097D21F
	bool LoadType2_0097CA19(cIGZPersistDBSerialRecord_0097CA19 *rec, const tHdr5_0097CA19 *h, const tFmt_0097CA19 *fmt);   // 0x0097D345
	bool SaveType2_0097CA19(cIGZPersistDBSerialRecord_0097CA19 *rec);                     // 0x0097D4A8

protected:
	tBuf_0097CA19 *buf;        // +0x1C
};

#pragma code_seg(".text$0097CA19")
bool cGZImageConv2_0097CA19::Fill32(const tBih_0097CA19 *h, const uint8_t *src)
{
    int w = h->width;
    int rows = h->height;
    int pitch4 = (uint32_t)buf->Pitch() >> 2;
    uint8_t *bits = buf->Bits();
    for (int y = rows; y; y--)
    {
        const uint32_t *sp = (const uint32_t *)(src + y * pitch4);
        uint32_t *dp = (uint32_t *)(bits + y * pitch4);
        for (int x = w; x; x--)
            *dp++ = *sp++ | 0xFF000000;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
