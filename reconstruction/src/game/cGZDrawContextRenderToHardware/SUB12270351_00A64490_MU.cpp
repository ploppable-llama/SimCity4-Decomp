// cGZDrawContextRenderToHardware_00A64490::SetBltSource (vtable 0x00AEFDE0 slot 13):
// takes the source image of the following blits, its position and scale, and
// returns the destination rectangle it covers. Member names are inferred.
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

// the blit source image (interface 0x20732180)
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00A64490(); virtual void vfn_0x10_00A64490(); virtual void vfn_0x14_00A64490();
	virtual void vfn_0x18_00A64490(); virtual void vfn_0x1c_00A64490(); virtual void vfn_0x20_00A64490();
	virtual void vfn_0x24_00A64490(); virtual void vfn_0x28_00A64490();
	virtual void GetBufferArea(cRZRect &area);   // +0x2C
};

// rounds x + 0.5 down (12582912 = 1.5 * 2^23)
__forceinline int RoundUp_00A64490(float x)
{
	float t = (0.5f + x) + 12582912.0f;
	int i = *(int *)&t + 0xb4c00000;
	if (x == (float)(i - 1))
		i = i - 1;
	return i;
}

class cGZDrawContextRenderToHardware_00A64490
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool vfn_0x0C_00A64490();
	virtual bool Shutdown();
	virtual void GetCanvasArea_00A64490();
	virtual void vfn_0x18_00A64490();
	virtual void SetColorTable_00A64490();
	virtual void SetAlphaBlend_00A64490();
	virtual void SetBltModulate_00A64490();
	virtual void SetAntialiasing_00A64490();
	virtual void SetLineThickness_00A64490();
	virtual void SetGradientTransform_00A64490();
	virtual bool SetBltSource(cIGZUnknown *source, float x, float y, float scaleX, float scaleY, cRZRect &area);
	virtual void ClearBltTiling_00A64490();
	virtual void SetBltTiling_00A64490();
	virtual void Flush();
	virtual void Suspend_00A64490();
	virtual void Resume_00A64490();
	virtual void vfn_0x4C_00A64490();
	virtual void UnlockTarget_00A64490();
	virtual void vfn_0x54_00A64490();
	virtual void DisplayTerrainPickDebugString_00A64490();
	virtual void slot23_00A64490();
	virtual void HWInit_00A64490();
	virtual void HWShutdown_00A64490();
	virtual void HWUpdateState_00A64490();
	virtual void HWSetViewport_00A64490();
	virtual void HWSetTransform_00A64490();
	virtual bool HWSetImage_00A64490(cIGZBuffer *image);   // +0x74

	uint8_t pad_0x04[0x24 - 4];   // TODO(layout)
	cRZAutoRefCount<cIGZBuffer> image;   // +0x24
	float x;               // +0x28
	float y;               // +0x2C
	float scaleX;          // +0x30
	float scaleY;          // +0x34
	bool scaled;           // +0x38
	uint8_t pad_0x39[4];
	bool dirty;            // +0x3D

};



#pragma code_seg(".text$00A64490")
bool cGZDrawContextRenderToHardware_00A64490::SetBltSource(cIGZUnknown *source, float x, float y, float scaleX, float scaleY, cRZRect &area)
{
	dirty = true;
	if (source)
	{
		if (source->QueryInterface(0x20732180, image.AsPPVoid()) && HWSetImage_00A64490(image))
		{
			this->x = x;
			this->y = y;
			this->scaleX = scaleX;
			this->scaleY = scaleY;
			this->scaled = fabsf(this->scaleX - 1.0f) + fabsf(this->scaleY - 1.0f) > 1e-5f;
			cRZRect src;
			image->GetBufferArea(src);
			if (this->scaled)
			{
				area.left = RoundUp_00A64490(src.left * this->scaleX - 0.5f);
				area.top = RoundUp_00A64490(src.top * this->scaleY - 0.5f);
				area.right = RoundUp_00A64490(src.right * this->scaleX - 0.5f);
				area.bottom = RoundUp_00A64490(src.bottom * this->scaleY - 0.5f);
			}
			else
				area = src;
			int dy = (int)this->y;
			int dx = (int)this->x;
			area.left += dx;
			area.right += dx;
			area.top += dy;
			area.bottom += dy;
			return true;
		}
	}
	HWSetImage_00A64490(0);
	image = 0;
	return false;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
