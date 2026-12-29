#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cModelMaterial_0061D540
{
	uint8_t mFlags;  // bit 1 = translucent
	uint8_t pad_0x01[0xF];
	float mAlpha;
};

class cISC4PreBuiltModel_0061D540 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0061D540() = 0;
	virtual void vfn_0x10_0061D540() = 0;
	virtual void vfn_0x14_0061D540() = 0;
	virtual void vfn_0x18_0061D540() = 0;
	virtual void vfn_0x1C_0061D540() = 0;
	virtual void vfn_0x20_0061D540() = 0;
	virtual void vfn_0x24_0061D540() = 0;
	virtual void vfn_0x28_0061D540() = 0;
	virtual void vfn_0x2C_0061D540() = 0;
	virtual void vfn_0x30_0061D540() = 0;
	virtual void vfn_0x34_0061D540() = 0;
	virtual void vfn_0x38_0061D540() = 0;
	virtual void GetMaterial(cModelMaterial_0061D540 &material) = 0;
	virtual void SetMaterial(const cModelMaterial_0061D540 &material) = 0;
};

class cISC43DRender_0061D540 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0061D540() = 0;
	virtual void vfn_0x10_0061D540() = 0;
	virtual void vfn_0x14_0061D540() = 0;
	virtual void vfn_0x18_0061D540() = 0;
	virtual void vfn_0x1C_0061D540() = 0;
	virtual void vfn_0x20_0061D540() = 0;
	virtual void vfn_0x24_0061D540() = 0;
	virtual void vfn_0x28_0061D540() = 0;
	virtual void vfn_0x2C_0061D540() = 0;
	virtual void vfn_0x30_0061D540() = 0;
	virtual void vfn_0x34_0061D540() = 0;
	virtual void vfn_0x38_0061D540() = 0;
	virtual void vfn_0x3C_0061D540() = 0;
	virtual void vfn_0x40_0061D540() = 0;
	virtual void vfn_0x44_0061D540() = 0;
	virtual void vfn_0x48_0061D540() = 0;
	virtual void vfn_0x4C_0061D540() = 0;
	virtual void vfn_0x50_0061D540() = 0;
	virtual void vfn_0x54_0061D540() = 0;
	virtual void vfn_0x58_0061D540() = 0;
	virtual void vfn_0x5C_0061D540() = 0;
	virtual void vfn_0x60_0061D540() = 0;
	virtual void vfn_0x64_0061D540() = 0;
	virtual void vfn_0x68_0061D540() = 0;
	virtual bool IsModelInserted(cISC4PreBuiltModel_0061D540 *model) = 0;  // +0x6C
	virtual void vfn_0x70_0061D540() = 0;
	virtual void vfn_0x74_0061D540() = 0;
	virtual void vfn_0x78_0061D540() = 0;
	virtual void ChangeModel(cISC4PreBuiltModel_0061D540 *model, int reason) = 0;  // +0x7C
};

extern cISC43DRender_0061D540 *DAT_00b43dd0_0061D540;

class cSC4NetworkOccupant_0061D540
{
public:
	void SetTranslucency(bool translucent, uint8_t alpha);
};

class cSC4NetworkOccupantWithPreBuiltModel_0061D540 : public cSC4NetworkOccupant_0061D540
{
public:
	void SetTranslucency(bool translucent, uint8_t alpha);

private:
	uint8_t pad_0x00[0x1C4];  // the base class is declared without its members here
	cRZAutoRefCount<cISC4PreBuiltModel_0061D540> mModel;           // +0x1C4
	cRZAutoRefCount<cISC4PreBuiltModel_0061D540> mSecondaryModel;  // +0x1C8
};

#pragma code_seg(".text$0061D540")
void cSC4NetworkOccupantWithPreBuiltModel_0061D540::SetTranslucency(bool translucent, uint8_t alpha)
{
	cSC4NetworkOccupant_0061D540::SetTranslucency(translucent, alpha);

	cISC43DRender_0061D540 *render = DAT_00b43dd0_0061D540;
	float opacity = alpha * (1.0f / 255.0f);
	if (mModel)
	{
		cModelMaterial_0061D540 material;
		mModel->GetMaterial(material);
		if (translucent)
		{
			material.mFlags |= 2;
			material.mAlpha = opacity;
		}
		else
		{
			material.mFlags &= ~2;
			material.mAlpha = 1.0f;
		}
		mModel->SetMaterial(material);
		if (render->IsModelInserted(mModel))
			render->ChangeModel(mModel, 5);
	}
	if (mSecondaryModel)
	{
		cModelMaterial_0061D540 material;
		mSecondaryModel->GetMaterial(material);
		if (translucent)
		{
			material.mFlags |= 2;
			material.mAlpha = opacity;
		}
		else
		{
			material.mFlags &= ~2;
			material.mAlpha = 1.0f;
		}
		mSecondaryModel->SetMaterial(material);
		if (render->IsModelInserted(mSecondaryModel))
			render->ChangeModel(mSecondaryModel, 5);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
