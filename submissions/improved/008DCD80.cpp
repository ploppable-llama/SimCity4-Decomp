// Set-up of the software rasterizer's window driver after its back buffer was opened (names inferred).
#include <string.h>
#include <stddef.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#define SLOT(n) virtual void vfn_##n() = 0;
struct SurfaceInfo   // 0x24 bytes
{
	uint32_t pad_0x0[6];
	uint32_t greenMask;      // +0x18
	uint32_t pad_0x1c[2];
};

// The back buffer interface (see SWWinDrv77.cpp); only the slots used here are named.
class cBackBuffer
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual uint32_t GetBufferCount() = 0;        // +0x38
	virtual bool Lock(SurfaceInfo *info) = 0;     // +0x3c
	virtual void Unlock() = 0;                    // +0x40
};

class cDriverRoot
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
protected:
	uint32_t refCount;
};

// The graphics driver interface at +8; only the slots used here have parameters.
class cIDriver
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c)
	virtual void vfn_0x30(float r, float g, float b, float a) = 0;
	virtual void vfn_0x34(double value) = 0;
	SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44) SLOT(0x48) SLOT(0x4c) SLOT(0x50)
	virtual void vfn_0x54(int state, int value) = 0;
	SLOT(0x58) SLOT(0x5c) SLOT(0x60) SLOT(0x64) SLOT(0x68) SLOT(0x6c)
	virtual void vfn_0x70(int a, int b, int c) = 0;
	SLOT(0x74) SLOT(0x78) SLOT(0x7c) SLOT(0x80) SLOT(0x84) SLOT(0x88) SLOT(0x8c) SLOT(0x90)
	SLOT(0x94) SLOT(0x98) SLOT(0x9c)
	virtual void vfn_0xa0(int a) = 0;
	SLOT(0xa4)
	virtual void vfn_0xa8() = 0;
};

struct SurfaceDesc { void *bits; uint32_t stride; int width, height; };
struct TextureStage   // 0x20 bytes
{
	uint32_t texture;        // +0
	uint32_t pad_0x4[2];
	uint32_t palette;        // +0xc
	uint32_t pad_0x10[3];
	bool dirty;              // +0x1c
	char pad_0x1d[3];
};
struct ClipRect { int x, y, width, height; };

void *__cdecl AllocateDepth(bool is565, uint32_t *stride, int width, int height);   // 0x008DD540
extern uint32_t gScratchStrideA;                       // 0x00B5C5A0
extern uint32_t gScratchStrideB;                       // 0x00B5C5A4
extern const char gUnnamedText[];                      // 0x00ACC668
void __cdecl Fn8E3010(const char *text);               // 0x008E3010
void __cdecl Fn8E3140(int value);                      // 0x008E3140
void __cdecl Fn8E3150(int value);                      // 0x008E3150
void __cdecl RZMemFill(void *dst, int value, int count);   // 0x00910003

// The game's vector takes the fill value of resize by reference.
template <class T> class RZVector : public std::vector<T>
{
public:
	void resize(uint32_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
	void resize(uint32_t count) { resize(count, T()); }
};
class cWinDrv77 : public cDriverRoot, public cIDriver
{
public:
	uint32_t pad_0xc[5];
	uint32_t dirtyA, dirtyB, dirtyC;     // +0x20
	uint32_t pad_0x2c[27];
	uint32_t stateBits;      // +0x98
	uint32_t pad_0x9c[3];
	void *depthBits;         // +0xa8
	uint32_t scratchA;       // +0xac
	uint32_t depthStride;    // +0xb0
	uint32_t scratchB;       // +0xb4
	uint32_t pad_0xb8;
	ClipRect clip;           // +0xbc
	uint32_t pad_0xcc[16];
	float projection[16];    // +0x10c
	uint32_t pad_0x14c[20];
	int width, height;       // +0x19c
	uint32_t pad_0x1a4[7];
	float alphaRef;          // +0x1c0
	uint32_t field_0x1c4;
	uint32_t pad_0x1c8;
	int field_0x1cc;
	bool flag_0x1d0, flag_0x1d1, flag_0x1d2, flag_0x1d3, flag_0x1d4, flag_0x1d5, flag_0x1d6;
	uint32_t pad_0x1d8;
	uint32_t enabled[8];     // +0x1dc
	uint32_t pad_0x1fc[12];
	uint32_t field_0x22c, field_0x230;
	bool flag_0x234;
	char pad_0x235[2];
	bool flag_0x237;
	uint32_t pad_0x238[2];
	TextureStage stages[8];  // +0x240
	uint32_t pad_0x340[3];
	SurfaceDesc depth;       // +0x34c
	uint32_t pad_0x35c[10];
	cBackBuffer *device;     // +0x384
	uint32_t pad_0x388[11];
	int modeWidth, modeHeight;   // +0x3b4
	uint32_t pad_0x3bc[12];
	RZVector<uint32_t> tiles;             // +0x3ec
	RZVector<RZVector<uint32_t> > bufferTiles;        // +0x3f8
	uint32_t pad_0x404[3];
	int tilesAcross, tilesDown;   // +0x410

	void SetClip(int x, int y, int w, int h);   // 0x008DC160
	void ResetTransforms();                     // 0x008DB8D0
	void OnOpened();
};

#pragma code_seg(".text$008DCD80")
void cWinDrv77::OnOpened()
{
	width = modeWidth;
	height = modeHeight;
	flag_0x234 = false;
	flag_0x237 = false;
	field_0x22c = 0;
	field_0x230 = 0;
	SurfaceInfo info;
	device->Lock(&info);
	device->Unlock();
	depthBits = AllocateDepth(info.greenMask == 0x7e0, &depthStride, width, height);
	scratchA = gScratchStrideA;
	scratchB = gScratchStrideB;
	for (int i = 0; i < 8; i++)
	{
		stages[i].dirty = false;
		stages[i].texture = 0;
		stages[i].palette = 0;
	}
	flag_0x1d4 = false;
	flag_0x1d3 = false;
	flag_0x1d0 = false;
	flag_0x1d1 = true;
	flag_0x1d2 = false;
	flag_0x1d5 = true;
	alphaRef = 0.5f;
	field_0x1c4 = 0;
	vfn_0x54(1, 0);
	vfn_0x70(0, 0, 0);
	vfn_0x30(0, 0, 0, 0);
	vfn_0x34(1.0);
	stateBits = (stateBits & 0xfff0a5ff) | 0xa5c0;
	flag_0x1d6 = true;
	field_0x1cc = -1;
	Fn8E3010(gUnnamedText);
	Fn8E3140(0x10000);
	Fn8E3150(3);
	memset(enabled, 0, sizeof(enabled));
	float w = (float)width;
	float h = (float)height;
	float invW = 1.0f / w;
	float negH = -h;
	float invH = 1.0f / negH;
	projection[0] = invW + invW;
	projection[1] = 0;
	projection[2] = 0;
	projection[3] = -(invW * w);
	projection[4] = 0;
	projection[5] = invH + invH;
	projection[6] = 0;
	projection[7] = -(invH * h);
	projection[8] = 0;
	projection[9] = 0;
	projection[10] = -6.1037019e-05f;
	projection[11] = -1.0f;
	projection[12] = 0;
	projection[13] = 0;
	projection[14] = 0;
	projection[15] = 1.0f;
	RZMemFill(pad_0xcc, 0, 0x10);
	depth.bits = depthBits;
	depth.stride = depthStride;
	depth.width = width;
	depth.height = height;
	clip.x = 0;
	clip.y = 0;
	clip.width = width;
	clip.height = height;
	SetClip(0, 0, width, height);
	ResetTransforms();
	tilesAcross = (width + 15) >> 4;
	tilesDown = (height + 15) >> 4;
	tiles.resize(tilesAcross * tilesDown);
	bufferTiles.resize(device->GetBufferCount());
	for (uint32_t i = 0; i < bufferTiles.size(); i++)
		bufferTiles[i].resize(tilesDown * tilesAcross);
	vfn_0xa0(0);
	vfn_0xa8();
	dirtyA = 0;
	dirtyB = 0;
	dirtyC = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008DCD80
