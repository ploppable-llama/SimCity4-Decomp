#include "gzcom.h"

struct cS3DVector3_004BB410
{
	float x, y, z;
	cS3DVector3_004BB410 &operator=(const cS3DVector3_004BB410 &src) { x = src.x; y = src.y; z = src.z; return *this; }
};
struct cS3DMatrix3_004BB410 { float rows[3][3]; };
// Layout of the integrated cS3DTransform_004BB410 (0x005D00F0).
struct cS3DTransform_004BB410
{
	uint8_t changeCount;     // 0x00
	uint8_t changeFlags;     // 0x01
	cS3DMatrix3_004BB410 rotation;    // 0x04
	cS3DVector3_004BB410 position;    // 0x28
	float scale;             // 0x34
	void SetPosition(const cS3DVector3_004BB410 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};

class cISC4VisualEffect_004BB410
{
public:
	virtual void vfn_0x00_004BB410();
	virtual void vfn_0x04_004BB410();
	virtual void vfn_0x08_004BB410();
	virtual void Stop(int mode);   // 0x0c
	virtual void Start(int mode);   // 0x10
	virtual bool IsRunning();   // 0x14
	virtual void vfn_0x18_004BB410();
	virtual void vfn_0x1c_004BB410();
	virtual void SetTransform(const cS3DTransform_004BB410 &transform);   // 0x20
	virtual void vfn_0x24_004BB410();
	virtual void vfn_0x28_004BB410();
	virtual void SetVectorParameter(int parameter, const cS3DVector3_004BB410 *values, int count);   // 0x2c
	virtual void SetFloatParameter(int parameter, const float *values, int count);   // 0x30
};
class cISC4View3DWin_004BB410
{
public:
	virtual void vfn_0x00_004BB410();
	virtual void vfn_0x04_004BB410();
	virtual void vfn_0x08_004BB410();
	virtual void vfn_0x0c_004BB410();
	virtual void vfn_0x10_004BB410();
	virtual void vfn_0x14_004BB410();
	virtual void vfn_0x18_004BB410();
	virtual void vfn_0x1c_004BB410();
	virtual void vfn_0x20_004BB410();
	virtual void vfn_0x24_004BB410();
	virtual void vfn_0x28_004BB410();
	virtual void vfn_0x2c_004BB410();
	virtual void vfn_0x30_004BB410();
	virtual void vfn_0x34_004BB410();
	virtual void vfn_0x38_004BB410();
	virtual void vfn_0x3c_004BB410();
	virtual void vfn_0x40_004BB410();
	virtual void vfn_0x44_004BB410();
	virtual void vfn_0x48_004BB410();
	virtual void vfn_0x4c_004BB410();
	virtual void vfn_0x50_004BB410();
	virtual void vfn_0x54_004BB410();
	virtual void vfn_0x58_004BB410();
	virtual void vfn_0x5c_004BB410();
	virtual void vfn_0x60_004BB410();
	virtual void vfn_0x64_004BB410();
	virtual void vfn_0x68_004BB410();
	virtual void vfn_0x6c_004BB410();
	virtual void vfn_0x70_004BB410();
	virtual void vfn_0x74_004BB410();
	virtual void vfn_0x78_004BB410();
	virtual void vfn_0x7c_004BB410();
	virtual void vfn_0x80_004BB410();
	virtual void vfn_0x84_004BB410();
	virtual void vfn_0x88_004BB410();
	virtual void vfn_0x8c_004BB410();
	virtual bool PickTerrain(int x, int y, cS3DVector3_004BB410 &position, bool snap);   // 0x90
};

class cSC4ViewInputControlEffect_004BB410
{
public:
	virtual void vfn_0x00_004BB410();
	virtual void vfn_0x04_004BB410();
	virtual void vfn_0x08_004BB410();
	virtual void vfn_0x0c_004BB410();
	virtual void vfn_0x10_004BB410();
	virtual void vfn_0x14_004BB410();
	virtual void vfn_0x18_004BB410();
	virtual void vfn_0x1c_004BB410();
	virtual void OnActivate_004BB410(int parameter);   // 0x20
	bool OnMouseDownL(int x, int y, uint32_t modifiers);
private:
	void PlayTriggerEffect_004BB410(const cS3DTransform_004BB410 &transform);   // 0x004BB360
	bool SetCapture_004BB410();                                        // 0x005FB130

	char pad_0x04[0x0c];
	int mParameter;                          // 0x10
	char pad_0x14[0x08];
	cISC4View3DWin_004BB410 *mView3D;                 // 0x1c
	char pad_0x20[0x08];
	bool mbActive;                           // 0x28
	bool mbPlaced;                           // 0x29
	bool mbEffectFinished;                   // 0x2a
	cS3DVector3_004BB410 mPosition;                   // 0x2c
	cS3DTransform_004BB410 mTransform;                // 0x38
	char pad_0x70[0x1e];
	bool mbPlayTrigger;                      // 0x8e
	bool mbSnap;                             // 0x8f
	cISC4VisualEffect_004BB410 *mEffect_0x90;
	cISC4VisualEffect_004BB410 *mEffect_0x94;
	cISC4VisualEffect_004BB410 *mEffect_0x98;
	cISC4VisualEffect_004BB410 *mEffect_0x9c;
	cISC4VisualEffect_004BB410 *mEffect_0xa0;
};

#pragma code_seg(".text$004BB410")
bool cSC4ViewInputControlEffect_004BB410::OnMouseDownL(int x, int y, uint32_t modifiers)
{
	if (!mView3D)
		return false;

	if (mView3D->PickTerrain(x, y, mPosition, mbSnap))
	{
		mTransform.SetPosition(mPosition);
		if (mbPlayTrigger)
			PlayTriggerEffect_004BB410(mTransform);
		mbPlaced = true;
		if (mEffect_0x9c)
		{
			mEffect_0x9c->SetTransform(mTransform);
			mEffect_0x9c->Stop(0);
		}
		if (mEffect_0xa0)
			mEffect_0xa0->Start(0);
		if (mEffect_0x98)
		{
			mEffect_0x98->SetTransform(mTransform);
			if (mEffect_0x98->IsRunning())
				mEffect_0x98->Start(0);
			mEffect_0x98->Stop(0);
		}
		mbEffectFinished = mEffect_0x94 && !mEffect_0x94->IsRunning();
		if (!mbEffectFinished)
		{
			float strength = 1.0f;
			if (mEffect_0x94)
			{
				mEffect_0x94->SetFloatParameter(11, &strength, 1);
				mEffect_0x94->SetVectorParameter(10, &mPosition, 1);
			}
			if (mEffect_0x90)
			{
				mEffect_0x90->SetFloatParameter(11, &strength, 1);
				mEffect_0x90->SetVectorParameter(10, &mPosition, 1);
			}
		}
		mbActive = true;
		SetCapture_004BB410();
		OnActivate_004BB410(mParameter);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
