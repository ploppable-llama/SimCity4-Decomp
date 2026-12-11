// flags: o1
// Resource factory of the first image family (inferred name cGZImageFactory1;
// vtable 0x00AD8EE0, interface vtable 0x00AD8EBC at +0x10): creates the
// buffer converters of type 856DDBAC (cGZSCImageConv, see f79_tconv.cpp) and
// reads them from serial records. The interface at +0x10 holds the image
// loading front ends of the family with the target size at +4/+8.
#include <stddef.h>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void SetKey(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetType() = 0;
};

class cIGZPersistDBSerialRecord;

class cRZCriticalSection
{
public:
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *data;
};

class cIGZPersistResourceFactory : public cIGZUnknown
{
public:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr, uint32_t n3, cIGZUnknown *ptr2) = 0;
	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr, int32_t n2, cIGZUnknown *ptr2) = 0;
	virtual bool Read(cIGZPersistResource &resource, cIGZPersistDBRecord &record) = 0;
	virtual bool Write(const cIGZPersistResource &resource, cIGZPersistDBRecord &record) = 0;
};

class cGZPersistResourceFactory : public cIGZPersistResourceFactory
{
public:
	cGZPersistResourceFactory();         // 0x0097564D
	virtual ~cGZPersistResourceFactory();   // 0x00975428

	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr, int32_t n2, cIGZUnknown *ptr2);
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr, uint32_t n3, cIGZUnknown *ptr2);
	virtual bool Read(cIGZPersistResource &resource, cIGZPersistDBRecord &record);
	virtual bool Write(const cIGZPersistResource &resource, cIGZPersistDBRecord &record);

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr) = 0;
	virtual bool CreateInstance(cIGZPersistDBRecord &record, uint32_t iid, void **outPtr);
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record) = 0;
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record) = 0;

	uint32_t refCount;                     // +0x04
	cRZCriticalSection criticalSection;    // +0x08
};

struct tFmt
{
	uint32_t a, b;
	tFmt(int v);          // 0x0044A490
};

struct cRZRect;

// the drawing buffer (cIGZBuffer, class C470D325, interface 20732180); slots by offset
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
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0;
	virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0;
	virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0;
	virtual bool Blt(cIGZBufferX *src, const cRZRect *srcRect, const cRZRect *dstRect, const cRZRect *clip) = 0;   // +0x74
};

// the converter object of the first family (see f79_tconv.cpp)
class cIGZConvHolder
{
public:
	inline cIGZConvHolder() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cIGZBufferX *GetBuffer() = 0;       // +0x0C
	virtual bool Slot4() = 0;                   // +0x10
	virtual void SetBuffer(cIGZUnknown *b) = 0; // +0x14
};

class cGZPersistResourceImpl : public cIGZPersistResource
{
public:
	cGZPersistResourceImpl();    // 0x00975633
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00975395
	virtual uint32_t AddRef();                                   // 0x009753B7
	virtual uint32_t Release();                                  // 0x009753C5
	virtual void Unused03();
	virtual void SetKey(const cGZPersistResourceKey &key);
	virtual uint32_t GetType();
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

class cIGZPersistDBSerialRecord;

class cGZSCImageConv : public cGZPersistResourceImpl, public cIGZConvHolder
{
public:
	cGZSCImageConv(tFmt f);          // 0x009780DC
	virtual ~cGZSCImageConv();       // 0x00978183
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00977309
	virtual uint32_t AddRef();                                   // 0x00983E31
	virtual uint32_t Release();                                  // 0x00983E36
	virtual cIGZBufferX *GetBuffer();                            // 0x009779C9
	virtual bool Slot4();                                        // 0x009BC0BD
	virtual void SetBuffer(cIGZUnknown *b);                      // 0x009779DF
	virtual bool Slot13(uint32_t a);                             // 0x009A5F1E
	virtual bool Describe(void *sink);                           // 0x009781EF
	virtual bool Slot15(uint32_t a);                             // 0x009A5F1E
	bool LoadRecord(cIGZPersistDBSerialRecord *rec, uint32_t flag);   // 0x00979171

	cIGZUnknown *buf;                // +0x1C
	cIGZUnknown *owner;              // +0x20
	tFmt fmt;                        // +0x24
	uint32_t vec[3];                 // +0x2C
};

// the loader interface at +0x10 (pure vtable 0x00AD8E80)
class cIGZImageLoader1
{
public:
	inline cIGZImageLoader1() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool LoadByName(const cIGZUnknown *name, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // +0x0C
	virtual bool Slot4(void *a, void *b) = 0;                          // +0x10
	virtual bool Slot5(uint16_t id, void **out, uint32_t a3, tFmt fmt, uint32_t a6) = 0;   // +0x14
	virtual bool Slot6(void *a, void *b, uint32_t c) = 0;              // +0x18
	virtual bool Slot7(void *a, void *b, uint32_t c) = 0;              // +0x1C
	virtual void SetSize(int32_t w, int32_t h) = 0;                    // +0x20
};

struct tDibSection
{
	uint32_t type;
	int32_t width;
	int32_t height;
	int32_t widthBytes;
	uint16_t planes;
	uint16_t bpp;
	void *bits;
	char rest[0x54 - 0x18];
};
extern "C" __declspec(dllimport) void *__stdcall GetModuleHandleA(const char *name);
extern "C" __declspec(dllimport) void *__stdcall LoadImageA(void *hinst, const char *name, uint32_t type, int cx, int cy, uint32_t flags);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(void *h, int cb, void *pv);
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void *h);
class cGZCOMFwk
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};
cGZCOMFwk *GZCOM();   // 0x0090DDF1

class cGZImageFactory1 : public cGZPersistResourceFactory, public cIGZImageLoader1
{
public:
	cGZImageFactory1();                  // 0x0097806D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00977215
	virtual uint32_t AddRef();                                   // 0x0097E894
	virtual uint32_t Release();                                  // 0x0097DD20

	virtual bool LoadByName(const cIGZUnknown *name, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x009790ED
	virtual bool Slot4(void *a, void *b);                          // 0x0093877E
	virtual bool Slot5(uint16_t id, void **out, uint32_t a3, tFmt fmt, uint32_t a6);   // 0x00977A06
	bool ConvertBits(cIGZBufferX *buf, void *bits, int32_t w, int32_t h);   // 0x0097723F
	virtual bool Slot6(void *a, void *b, uint32_t c);              // 0x00977ADC
	virtual bool Slot7(void *a, void *b, uint32_t c);              // 0x00977E93
	virtual void SetSize(int32_t w, int32_t h);                    // 0x00978097

protected:
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr, uint32_t n3, cIGZUnknown *ptr2);   // 0x0090B9E7
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **outPtr);                   // 0x0090B2F6
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);  // 0x009791B1
	virtual bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record); // 0x0093877E

	tFmt fmt;      // +0x14
};

#pragma code_seg(".text$00977A06")
bool cGZImageFactory1::Slot5(uint16_t id, void **out, uint32_t a3, tFmt fmt, uint32_t a6)
{
    tDibSection dib;
    bool result;
    void *hbm = LoadImageA(GetModuleHandleA(0), (const char *)id, 0, 0, 0, 0x2040);
    if (hbm)
    {
        if (GetObjectA(hbm, 0x54, &dib))
        {
            int32_t w = dib.width;
            int32_t h = dib.height;
            if (dib.bpp == 0x18 && fmt.b == 0x10)
            {
                cIGZBufferX **pbuf = (cIGZBufferX **)out;
                if (GZCOM()->GetClassObject(0xC470D325, 0x20732180, (void **)pbuf))
                {
                    (*pbuf)->AddRef();
                    if ((*pbuf)->Init(w, h, fmt) && ConvertBits(*pbuf, dib.bits, w, h))
                    {
                        goto okay;
                    }
                    (*pbuf)->Release();
                }
                else
                {
                    goto bl0;
                }
            }
            goto fail;
        }
        okay:
        result = true;
        goto done;
        bl0:
        result = false;
        done:
        DeleteObject(hbm);
        return result;
        fail:
        DeleteObject(hbm);
        ret0:
        return false;
    }
    else
    {
        goto ret0;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00977A06
// cleaner: replaces the volatile draft: volatile was only on an unused refCount declaration
