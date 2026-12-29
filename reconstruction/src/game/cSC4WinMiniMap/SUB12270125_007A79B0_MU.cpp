// cSC4WinMiniMap_007A79B0::GZPaint: copies the map image to the window's canvas, then draws the outline of the area the
// camera shows and the blinking mark of the driven vehicle.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/GZGeometry.h"

extern float DAT_00b4e1bc_007A79B0;   // the value of a vector that is not set
struct cS3DVector3_007A79B0
{
	cS3DVector3_007A79B0() : x(DAT_00b4e1bc_007A79B0), y(DAT_00b4e1bc_007A79B0), z(DAT_00b4e1bc_007A79B0) {}
	float x, y, z;
};
struct cS3DVector2_007A79B0
{
	cS3DVector2_007A79B0() {}
	cS3DVector2_007A79B0(float x_, float y_) : x(x_), y(y_) {}
	float x, y;
};

// largest integer not above value (adding 1.5 * 2^23 leaves the integer in the low bits of the float)
inline int32_t FloorToInt_007A79B0(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int32_t result = *reinterpret_cast<int32_t *>(&shifted) - 0x4B400000;
	int32_t next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}
template <class T> inline void Swap(T &a, T &b)
{
	T old = a;
	a = b;
	b = old;
}

class cS3DCamera_007A79B0
{
public:
	void GetEyeRay(const cS3DVector2_007A79B0 *screen_007A79B0, cS3DVector3_007A79B0 *origin, cS3DVector3_007A79B0 *direction);   // 0x00800340
};
struct cSC4CameraControl_007A79B0
{
	uint8_t pad_0x000[0x10c];
	uint32_t rotation;   // +0x10c, bit 0: quarter turn, bit 1: half turn
	uint32_t GetRotation() const { return rotation; }
};
class cISC43DRender_007A79B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual void vfn_0x20_007A79B0();
	virtual void vfn_0x24_007A79B0();
	virtual void vfn_0x28_007A79B0();
	virtual void vfn_0x2c_007A79B0();
	virtual void vfn_0x30_007A79B0();
	virtual void vfn_0x34_007A79B0();
	virtual cS3DCamera_007A79B0 *GetCamera();   // 0x38
	virtual void vfn_0x3c_007A79B0();
	virtual cSC4CameraControl_007A79B0 *GetCameraControl();   // 0x40
	virtual void vfn_0x44_007A79B0();
	virtual void vfn_0x48_007A79B0();
	virtual void vfn_0x4c_007A79B0();
	virtual void vfn_0x50_007A79B0();
	virtual void vfn_0x54_007A79B0();
	virtual void vfn_0x58_007A79B0();
	virtual void vfn_0x5c_007A79B0();
	virtual void vfn_0x60_007A79B0();
	virtual void vfn_0x64_007A79B0();
	virtual void vfn_0x68_007A79B0();
	virtual void vfn_0x6c_007A79B0();
	virtual void vfn_0x70_007A79B0();
	virtual void vfn_0x74_007A79B0();
	virtual void vfn_0x78_007A79B0();
	virtual void vfn_0x7c_007A79B0();
	virtual void vfn_0x80_007A79B0();
	virtual void vfn_0x84_007A79B0();
	virtual void vfn_0x88_007A79B0();
	virtual void vfn_0x8c_007A79B0();
	virtual void vfn_0x90_007A79B0();
	virtual void vfn_0x94_007A79B0();
	virtual void vfn_0x98_007A79B0();
	virtual void vfn_0x9c_007A79B0();
	virtual void vfn_0xa0_007A79B0();
	virtual void vfn_0xa4_007A79B0();
	virtual void vfn_0xa8_007A79B0();
	virtual void vfn_0xac_007A79B0();
	virtual void vfn_0xb0_007A79B0();
	virtual void vfn_0xb4_007A79B0();
	virtual void vfn_0xb8_007A79B0();
	virtual void vfn_0xbc_007A79B0();
	virtual void vfn_0xc0_007A79B0();
	virtual void vfn_0xc4_007A79B0();
	virtual void vfn_0xc8_007A79B0();
	virtual void vfn_0xcc_007A79B0();
	virtual void vfn_0xd0_007A79B0();
	virtual void vfn_0xd4_007A79B0();
	virtual void vfn_0xd8_007A79B0();
	virtual void vfn_0xdc_007A79B0();
	virtual void vfn_0xe0_007A79B0();
	virtual void vfn_0xe4_007A79B0();
	virtual void vfn_0xe8_007A79B0();
	virtual void vfn_0xec_007A79B0();
	virtual void vfn_0xf0_007A79B0();
	virtual void vfn_0xf4_007A79B0();
	virtual void vfn_0xf8_007A79B0();
	virtual bool PickTerrain(const cS3DVector3_007A79B0 *origin, const cS3DVector3_007A79B0 *direction, float *hit, bool flag);   // 0xfc
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual void vfn_0x20_007A79B0();
	virtual void vfn_0x24_007A79B0();
	virtual void vfn_0x28_007A79B0();
	virtual void vfn_0x2c_007A79B0();
	virtual void vfn_0x30_007A79B0();
	virtual void vfn_0x34_007A79B0();
	virtual void vfn_0x38_007A79B0();
	virtual void vfn_0x3c_007A79B0();
	virtual void vfn_0x40_007A79B0();
	virtual void vfn_0x44_007A79B0();
	virtual void vfn_0x48_007A79B0();
	virtual void vfn_0x4c_007A79B0();
	virtual void vfn_0x50_007A79B0();
	virtual void vfn_0x54_007A79B0();
	virtual void vfn_0x58_007A79B0();
	virtual void vfn_0x5c_007A79B0();
	virtual void vfn_0x60_007A79B0();
	virtual void vfn_0x64_007A79B0();
	virtual void vfn_0x68_007A79B0();
	virtual void vfn_0x6c_007A79B0();
	virtual void vfn_0x70_007A79B0();
	virtual void vfn_0x74_007A79B0();
	virtual void vfn_0x78_007A79B0();
	virtual void vfn_0x7c_007A79B0();
	virtual void vfn_0x80_007A79B0();
	virtual void vfn_0x84_007A79B0();
	virtual void vfn_0x88_007A79B0();
	virtual void vfn_0x8c_007A79B0();
	virtual void vfn_0x90_007A79B0();
	virtual void vfn_0x94_007A79B0();
	virtual void vfn_0x98_007A79B0();
	virtual void vfn_0x9c_007A79B0();
	virtual void vfn_0xa0_007A79B0();
	virtual int32_t GetW();   // 0xa4
	virtual int32_t GetH();   // 0xa8
};
class cIDrivenVehicle_007A79B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual bool GetPosition(cS3DVector3_007A79B0 *position);   // 0x20
};
class cISC4CitySituationManager_007A79B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual void vfn_0x20_007A79B0();
	virtual cIDrivenVehicle_007A79B0 *GetCurrentTarget();   // 0x24
};
class cISC4City_007A79B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual void vfn_0x20_007A79B0();
	virtual void vfn_0x24_007A79B0();
	virtual void vfn_0x28_007A79B0();
	virtual void vfn_0x2c_007A79B0();
	virtual void vfn_0x30_007A79B0();
	virtual void vfn_0x34_007A79B0();
	virtual void vfn_0x38_007A79B0();
	virtual void vfn_0x3c_007A79B0();
	virtual void vfn_0x40_007A79B0();
	virtual void vfn_0x44_007A79B0();
	virtual void vfn_0x48_007A79B0();
	virtual void vfn_0x4c_007A79B0();
	virtual void vfn_0x50_007A79B0();
	virtual void vfn_0x54_007A79B0();
	virtual void vfn_0x58_007A79B0();
	virtual void vfn_0x5c_007A79B0();
	virtual void vfn_0x60_007A79B0();
	virtual void vfn_0x64_007A79B0();
	virtual void vfn_0x68_007A79B0();
	virtual void vfn_0x6c_007A79B0();
	virtual void vfn_0x70_007A79B0();
	virtual void vfn_0x74_007A79B0();
	virtual void vfn_0x78_007A79B0();
	virtual void vfn_0x7c_007A79B0();
	virtual void vfn_0x80_007A79B0();
	virtual void vfn_0x84_007A79B0();
	virtual void vfn_0x88_007A79B0();
	virtual void vfn_0x8c_007A79B0();
	virtual void vfn_0x90_007A79B0();
	virtual void vfn_0x94_007A79B0();
	virtual void vfn_0x98_007A79B0();
	virtual void vfn_0x9c_007A79B0();
	virtual void vfn_0xa0_007A79B0();
	virtual void vfn_0xa4_007A79B0();
	virtual void vfn_0xa8_007A79B0();
	virtual void vfn_0xac_007A79B0();
	virtual void vfn_0xb0_007A79B0();
	virtual void vfn_0xb4_007A79B0();
	virtual void vfn_0xb8_007A79B0();
	virtual void vfn_0xbc_007A79B0();
	virtual void vfn_0xc0_007A79B0();
	virtual cISC4CitySituationManager_007A79B0 *GetCitySituationManager();   // 0xc4
	virtual void vfn_0xc8_007A79B0();
	virtual void vfn_0xcc_007A79B0();
	virtual void vfn_0xd0_007A79B0();
	virtual void vfn_0xd4_007A79B0();
	virtual void vfn_0xd8_007A79B0();
	virtual void vfn_0xdc_007A79B0();
	virtual void vfn_0xe0_007A79B0();
	virtual void vfn_0xe4_007A79B0();
	virtual void vfn_0xe8_007A79B0();
	virtual void vfn_0xec_007A79B0();
	virtual void vfn_0xf0_007A79B0();
	virtual void vfn_0xf4_007A79B0();
	virtual void vfn_0xf8_007A79B0();
	virtual void vfn_0xfc_007A79B0();
	virtual void vfn_0x100_007A79B0();
	virtual void vfn_0x104_007A79B0();
	virtual void vfn_0x108_007A79B0();
	virtual void vfn_0x10c_007A79B0();
	virtual void vfn_0x110_007A79B0();
	virtual void vfn_0x114_007A79B0();
	virtual void vfn_0x118_007A79B0();
	virtual void vfn_0x11c_007A79B0();
	virtual void vfn_0x120_007A79B0();
	virtual void vfn_0x124_007A79B0();
	virtual void vfn_0x128_007A79B0();
	virtual void vfn_0x12c_007A79B0();
	virtual void vfn_0x130_007A79B0();
	virtual void vfn_0x134_007A79B0();
	virtual void vfn_0x138_007A79B0();
	virtual void vfn_0x13c_007A79B0();
	virtual void vfn_0x140_007A79B0();
	virtual void vfn_0x144_007A79B0();
	virtual void vfn_0x148_007A79B0();
	virtual void vfn_0x14c_007A79B0();
	virtual void vfn_0x150_007A79B0();
	virtual void vfn_0x154_007A79B0();
	virtual void vfn_0x158_007A79B0();
	virtual void vfn_0x15c_007A79B0();
	virtual void vfn_0x160_007A79B0();
	virtual float SizeX();   // 0x164
	virtual float SizeZ();   // 0x168
};
extern cISC43DRender_007A79B0 *g3DRender_007A79B0;    // 0x00B43DD0
extern cIGZWin *gView3DWin_007A79B0;         // 0x00B43DC8
extern cISC4City_007A79B0 *gCity_007A79B0;            // 0x00B43CEC

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20_007A79B0();
	virtual void vfn_0x24_007A79B0();
	virtual void vfn_0x28_007A79B0();
	virtual void vfn_0x2c_007A79B0();
	virtual const cRZRect *GetBufferArea();   // 0x30
	virtual void vfn_0x34_007A79B0();
	virtual void vfn_0x38_007A79B0();
	virtual void vfn_0x3c_007A79B0();
	virtual void vfn_0x40_007A79B0();
	virtual void vfn_0x44_007A79B0();
	virtual void vfn_0x48_007A79B0();
	virtual void vfn_0x4c_007A79B0();
	virtual void vfn_0x50_007A79B0();
	virtual void vfn_0x54_007A79B0();
	virtual void vfn_0x58_007A79B0();
	virtual void vfn_0x5c_007A79B0();
	virtual void vfn_0x60_007A79B0();
	virtual void vfn_0x64_007A79B0();
	virtual void vfn_0x68_007A79B0();
	virtual void vfn_0x6c_007A79B0();
	virtual void vfn_0x70_007A79B0();
	virtual bool Blt(cIGZBuffer *image, const cRZRect *source, const cRZRect *target, const cRZRect *clip);   // 0x74
	virtual uint32_t ConvertRGBValueToNative(uint32_t red, uint32_t green, uint32_t blue);   // 0x78
	virtual void vfn_0x7c_007A79B0();
	virtual void vfn_0x80_007A79B0();
	virtual void vfn_0x84_007A79B0();
	virtual void *GetColorSurfaceBits();   // 0x88
	virtual uint32_t GetColorSurfaceStride();   // 0x8c
};
struct tSurfaceInfo_007A79B0
{
	uint8_t *bits;
	uint32_t pitch;
	uint32_t pad_0x08[2];
	uint32_t format;   // +0x10
	uint32_t pad_0x14;
};
class cIGZCanvas_007A79B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual void vfn_0x20_007A79B0();
	virtual void vfn_0x24_007A79B0();
	virtual void vfn_0x28_007A79B0();
	virtual void vfn_0x2c_007A79B0();
	virtual void vfn_0x30_007A79B0();
	virtual void vfn_0x34_007A79B0();
	virtual void vfn_0x38_007A79B0();
	virtual void vfn_0x3c_007A79B0();
	virtual void vfn_0x40_007A79B0();
	virtual void vfn_0x44_007A79B0();
	virtual void vfn_0x48_007A79B0();
	virtual void vfn_0x4c_007A79B0();
	virtual void vfn_0x50_007A79B0();
	virtual void SetColor(uint32_t color);   // 0x54
	virtual void vfn_0x58_007A79B0();
	virtual void vfn_0x5c_007A79B0();
	virtual void vfn_0x60_007A79B0();
	virtual void vfn_0x64_007A79B0();
	virtual void vfn_0x68_007A79B0();
	virtual void vfn_0x6c_007A79B0();
	virtual void vfn_0x70_007A79B0();
	virtual void vfn_0x74_007A79B0();
	virtual void vfn_0x78_007A79B0();
	virtual void vfn_0x7c_007A79B0();
	virtual void vfn_0x80_007A79B0();
	virtual void vfn_0x84_007A79B0();
	virtual void vfn_0x88_007A79B0();
	virtual void vfn_0x8c_007A79B0();
	virtual void vfn_0x90_007A79B0();
	virtual void vfn_0x94_007A79B0();
	virtual void vfn_0x98_007A79B0();
	virtual void vfn_0x9c_007A79B0();
	virtual void vfn_0xa0_007A79B0();
	virtual void vfn_0xa4_007A79B0();
	virtual void vfn_0xa8_007A79B0();
	virtual void vfn_0xac_007A79B0();
	virtual void DrawPrimitive(int32_t type, const cS3DVector2_007A79B0 *points, int32_t count);   // 0xb0
	virtual void vfn_0xb4_007A79B0();
	virtual bool Lock(tSurfaceInfo_007A79B0 *surface, uint32_t flags);   // 0xb8
	virtual bool Unlock();   // 0xbc
};
class cIMapRenderer_007A79B0
{
public:
	virtual void vfn_0x00_007A79B0();
	virtual void vfn_0x04_007A79B0();
	virtual void vfn_0x08_007A79B0();
	virtual void vfn_0x0c_007A79B0();
	virtual void vfn_0x10_007A79B0();
	virtual void vfn_0x14_007A79B0();
	virtual void vfn_0x18_007A79B0();
	virtual void vfn_0x1c_007A79B0();
	virtual void vfn_0x20_007A79B0();
	virtual void Update();   // 0x24
};

void CopyMapImage_007A79B0(uint8_t *target, uint32_t targetPitch, void *source, uint32_t sourcePitch, int32_t width,
	int32_t height);   // 0x007A6FB0
bool DrawLineClipped_007A79B0(cIGZBuffer *buffer, int x0, int y0, int x1, int y1, uint32_t color, int width,
	const cRZRect *clip);   // 0x00986670

class cSC4WinMiniMap_007A79B0
{
public:
	virtual void vfn_0x00_007A79B0();
	bool GZPaint();
	void UpdateMapImage_007A79B0();   // 0x007A7840

	uint8_t pad_0x004[0x24 - 0x04];
	cRZRect mArea;             // +0x24
	cRZRect mCanvasArea;       // +0x34, in the canvas
	uint8_t pad_0x044[0x68 - 0x44];
	cIGZBuffer *mBuffer;       // +0x68
	cIGZCanvas_007A79B0 *mCanvas;       // +0x6c
	uint8_t pad_0x070[0xa8 - 0x70];
	cRZRect mWindowArea;       // +0xa8
	uint8_t pad_0x0b8[0xd8 - 0xb8];
	cIMapRenderer_007A79B0 mRenderer;   // +0xd8
	uint8_t pad_0x0dc[0xe0 - 0xdc];
	uint8_t mFlags;            // +0xe0, 4: outline of the view, 0x10: driven vehicle
	uint8_t pad_0x0e1[3];
	uint32_t mMapSize;         // +0xe4, pixels
	uint8_t pad_0x0e8[0xf0 - 0xe8];
	cRZAutoRefCount<cIGZBuffer> mMapImage;   // +0xf0
	uint8_t pad_0x0f4[0xfc - 0xf4];
	bool mNeedsUpdate;         // +0xfc
	uint8_t pad_0x0fd[0x102 - 0xfd];
	bool mBlinkState;          // +0x102
	uint8_t pad_0x103[0x114 - 0x103];
	uint32_t mUpdateLock;      // +0x114
};

#pragma code_seg(".text$007A79B0")
bool cSC4WinMiniMap_007A79B0::GZPaint()
{
	if (mNeedsUpdate && mUpdateLock == 0)
	{
		UpdateMapImage_007A79B0();
		mRenderer.Update();
	}

	tSurfaceInfo_007A79B0 surface;
	if (mCanvas->Lock(&surface, 0))
	{
		if (surface.format == 7)
		{
			if (mMapImage->Lock(0x8040))
			{
				// (the start of the row is computed before the two calls)
				cIGZBuffer *image = mMapImage;
				uint8_t *row = surface.bits + mCanvasArea.top * surface.pitch;
				CopyMapImage_007A79B0(row + mCanvasArea.left * 2, surface.pitch,
					image->GetColorSurfaceBits(), image->GetColorSurfaceStride(), mCanvasArea.Width(), mCanvasArea.Height());
				mMapImage->Unlock(0x8040);
			}
		}
		else
		{
			if (mMapImage->Lock(0x8010))
			{
				mBuffer->Blt(mMapImage, mMapImage->GetBufferArea(),
					&cRZRect(mArea.left, mArea.top, mArea.left + mMapSize, mArea.top + mMapSize), &mArea);
				mMapImage->Unlock(0x8010);
			}
		}
		mCanvas->Unlock();
	}

	cISC43DRender_007A79B0 *renderer = g3DRender_007A79B0;
	uint32_t rotation = renderer->GetCameraControl()->GetRotation();
	if (mFlags & 4)
	{
		// the rays through the four corners of the view, where they meet the terrain, and these points on the map
		cIGZWin *view = gView3DWin_007A79B0;
		cS3DVector3_007A79B0 origins[4];
		cS3DVector3_007A79B0 directions[4];
		float hits[4][3];
		cS3DVector2_007A79B0 corners[4];

		cS3DCamera_007A79B0 *camera = renderer->GetCamera();
		int32_t width = view->GetW();
		int32_t height = view->GetH();
		{
			cS3DVector2_007A79B0 screen_007A79B0(0.0f, 0.0f);
			camera->GetEyeRay(&screen_007A79B0, &origins[0], &directions[0]);
			screen_007A79B0.x = (float)(width - 1);
			screen_007A79B0.y = 0.0f;
			camera->GetEyeRay(&screen_007A79B0, &origins[1], &directions[1]);
			screen_007A79B0.x = (float)(width - 1);
			screen_007A79B0.y = (float)(height - 1);
			camera->GetEyeRay(&screen_007A79B0, &origins[2], &directions[2]);
			screen_007A79B0.x = 0.0f;
			screen_007A79B0.y = (float)(height - 1);
			camera->GetEyeRay(&screen_007A79B0, &origins[3], &directions[3]);
		}

		int32_t i;
		for (i = 0; i < 4; i++)
			renderer->PickTerrain(&origins[i], &directions[i], hits[i], true);

		for (i = 0; i < 4; i++)
		{
			float x = hits[i][0] / (gCity_007A79B0->SizeX() - 1.0f) - 0.5f;
			float z = hits[i][2] / (gCity_007A79B0->SizeZ() - 1.0f) - 0.5f;
			if (rotation & 1)
			{
				Swap(x, z);
				z = -z;
			}
			if (rotation & 2)
			{
				x = -x;
				z = -z;
			}
			float scale = (float)(mMapSize - 1);
			corners[i].x = (float)(mArea.left + FloorToInt_007A79B0((x + 0.5f) * scale));
			corners[i].y = (float)(mArea.top + FloorToInt_007A79B0((z + 0.5f) * scale));
		}

		uint32_t color = mBuffer->ConvertRGBValueToNative(0xff, 0xff, 0xff);
		int32_t next = 1;
		for (i = 0; i < 4; i++, next++)
			DrawLineClipped_007A79B0(mBuffer, (int)corners[i].x, (int)corners[i].y, (int)corners[next & 3].x,
				(int)corners[next & 3].y, color, 1, 0);
	}

	if (mFlags & 0x10)
	{
		cISC4City_007A79B0 *city = gCity_007A79B0;
		cIDrivenVehicle_007A79B0 *vehicle = city->GetCitySituationManager()->GetCurrentTarget();
		if (vehicle)
		{
			cS3DVector3_007A79B0 position;
			vehicle->GetPosition(&position);
			float sizeX = city->SizeX();
			float sizeZ = city->SizeZ();
			if (rotation & 1)
			{
				Swap(position.x, position.z);
				position.z = sizeZ - position.z;
			}
			if (rotation & 2)
			{
				position.x = sizeX - position.x;
				position.z = sizeZ - position.z;
			}
			int32_t width = mWindowArea.Width();
			int32_t height = mWindowArea.Height();
			float x = (float)width * position.x / city->SizeX();
			float y = (float)height * position.z / city->SizeZ();
			mBlinkState = !mBlinkState;
			mCanvas->SetColor(mBlinkState ? 0xffc00000 : 0xffff4040);
			cS3DVector2_007A79B0 mark[2];
			mark[0].x = x - 1.0f;
			mark[0].y = y - 1.0f;
			mark[1].x = x + 1.0f;
			mark[1].y = y + 1.0f;
			mCanvas->DrawPrimitive(3, mark, 2);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
