// Adds the retaining wall model of one side to a lot's wall occupant, or removes it. Names of types and members are inferred
// from their use here and from the class sources of cSC4LotRetainingWallModel_005E3400 (005E17C0, 005E2FC0).
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cS3DVector3_005E3400;
class cIGZPropertyHolder_005E3400 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005E3400(); virtual void vfn_0x10_005E3400(); virtual void vfn_0x14_005E3400(); virtual void vfn_0x18_005E3400();
	virtual void vfn_0x1C_005E3400(); virtual void vfn_0x20_005E3400();
	virtual void *GetProperty(uint32_t id);   // +0x24
};
class cISC4Occupant_005E3400;
class cIS3DModelInstance_005E3400
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C_005E3400();
	virtual void SetOwner(cISC4Occupant_005E3400 *owner);   // +0x10
};
class cSC4LotRetainingWallModel_005E3400;
class cISC4LotRetainingWallModel_005E3400
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cSC4LotRetainingWallModel_005E3400 *AsModel();   // +0x0C
};
class cS3DModelInstanceBasic_005E3400 : public virtual cIS3DModelInstance_005E3400
{
public:
	virtual void vfn_0x00_005E3400();
private:
	int field_0x08[9];
};
class cSC4LotRetainingWallModel_005E3400 : public cISC4LotRetainingWallModel_005E3400, public cS3DModelInstanceBasic_005E3400
{
public:
	static void *operator new(size_t size);                                  // 0x5E1490
	cSC4LotRetainingWallModel_005E3400();                                             // 0x5E17C0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool SetSpecification(const uint32_t *heights_005E3400, int32_t type);            // 0x5E12C0
	bool Build(const cS3DVector3_005E3400 &scale, int32_t side, bool *built);               // 0x5E2780
	signed char GetSide() const { return mSide; }
private:
	char pad_0x30[0x78 - 0x30];
	signed char mSide;                                                       // +0x78
	char pad_0x79[0xA8 - 0x79];
};
class cISC43DPlaceableObject_005E3400 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005E3400();
	virtual void GetModels(cIS3DModelInstance_005E3400 **models, uint32_t *count);    // +0x10
	virtual void AddModel(cIS3DModelInstance_005E3400 *model);                        // +0x14
	virtual void RemoveModel(cIS3DModelInstance_005E3400 *model);                     // +0x18
};
class cISC43DRender_005E3400 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005E3400(); virtual void vfn_0x10_005E3400(); virtual void vfn_0x14_005E3400(); virtual void vfn_0x18_005E3400();
	virtual void vfn_0x1C_005E3400(); virtual void vfn_0x20_005E3400(); virtual void vfn_0x24_005E3400(); virtual void vfn_0x28_005E3400();
	virtual void vfn_0x2C_005E3400(); virtual void vfn_0x30_005E3400(); virtual void vfn_0x34_005E3400(); virtual void vfn_0x38_005E3400();
	virtual void vfn_0x3C_005E3400(); virtual void vfn_0x40_005E3400(); virtual void vfn_0x44_005E3400(); virtual void vfn_0x48_005E3400();
	virtual void vfn_0x4C_005E3400(); virtual void vfn_0x50_005E3400(); virtual void vfn_0x54_005E3400(); virtual void vfn_0x58_005E3400();
	virtual void vfn_0x5C_005E3400(); virtual void vfn_0x60_005E3400(); virtual void vfn_0x64_005E3400(); virtual void vfn_0x68_005E3400();
	virtual bool IsModelInserted(cIS3DModelInstance_005E3400 *model);                        // +0x6C
	virtual void InsertModel(cIS3DModelInstance_005E3400 *model);                        // +0x70
	virtual void RemoveModel(cIS3DModelInstance_005E3400 *model);                     // +0x74
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cISCResExemplar_005E3400 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005E3400(); virtual void vfn_0x10_005E3400(); virtual void vfn_0x14_005E3400(); virtual void vfn_0x18_005E3400();
	virtual cIGZPropertyHolder_005E3400 *AsISCPropertyHolder();                          // +0x1C
};
class cIGZPersistResourceManager_005E3400 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t unknown, void *segment);   // +0x0C
};
struct cS3DVector3_005E3400
{
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float x, y, z;
};
struct tScaleTranslate_005E3400                                                       // as in 005E17C0
{
	cS3DVector3_005E3400 scale, translation;
	tScaleTranslate_005E3400() { scale.Set(1.0f, 1.0f, 1.0f); translation.Set(0.0f, 0.0f, 0.0f); }
};
class cISC4Occupant_005E3400 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005E3400(); virtual void vfn_0x10_005E3400(); virtual void vfn_0x14_005E3400();
	virtual cIGZPropertyHolder_005E3400 *AsPropertyHolder();                          // +0x18
	virtual void vfn_0x1C_005E3400(); virtual void vfn_0x20_005E3400(); virtual void vfn_0x24_005E3400();
	virtual void GetBoundingBox(cS3DVector3_005E3400 &scale, cS3DVector3_005E3400 &translation);  // +0x28
	virtual void vfn_0x2C_005E3400(); virtual void vfn_0x30_005E3400(); virtual void vfn_0x34_005E3400(); virtual void vfn_0x38_005E3400();
	virtual void vfn_0x3C_005E3400(); virtual void vfn_0x40_005E3400(); virtual void vfn_0x44_005E3400(); virtual void vfn_0x48_005E3400();
	virtual cISC43DPlaceableObject_005E3400 *GetPlaceableObject();                              // +0x4C
	virtual cISC43DPlaceableObject_005E3400 *GetOrCreatePlaceableObject();                           // +0x50
};
class cISC4LotRetainingWallOccupant_005E3400 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_005E3400(); virtual void vfn_0x10_005E3400(); virtual void vfn_0x14_005E3400(); virtual void vfn_0x18_005E3400();
	virtual uint32_t GetEdgeFlags();                                             // +0x1C
	virtual void SetEdgeFlags(uint32_t sides);                                   // +0x20
};
extern cIGZPersistResourceManager_005E3400 *gResourceManager_005E3400;                         // 0xB43CA8
extern cISC43DRender_005E3400 *g3DRender_005E3400;                                             // 0xB43DD0
bool GetPropertyValue_005E3400(cIGZPropertyHolder_005E3400 *properties, uint32_t id, std::vector<uint32_t> &values);   // 0x5FF510
bool GetPropertyValue_005E3400(cIGZPropertyHolder_005E3400 *properties, uint32_t id, int32_t *value);                  // 0x5FD4F0

// codegen-only: body from the integrated source (GM1739_005E2FC0_MU.cpp), visible so that cl knows that the
// address of "model" does not escape (not byte-verified here). Without the body: rel 0.324.
inline cISC4LotRetainingWallModel_005E3400 *GetWallModel_005E3400(cIS3DModelInstance_005E3400 *instance)
{
	cRZAutoRefCount<cISC4LotRetainingWallModel_005E3400> wallModel;
	instance->QueryInterface(0xa9e2831e, (void **)&wallModel.p);
	cISC4LotRetainingWallModel_005E3400 *result = wallModel;
	if (result)
		result->AddRef();
	return result;
}
inline bool FindWallModel_005E3400(cISC43DPlaceableObject_005E3400 *models, int32_t side, cSC4LotRetainingWallModel_005E3400 **model)   // 0x5E2FC0
{
	uint32_t count = 16;
	cIS3DModelInstance_005E3400 *instances[16];
	models->GetModels(instances, &count);
	for (uint32_t i = 0; i < count; i++)
	{
		cISC4LotRetainingWallModel_005E3400 *wallModel = GetWallModel_005E3400(instances[i]);
		if (wallModel)
		{
			cSC4LotRetainingWallModel_005E3400 *found = wallModel->AsModel();
			*model = found;
			if (found->GetSide() == side)
			{
				found->AddRef();
				wallModel->Release();
				return true;
			}
			wallModel->Release();
		}
	}
	return false;
}

#pragma code_seg(".text$005E3400")
bool AddRetainingWallModel_005E3400(cISC4Occupant_005E3400 *occupant, cISC4LotRetainingWallOccupant_005E3400 *wall, int32_t side, bool add, bool display)
{
	cIGZPropertyHolder_005E3400 *properties = occupant->AsPropertyHolder();
	if (properties)
	{
		cRZAutoRefCount<cISC43DPlaceableObject_005E3400> models;
		if (add)
			models = occupant->GetOrCreatePlaceableObject();
		else
			models = occupant->GetPlaceableObject();
		if (models)
		{
			if (add)
			{
				cSC4LotRetainingWallModel_005E3400 *model = new cSC4LotRetainingWallModel_005E3400;
				model->AddRef();
				std::vector<uint32_t> heights_005E3400(5, 0);
				int32_t type;
				if (properties->GetProperty(0x295961f2))
				{
					GetPropertyValue_005E3400(properties, 0x295961f2, heights_005E3400);
					GetPropertyValue_005E3400(properties, 0x295961f3, &type);
				}
				else
				{
					cISCResExemplar_005E3400 *exemplar;
					if (gResourceManager_005E3400->GetResource(cGZPersistResourceKey(0x6534284a, 0x88cd66e9, 1), 0xa52160f5, (void **)&exemplar, 0, 0))
					{
						properties = exemplar->AsISCPropertyHolder();
						GetPropertyValue_005E3400(properties, 0x295961f2, heights_005E3400);
						GetPropertyValue_005E3400(properties, 0x295961f3, &type);
						exemplar->Release();
					}
				}
				tScaleTranslate_005E3400 transform;
				occupant->GetBoundingBox(transform.scale, transform.translation);
				model->SetSpecification(heights_005E3400.begin(), type);
				bool built;
				model->Build(transform.scale, side, &built);
				if (built)
				{
					model->SetOwner(occupant);
					models->AddModel(model);
					if (display)
					{
						cISC43DRender_005E3400 *render = g3DRender_005E3400;
						if (render && !render->IsModelInserted(model))
							render->InsertModel(model);
					}
					uint32_t sides = wall->GetEdgeFlags();
					side = 1 << side;   // the original builds the bit in the register of the parameter
					wall->SetEdgeFlags(sides | side);
				}
				else
				{
					uint32_t sides = wall->GetEdgeFlags();
					side = 1 << side;
					wall->SetEdgeFlags(sides & ~side);
				}
				model->Release();
			}
			else
			{
				cSC4LotRetainingWallModel_005E3400 *model;
				if (FindWallModel_005E3400(models, side, &model))
				{
					cISC43DRender_005E3400 *render = g3DRender_005E3400;
					if (render->IsModelInserted(model))
						render->RemoveModel(model);
					models->RemoveModel(model);
					model->SetOwner(0);
					model->Release();
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
