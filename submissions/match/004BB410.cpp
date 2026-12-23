#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3 &operator=(const cS3DVector3 &src) { x = src.x; y = src.y; z = src.z; return *this; }
};
struct cS3DMatrix3 { float rows[3][3]; };
// Layout of the integrated cS3DTransform (0x005D00F0).
struct cS3DTransform
{
	uint8_t changeCount;     // 0x00
	uint8_t changeFlags;     // 0x01
	cS3DMatrix3 rotation;    // 0x04
	cS3DVector3 position;    // 0x28
	float scale;             // 0x34
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};

class cISC4VisualEffect
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void Stop(int mode);   // 0x0c
	virtual void Start(int mode);   // 0x10
	virtual bool IsRunning();   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void SetTransform(const cS3DTransform &transform);   // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetVectorParameter(int parameter, const cS3DVector3 *values, int count);   // 0x2c
	virtual void SetFloatParameter(int parameter, const float *values, int count);   // 0x30
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual bool PickTerrain(int x, int y, cS3DVector3 &position, bool snap);   // 0x90
};

class cSC4ViewInputControlEffect
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void OnActivate(int parameter);   // 0x20
	bool OnMouseDownL(int x, int y, uint32_t modifiers);
private:
	void PlayTriggerEffect(const cS3DTransform &transform);   // 0x004BB360
	bool SetCapture();                                        // 0x005FB130

	char pad_0x04[0x0c];
	int mParameter;                          // 0x10
	char pad_0x14[0x08];
	cISC4View3DWin *mView3D;                 // 0x1c
	char pad_0x20[0x08];
	bool mbActive;                           // 0x28
	bool mbPlaced;                           // 0x29
	bool mbEffectFinished;                   // 0x2a
	cS3DVector3 mPosition;                   // 0x2c
	cS3DTransform mTransform;                // 0x38
	char pad_0x70[0x1e];
	bool mbPlayTrigger;                      // 0x8e
	bool mbSnap;                             // 0x8f
	cISC4VisualEffect *mEffect_0x90;
	cISC4VisualEffect *mEffect_0x94;
	cISC4VisualEffect *mEffect_0x98;
	cISC4VisualEffect *mEffect_0x9c;
	cISC4VisualEffect *mEffect_0xa0;
};

#pragma code_seg(".text$004BB410")
bool cSC4ViewInputControlEffect::OnMouseDownL(int x, int y, uint32_t modifiers)
{
	if (!mView3D)
		return false;

	if (mView3D->PickTerrain(x, y, mPosition, mbSnap))
	{
		mTransform.SetPosition(mPosition);
		if (mbPlayTrigger)
			PlayTriggerEffect(mTransform);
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
		SetCapture();
		OnActivate(mParameter);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
