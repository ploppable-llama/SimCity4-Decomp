// flags: o1
// The image codec front end (name inferred from the class id A2FFB5D3): a
// cIGZUnknown-style interface of load/save entry points taking a file or a
// path, an image surface and a rectangle, plus a cBase97564D sub-object at
// +4 (shared base of the director-created classes). It drives the two small
// Gimex wrapper classes of w8_img.cpp (clsids 2A316C02 and CA316C55).
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

struct GRect { int left, top, right, bottom; };

// a pixel surface
struct GSurfInfo { int format; int a; };

class cIGimexSurface : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11();
	virtual const GRect *GetRect();
	virtual void M13(); virtual void M14();
	virtual void GetInfo(GSurfInfo *info);
	virtual void M16();
	virtual void M17();
	virtual void M18();
	virtual void M19();
	virtual void M20();
	virtual void M21();
	virtual void M22();
	virtual void M23();
	virtual void M24();
	virtual void M25();
	virtual void M26();
	virtual void M27();
	virtual void M28();
	virtual void M29();
	virtual void M30();
	virtual void M31();
	virtual void M32();
	virtual void M33();
	virtual char *GetBits();
	virtual unsigned GetStride();
};

// a file (the original passes a cRZFile)
class cIGimexFile
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t access, uint32_t create, uint32_t share);
	virtual bool IsOpen();
	virtual bool Close();
};

class cRZFile : public cIGimexFile
{
public:
	cRZFile(const cIGZString &pathStr);
protected:
	uint8_t data[0x80 - 4];
};

// reference to the file being worked on (constructor at 0x0096E773 adds a reference)
struct cGimexFileRef
{
	cGimexFileRef(cIGimexFile *file);
	~cGimexFileRef() { p->Release(); }
	cIGimexFile *p;
};

// a directory-like object that can open files by name (vtable slot 21)
class cIGimexDir : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
	virtual void M15(); virtual void M16(); virtual void M17(); virtual void M18();
	virtual void M19(); virtual void M20();
	virtual bool OpenFile(const cIGZString &name, cIGimexFile **outFile, int mode);
};

// service with a file-open entry at slot 37
class cIGimexFileService : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
	virtual void M15(); virtual void M16(); virtual void M17(); virtual void M18();
	virtual void M19(); virtual void M20(); virtual void M21(); virtual void M22();
	virtual void M23(); virtual void M24(); virtual void M25(); virtual void M26();
	virtual void M27(); virtual void M28(); virtual void M29(); virtual void M30();
	virtual void M31(); virtual void M32(); virtual void M33(); virtual void M34();
	virtual void M35(); virtual void M36();
	virtual bool OpenFile(const cIGZString &name, cIGimexFile **outFile, int mode);
};

// service that can create surfaces (slot 3)
class cIGimexSurfaceService : public cIGZUnknown
{
public:
	virtual bool CreateSurface(cIGimexSurface **out);
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
protected:
	T *srv;
};

extern cIGimexFileService *gGimexFileService;         // 0x00B62594
extern cIGimexSurfaceService *gGimexSurfaceService;   // 0x00B62598

// the two Gimex wrapper classes (see w8_img.cpp)
class cClass2A316C02 : public cIGZUnknown
{
public:
	virtual bool InitFromCodec(cIGimexFile *x);
	virtual bool SetImage(cIGimexFile *img);
};
class cClassCA316C55 : public cIGZUnknown
{
public:
	virtual bool InitFromCodec(cIGimexFile *x);
	virtual bool SetImage(cIGimexFile *img);
};

// the shared base at +4
class cBase97564D : public cIGZUnknown
{
public:
	cBase97564D();   // 0x0097564D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
	virtual void Unknown06();
	virtual ~cBase97564D();   // 0x00975428
	virtual void Unknown08();
	virtual void Unknown09() = 0;
	virtual void Unknown10() = 0;
	virtual void Unknown11() = 0;
protected:
	uint8_t data[0x10 - 4];
};

// the codec interface (primary base, vtable 0x00ACE4B0 while constructing)
class cIGimexCodec : public cIGZUnknown
{
public:
	virtual bool M03(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y) = 0;
	virtual bool M04(const cIGZString &name, cIGimexSurface **outSurf, unsigned c) = 0;
	virtual bool M05(const cIGZString &name, cIGimexSurface *surf, unsigned c) = 0;
	virtual bool M06(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y) = 0;
	virtual bool M07(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e) = 0;
	virtual bool M08(const cIGZString &name, cIGimexSurface *surf, unsigned c) = 0;
	virtual bool M09(const cIGZString &name, cIGimexSurface *surf, const GRect *rect, unsigned d) = 0;
	virtual bool M10(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d) = 0;
	virtual bool M11(const cIGZString &name, int kind, cIGimexSurface *surf, unsigned d) = 0;
	virtual bool M12(const cIGZString &name, int kind, cIGimexSurface **outSurf, unsigned d) = 0;
	virtual bool M13(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y) = 0;
	virtual bool M14(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d) = 0;
	virtual bool M15(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, unsigned e) = 0;
	virtual bool M16(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, const GRect *rect, unsigned f) = 0;
	virtual bool M17(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned d) = 0;
	virtual bool M18(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e) = 0;
};

class cClassA2FFB5D3 : public cIGimexCodec, public cBase97564D
{
public:
	cClassA2FFB5D3();
	virtual ~cClassA2FFB5D3() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return ++refCount; }
	virtual uint32_t Release();
	virtual bool M03(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y);
	virtual bool M04(const cIGZString &name, cIGimexSurface **outSurf, unsigned c);
	virtual bool M05(const cIGZString &name, cIGimexSurface *surf, unsigned c);
	virtual bool M06(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y);
	virtual bool M07(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);
	virtual bool M08(const cIGZString &name, cIGimexSurface *surf, unsigned c);
	virtual bool M09(const cIGZString &name, cIGimexSurface *surf, const GRect *rect, unsigned d);
	virtual bool M10(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d);
	virtual bool M11(const cIGZString &name, int kind, cIGimexSurface *surf, unsigned d);
	virtual bool M12(const cIGZString &name, int kind, cIGimexSurface **outSurf, unsigned d);
	virtual bool M13(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y);
	virtual bool M14(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d);
	virtual bool M15(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, unsigned e);
	virtual bool M16(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, const GRect *rect, unsigned f);
	virtual bool M17(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned d);
	virtual bool M18(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);

	virtual void Unknown04();
	virtual void Unknown09();
	virtual void Unknown10();
	virtual void Unknown11();

	cIGimexFileService *GetFileService();
	cIGimexSurfaceService *GetSurfaceService();
	bool CreateSurface(cIGimexSurface **out);
	bool LoadWith(cClass2A316C02 *p, int kind, cIGimexSurface *surf, unsigned y);
	bool SaveWith(cClassCA316C55 *p, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);

protected:
	uint32_t refCount;     // +0x14
	uint32_t field18;      // +0x18
	bool field1C;          // +0x1C
	std::vector<char> bufA;   // +0x20
	std::vector<char> bufB;   // +0x2C
};

// source image as the codec reads it: rows of bytes, a palette at +0x28
struct GImage
{
	int pad[4];
	int rowBytes;      // +0x10
	int rows;          // +0x14
	int bitCount;      // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

#pragma code_seg(".text$0090B15E")
bool cClassA2FFB5D3::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x02FFBB60:
		*outPtr = this;
		AddRef();
		return true;
	default:
		return cBase97564D::QueryInterface(iid, outPtr);
	}
}

#pragma code_seg(".text$0090B5F1")
bool __stdcall GimexExpandPalette(const GImage *img, const unsigned char *src, cIGimexSurface *surf)
{
	int cols = img->rowBytes;
	int rows = img->rows;
	unsigned pitch = surf->GetStride() >> 2;
	GSurfInfo info;
	surf->GetInfo(&info);
	char *rowp = surf->GetBits();
	bool swap = info.format == 9;
	const unsigned char *s = src;
	for (int y = rows; y > 0; y--)
	{
		unsigned *d = (unsigned *)rowp;
		for (int x = cols; x > 0; x--)
		{
			const unsigned char *e = img->palette[*s++];
			unsigned v = (e[2] << 8 | e[1]) << 8;
			if (swap)
				*d++ = e[0] | v;
			else
				*d++ = (v | e[0]) << 8;
		}
		rowp += pitch * 4;
	}
	return true;
}

#pragma code_seg(".text$0090B732")
bool cClassA2FFB5D3::M05(const cIGZString &name, cIGimexSurface *surf, unsigned c)
{
	cGimexFileRef f(new cRZFile(name));
	cIGimexFile *file = f.p;
	bool ok;
	if (!file->Open(1, 2, 1))
		ok = false;
	else
	{
		ok = M03(file, 0x34, surf, c);
		if (file->IsOpen())
			file->Close();
	}
	return ok;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 0090B732
