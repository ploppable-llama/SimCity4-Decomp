// Renderer self-test (names inferred): draws an 8x8 grid of small white quads
// for 20 frames, snapshots a 64x64 block of the frame buffer on the last one
// and samples it on an 8-pixel lattice; the driver passes when more than one
// lattice point came out lit. The driver is a cIGZGDriver (slot names as in
// reconstruction/include/GLDriver.h).
#include <vector>
#include "gzcom.h"

struct sGDMode   // (reconstruction/include/GLDriver.h)
{
	uint32_t index, width, height, depth;
	uint32_t alphaColorMask, redColorMask, greenColorMask, blueColorMask;
	bool isFullscreen, supportsStencilBuffer, doubleBuffered; uint8_t unknown23;
	uint32_t textureStageCount;
	bool supportsMultitexture, supportsTextureEnvCombine, supportsNvTextureEnvCombine4, supportsFogCoord;
	bool supportsDxtTextures; uint8_t unknown2D, unknown2E; bool unknown2F;
	bool unknown30; uint8_t unknown31[3];
};

class cIGZGDriver : public cIGZUnknown
{
public:
	virtual void DrawArrays(uint32_t gdPrimType, int32_t first, int32_t count) = 0;   // slot 3
	virtual void DrawElements(uint32_t gdPrimType, int32_t count, uint32_t gdType, const void *indices) = 0;
	virtual void InterleavedArrays(uint32_t gdVertexFormat, int32_t stride, const void *pointer) = 0;   // slot 5
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void Clear(uint32_t gdBufferBits) = 0;   // slot 11
	virtual void ClearColor(float r, float g, float b, float a) = 0;   // slot 12
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void Flush() = 0;   // slot 43
	virtual void Enable(uint32_t gdDriverState) = 0;
	virtual void Disable(uint32_t gdDriverState) = 0;   // slot 45
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual uint32_t GetError() = 0;   // slot 50
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void GetVideoModeInfo(sGDMode &mode) = 0;   // slot 64
};

// the snapshot image (only the pixel read is used here)
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual uint32_t GetPixel(int32_t x, int32_t y) = 0;   // slot 21
};

// interface ID 0xE69BFE2A (this driver's version returns the image)
class cIGZGSnapshotExtension : public cIGZUnknown
{
public:
	virtual cIGZBuffer *Snapshot(int32_t x, int32_t y, int32_t width, int32_t height, cIGZBuffer *reuse) = 0;
};

// the service whose slot 12 is called around the test
class cIGZGfxSvc : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;   // slot 12
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // slot 5
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// (a service pointer whose constructor is expanded inline here; destructor 0x004495C0)
template <class T, uint32_t iid, uint32_t srvid>
class cGfxServPtr
{
public:
	cGfxServPtr() : srv(0)
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cGfxServPtr();
	T *operator->() const { return srv; }
	operator T *() const { return srv; }
protected:
	T *srv;
};

struct sTestVertex
{
	float x, y, z;
	uint8_t r, g, b, a;
};

struct sLitPoint
{
	int32_t x, y;
	float brightness;
};

#pragma code_seg(".text$008D2320")
bool TestRenderer(cIGZGDriver *driver)
{
	sGDMode mode;
	driver->GetVideoModeInfo(mode);
	if (!mode.unknown30)
		return false;
	bool passed = false;
	driver->GetError();
	cGfxServPtr<cIGZGfxSvc, 0x0073283C, 0xC416025C> svcA;
	cGfxServPtr<cIGZGfxSvc, 0xC47B747C, 0xC416025C> svcB;
	svcB->vfn_0x30();
	sTestVertex verts[256] = {0};
	cIGZBuffer *image = 0;
	driver->ClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	for (int frame = 0; frame < 20; frame++)
	{
		sTestVertex *v = verts;
		for (int row = 0; row < 8; row++)
		{
			for (int col = 0; col < 8; col++)
			{
				float top = (float)row * 8.125f + 4.0f - 0.0625f;
				float bottom = 0.125f + top;
				float left = (float)col * 8.125f + 4.0f - 0.0625f;
				float right = 0.125f + left;
				v[0].x = left;
				v[0].y = top;
				v[1].x = left;
				v[1].y = bottom;
				v[2].x = right;
				v[2].y = bottom;
				v[3].x = right;
				v[3].y = top;
				for (int k = 0; k < 4; k++)
				{
					v[k].r = 0xFF;
					v[k].g = 0xFF;
					v[k].b = 0xFF;
					v[k].a = 0xFF;
				}
				v += 4;
			}
		}
		driver->Clear(0x4000);
		driver->Disable(4);
		driver->Disable(3);
		driver->Disable(0);
		driver->Disable(1);
		driver->Disable(5);
		driver->InterleavedArrays(1, sizeof(sTestVertex), verts);
		driver->DrawArrays(6, 0, 256);
		if (frame == 19)
		{
			cIGZGSnapshotExtension *snap = 0;
			driver->QueryInterface(0xE69BFE2A, (void **)&snap);
			image = snap->Snapshot(0, 0, 64, 64, 0);
			if (snap)
				snap->Release();
		}
		driver->Flush();
	}
	driver->Clear(0x4000);
	driver->Flush();
	svcB->vfn_0x30();
	if (image)
	{
		std::vector<sLitPoint> lit;
		for (int y = 0; y < 8; y++)
		{
			for (int x = 0; x < 8; x++)
			{
				uint32_t pixel = image->GetPixel(4 + x * 8, 4 + y * 8);
				uint32_t sum = ((pixel >> 16) & 0xFF) + ((pixel >> 8) & 0xFF) + (pixel & 0xFF);
				if (sum)
				{
					sLitPoint p;
					p.x = x - 4;
					p.y = y - 4;
					p.brightness = (float)sum * (1.0f / 765.0f);
					lit.push_back(p);
				}
			}
		}
		if (lit.size() > 1)
			passed = true;
		image->Release();
	}
	return passed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
