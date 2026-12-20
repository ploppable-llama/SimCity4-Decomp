// cGZDrawContextRenderToHardware::SetBltSource (vtable 0x00AEFDE0 slot 13):
// takes the source image of the following blits, its position and scale, and
// returns the destination rectangle it covers. Member names are inferred.
#include <math.h>
#include "gzcom.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

// the blit source image (interface 0x20732180)
class cIGZBltImage : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetArea(cRZRect &area);   // +0x2C
};

// rounds x + 0.5 down (12582912 = 1.5 * 2^23)
__forceinline int RoundUp(float x)
{
	float t = (0.5f + x) + 12582912.0f;
	int i = *(int *)&t + 0xb4c00000;
	if (x == (float)(i - 1))
		i = i - 1;
	return i;
}

class cGZDrawContextRenderToHardware
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open();
	virtual bool Shutdown();
	virtual void GetCanvasArea();
	virtual void SetFormat();
	virtual void SetColorTable();
	virtual void SetAlphaBlend();
	virtual void SetBltModulate();
	virtual void SetAntialiasing();
	virtual void SetLineThickness();
	virtual void SetGradientTransform();
	virtual bool SetBltSource(cIGZUnknown *source, float x, float y, float scaleX, float scaleY, cRZRect &area);
	virtual void ClearBltTiling();
	virtual void SetBltTiling();
	virtual void Flush();
	virtual void Suspend();
	virtual void Resume();
	virtual void OnKeyUp();
	virtual void UnlockTarget();
	virtual void Command();
	virtual void DisplayTerrainPickDebugString();
	virtual void slot23();
	virtual void HWInit();
	virtual void HWShutdown();
	virtual void HWUpdateState();
	virtual void HWSetViewport();
	virtual void HWSetTransform();
	virtual bool HWSetImage(cIGZBltImage *image);   // +0x74

	uint8_t pad_0x04[0x24 - 4];   // TODO(layout)
	cIGZBltImage *image;   // +0x24
	float x;               // +0x28
	float y;               // +0x2C
	float scaleX;          // +0x30
	float scaleY;          // +0x34
	bool scaled;           // +0x38
	uint8_t pad_0x39[4];
	bool dirty;            // +0x3D

};



#pragma code_seg(".text$00A64490")
bool cGZDrawContextRenderToHardware::SetBltSource(cIGZUnknown *source, float x, float y, float scaleX, float scaleY, cRZRect &area)
{
	dirty = true;
	if (source)
	{
		if (image)
		{
			cIGZBltImage *old = image;
			image = 0;
			old->Release();
		}
		if (source->QueryInterface(0x20732180, (void **)&image) && HWSetImage(image))
		{
			this->x = x;
			this->scaleY = scaleY;
			this->y = y;
			this->scaleX = scaleX;
			this->scaled = fabsf(scaleX - 1.0f) + fabsf(scaleY - 1.0f) > 1e-5f;
			cRZRect src;
			image->GetArea(src);
			if (this->scaled)
			{
				area.left = RoundUp(src.left * this->scaleX - 0.5f);
				area.top = RoundUp(src.top * this->scaleY - 0.5f);
				area.right = RoundUp(src.right * this->scaleX - 0.5f);
				area.bottom = RoundUp(src.bottom * this->scaleY - 0.5f);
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
	HWSetImage(0);
	if (image)
	{
		cIGZBltImage *old = image;
		image = 0;
		old->Release();
	}
	return false;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A64490
