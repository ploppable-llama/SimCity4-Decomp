//@@block 004673B0
#include <algorithm>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3_004672E0 { float x, y, z; cS3DVector3_004672E0(); };         // 0x409670
struct cISCPropertyHolder_004672E0;

struct cS3DBoundingBox_004672E0
{
	float minimum[3], maximum[3];
	cS3DBoundingBox_004672E0()
	{
		minimum[0] = 1.0f; minimum[1] = 1.0f; minimum[2] = 1.0f;
		maximum[0] = 0.0f; maximum[1] = 0.0f; maximum[2] = 0.0f;
	}
};

struct cISC4BuildingOccupant_004672E0
{
	virtual void vfn_0x00_004672E0();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c_004672E0(); virtual void vfn_0x10_004672E0(); virtual void vfn_0x14_004672E0(); virtual void vfn_0x18_004672E0(); virtual void vfn_0x1c_004672E0();
	virtual void vfn_0x20_004672E0(); virtual void vfn_0x24_004672E0(); virtual void vfn_0x28_004672E0(); virtual void vfn_0x2c_004672E0(); virtual void vfn_0x30_004672E0();
	virtual void vfn_0x34_004672E0(); virtual void vfn_0x38_004672E0(); virtual void vfn_0x3c_004672E0(); virtual void vfn_0x40_004672E0(); virtual void vfn_0x44_004672E0();
	virtual void vfn_0x48_004672E0(); virtual void vfn_0x4c_004672E0(); virtual void vfn_0x50_004672E0(); virtual void vfn_0x54_004672E0();
	virtual bool vfn_0x58(int value);
};
struct cISC4Occupant_004672E0
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual void vfn_0x04_004672E0(); virtual void vfn_0x08_004672E0(); virtual void vfn_0x0c_004672E0(); virtual void vfn_0x10_004672E0(); virtual void vfn_0x14_004672E0();
	virtual cISCPropertyHolder_004672E0 *AsPropertyHolder();      // +0x18
	virtual uint32_t GetType();                       // +0x1c
	virtual void vfn_0x20_004672E0(); virtual void vfn_0x24_004672E0();
	virtual void GetBoundingBox(float *minimum, float *maximum);   // +0x28
	virtual void vfn_0x2c_004672E0(); virtual void vfn_0x30_004672E0(); virtual void vfn_0x34_004672E0(); virtual void vfn_0x38_004672E0(); virtual void vfn_0x3c_004672E0();
	virtual void vfn_0x40_004672E0(); virtual void vfn_0x44_004672E0(); virtual void vfn_0x48_004672E0(); virtual void vfn_0x4c_004672E0(); virtual void vfn_0x50_004672E0();
	virtual void vfn_0x54_004672E0();
	virtual bool IsOccupantGroup(uint32_t group);     // +0x58
	void PlayDemolishSound();                         // 0x466A20
};
struct cISC4Effect_004672E0
{
	virtual void vfn_0x00_004672E0();
	virtual void AddRef();
	virtual void Release();                           // +0x08
	virtual void Start(int mode);                     // +0x0c
	virtual void vfn_0x10_004672E0(); virtual void vfn_0x14_004672E0(); virtual void vfn_0x18_004672E0(); virtual void vfn_0x1c_004672E0(); virtual void vfn_0x20_004672E0();
	virtual bool AttachTo(cISC4Occupant_004672E0 *occupant);   // +0x24
	virtual void vfn_0x28_004672E0();
	virtual void SetVectors(int id, const cS3DVector3_004672E0 *values, int count);   // +0x2c
	virtual void SetValues(int id, const void *values, int count);           // +0x30
};
struct cISC4EffectsManager_004672E0
{
	virtual void vfn_0x00_004672E0(); virtual void vfn_0x04_004672E0(); virtual void vfn_0x08_004672E0(); virtual void vfn_0x0c_004672E0(); virtual void vfn_0x10_004672E0();
	virtual void vfn_0x14_004672E0();
	virtual bool CreateVisualEffect(uint32_t group, uint32_t id, cISC4Effect_004672E0 **out);   // +0x18
};
struct cISC4DemolitionSource_004672E0
{
	virtual void vfn_0x00_004672E0(); virtual void vfn_0x04_004672E0(); virtual void vfn_0x08_004672E0(); virtual void vfn_0x0c_004672E0(); virtual void vfn_0x10_004672E0();
	virtual void vfn_0x14_004672E0(); virtual void vfn_0x18_004672E0(); virtual void vfn_0x1c_004672E0(); virtual void vfn_0x20_004672E0(); virtual void vfn_0x24_004672E0();
	virtual void vfn_0x28_004672E0(); virtual void vfn_0x2c_004672E0(); virtual void vfn_0x30_004672E0(); virtual void vfn_0x34_004672E0(); virtual void vfn_0x38_004672E0();
	virtual void vfn_0x3c_004672E0(); virtual void vfn_0x40_004672E0(); virtual void vfn_0x44_004672E0(); virtual void vfn_0x48_004672E0(); virtual void vfn_0x4c_004672E0();
	virtual void vfn_0x50_004672E0(); virtual void vfn_0x54_004672E0(); virtual void vfn_0x58(); virtual void vfn_0x5c_004672E0(); virtual void vfn_0x60_004672E0();
	virtual void vfn_0x64_004672E0(); virtual void vfn_0x68_004672E0(); virtual void vfn_0x6c_004672E0(); virtual void vfn_0x70_004672E0(); virtual void vfn_0x74_004672E0();
	virtual void vfn_0x78_004672E0(); virtual void vfn_0x7c_004672E0(); virtual void vfn_0x80_004672E0(); virtual void vfn_0x84_004672E0(); virtual void vfn_0x88_004672E0();
	virtual int vfn_0x8c();
};
struct cSC4View_004672E0
{
	char pad_0x00[0x154];
	float zoomScale;                                  // +0x154
	void ScreenToWorldRay(int x, int y, cS3DVector3_004672E0 *first, cS3DVector3_004672E0 *second);   // 0x7F9080
};
struct cSC4GraphicsOptions_004672E0 { char pad_0x00[0x15c]; float smallestEffectExtent; };
struct cSC4OptionsOwner_004672E0 { char pad_0x00[0x24]; cSC4GraphicsOptions_004672E0 *options; };

bool ReadBool_004672E0(cISCPropertyHolder_004672E0 *properties, uint32_t id, bool *out);   // 0x5FD390

extern uint32_t gMediumEffectExtent_004672E0;                  // 0xB07F40
extern uint32_t gLargeEffectExtent_004672E0;                   // 0xB07F44
extern const float gEffectValues_004672E0[3];                  // 0xB215EC
extern cSC4OptionsOwner_004672E0 *gOptionsOwner_004672E0;               // 0xB43CC4
extern cISC4EffectsManager_004672E0 *gEffectsManager_004672E0;          // 0xB43D1C
extern cSC4View_004672E0 *gView_004672E0;                               // 0xB43DD8

#pragma code_seg(".text$004672E0")
static __declspec(noinline) bool IsOccupantTooSmall_004672E0(cISC4Occupant_004672E0 *occupant, float *extentOut)
{
	cS3DBoundingBox_004672E0 box;
	occupant->GetBoundingBox(box.minimum, box.maximum);
	float size[3];
	size[0] = box.maximum[0] - box.minimum[0];
	size[1] = box.maximum[1] - box.minimum[1];
	size[2] = box.maximum[2] - box.minimum[2];
	float extent = *std::max_element(size, size + 3);
	if (extentOut)
		*extentOut = extent;
	return extent * gView_004672E0->zoomScale < gOptionsOwner_004672E0->options->smallestEffectExtent;
}
#pragma code_seg()

#pragma code_seg(".text$00466A90")
static __declspec(noinline) bool AddOccupantEffectFlags_004672E0(cISC4Occupant_004672E0 *occupant, uint32_t *effectId)
{
	switch (occupant->GetType())
	{
	case 0x278128a0:
	case 0x2890d4de:
		*effectId |= 0x10;
		break;
	case 0x74758926:
		*effectId |= 0x20;
		break;
	case 0xc772bf98:
	{
		cRZAutoRefCount<cISC4BuildingOccupant_004672E0> building;
		if (occupant->QueryInterface(0xa821ef94, (void **)&building.p) && !building->vfn_0x58(2))
		{
			if (building->vfn_0x58(1))
				*effectId |= 0x50;
			else
				*effectId |= 0x40;
		}
		else
			*effectId |= 0x40;
		break;
	}
	case 0xa823821e:
	{
		bool enabled;
		if (!ReadBool_004672E0(occupant->AsPropertyHolder(), 0x8a5e5db8, &enabled) || !enabled)
			return false;
		if (occupant->IsOccupantGroup(0x5004))
			*effectId |= 0x20;
		else
			*effectId |= 0x30;
		break;
	}
	}
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$004673B0")
void __stdcall DoDemolishOccupantEffect_004672E0(cISC4Occupant_004672E0 *occupant, uint8_t effectType, cISC4DemolitionSource_004672E0 *source, bool atCursor, int cursorX, int cursorY)
{
	float extent;
	if (IsOccupantTooSmall_004672E0(occupant, &extent))
		return;
	uint32_t effectId = effectType << 8;
	if (!AddOccupantEffectFlags_004672E0(occupant, &effectId))
		return;
	occupant->PlayDemolishSound();
	if (gLargeEffectExtent_004672E0 < extent)
		effectId |= 2;
	else if (gMediumEffectExtent_004672E0 < extent)
		effectId |= 1;

	cRZAutoRefCount<cISC4Effect_004672E0> effect;
	do
	{
		gEffectsManager_004672E0->CreateVisualEffect(0x6a3589a0, effectId, &effect.p);
		if (effect.p)
		{
			if (effect->AttachTo(occupant))
			{
				if (atCursor)
				{
					cS3DVector3_004672E0 ray[2];
					gView_004672E0->ScreenToWorldRay(cursorX, cursorY, &ray[0], &ray[1]);
					effect->SetVectors(9, ray, 2);
				}
				if (source && source->vfn_0x8c() && source->vfn_0x8c() != 1)
					effect->SetValues(4, gEffectValues_004672E0, 3);
				effect->Start(0);
			}
			return;
		}
	}
	while (effectId-- & 0xf);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
