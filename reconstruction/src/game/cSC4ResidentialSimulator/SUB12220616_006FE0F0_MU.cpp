//@@block 006FE0F0
#include <list>
#include <vector>
typedef unsigned int uint32_t;
struct cS3DVector2_006FE0F0
{
	float x, y;
	cS3DVector2_006FE0F0(float newX, float newY) : x(newX), y(newY) {}
	cS3DVector2_006FE0F0(const cS3DVector2_006FE0F0 &other) : x(other.x), y(other.y) {}
};
typedef std::vector<cS3DVector2_006FE0F0> tCurvePoints_006FE0F0;
class cISCProperty_006FE0F0;
class cSC4ResponseCurve_006FE0F0
{
public:
	cSC4ResponseCurve_006FE0F0();                                              // 0x007D0410
	uint32_t SetResponseCurveData(const tCurvePoints_006FE0F0 &newPoints);     // 0x005F4480
	uint32_t SetResponseCurveData(cISCProperty_006FE0F0 *property);            // 0x005F4620
private:
	tCurvePoints_006FE0F0 points;
	int i0x0c;
};
struct cISCPropertyHolder_006FE0F0
{
	virtual void vfn_0x00_006FE0F0(); virtual void vfn_0x04_006FE0F0(); virtual void vfn_0x08_006FE0F0(); virtual void vfn_0x0c_006FE0F0(); virtual void vfn_0x10_006FE0F0();
	virtual void vfn_0x14_006FE0F0(); virtual void vfn_0x18_006FE0F0(); virtual void vfn_0x1c_006FE0F0(); virtual void vfn_0x20_006FE0F0();
	virtual cISCProperty_006FE0F0 *GetProperty(uint32_t id);                   // +0x24
};
struct cISC4Ordinance_006FE0F0
{
	virtual void vfn_0x00_006FE0F0(); virtual void vfn_0x04_006FE0F0(); virtual void vfn_0x08_006FE0F0(); virtual void vfn_0x0c_006FE0F0(); virtual void vfn_0x10_006FE0F0(); virtual void vfn_0x14_006FE0F0(); virtual void vfn_0x18_006FE0F0(); virtual void vfn_0x1c_006FE0F0();
	virtual void vfn_0x20_006FE0F0(); virtual void vfn_0x24_006FE0F0(); virtual void vfn_0x28_006FE0F0(); virtual void vfn_0x2c_006FE0F0(); virtual void vfn_0x30_006FE0F0(); virtual void vfn_0x34_006FE0F0(); virtual void vfn_0x38_006FE0F0(); virtual void vfn_0x3c_006FE0F0();
	virtual cISCPropertyHolder_006FE0F0 *GetMiscProperties();                   // +0x40
};
struct cISC4OrdinanceSimulator_006FE0F0
{
	virtual void vfn_0x00_006FE0F0(); virtual void vfn_0x04_006FE0F0(); virtual void vfn_0x08_006FE0F0(); virtual void vfn_0x0c_006FE0F0(); virtual void vfn_0x10_006FE0F0(); virtual void vfn_0x14_006FE0F0(); virtual void vfn_0x18_006FE0F0(); virtual void vfn_0x1c_006FE0F0();
	virtual void vfn_0x20_006FE0F0(); virtual void vfn_0x24_006FE0F0(); virtual void vfn_0x28_006FE0F0(); virtual void vfn_0x2c_006FE0F0(); virtual void vfn_0x30_006FE0F0(); virtual void vfn_0x34_006FE0F0();
	virtual uint32_t GetOrdinanceOnCount();                                // +0x38
	virtual void GetOrdinanceOnArray(uint32_t *ids, uint32_t *count);        // +0x3c
	virtual void vfn_0x40_006FE0F0(); virtual void vfn_0x44_006FE0F0(); virtual void vfn_0x48_006FE0F0(); virtual void vfn_0x4c_006FE0F0();
	virtual cISC4Ordinance_006FE0F0 *GetOrdinanceByID(uint32_t id);            // +0x50
};
extern cISC4OrdinanceSimulator_006FE0F0 *gOrdinanceSimulator_006FE0F0;                  // 0x00B43D90
bool GetPropertyValue_006FE0F0(cISCPropertyHolder_006FE0F0 *properties, uint32_t id, float &value);   // 0x005FD4F0
struct tOrdinanceEffect_006FE0F0
{
	float factor;                     // +0x00
	cSC4ResponseCurve_006FE0F0 curve0x04;
	float f0x14;
	float f0x18;
	cSC4ResponseCurve_006FE0F0 curve0x1c;
	std::list<int> list0x2c;
	float f0x30;
	tOrdinanceEffect_006FE0F0() {}
	tOrdinanceEffect_006FE0F0(const tOrdinanceEffect_006FE0F0 &other);                  // 0x006FB9F0
};
typedef std::list<tOrdinanceEffect_006FE0F0> tEffectList_006FE0F0;
void *operator new[](unsigned int size);                              // 0x005E55E0
void operator delete[](void *memory);                                 // 0x005E5620
// The ids of the active ordinances: up to 63 are kept in the object itself, more on the heap.
class cActiveOrdinanceIds_006FE0F0
{
public:
	cActiveOrdinanceIds_006FE0F0() : capacity(-1), heap(0) {}
	~cActiveOrdinanceIds_006FE0F0()
	{
		if (capacity != -1 && heap)
			delete[] heap;
	}
	 uint32_t *Allocate(uint32_t count)
	{
		if (capacity == -1)
		{
			capacity = count;
			if (count < 64)
				return buffer;
			heap = new uint32_t[count];
			return heap;
		}
		return new uint32_t[count];
	}
private:
	int capacity;
	uint32_t *heap;
	uint32_t buffer[64];
};
class cSC4ResidentialSimulator_006FE0F0
{
public:
	void GetOrdinanceEffects(tEffectList_006FE0F0 *capacityEffects, tEffectList_006FE0F0 *fundingEffects);
};
#pragma code_seg(".text$006FE0F0")
void cSC4ResidentialSimulator_006FE0F0::GetOrdinanceEffects(tEffectList_006FE0F0 *capacityEffects, tEffectList_006FE0F0 *fundingEffects)
{
	cISC4OrdinanceSimulator_006FE0F0 *simulator = gOrdinanceSimulator_006FE0F0;
	cActiveOrdinanceIds_006FE0F0 activeIds;
	uint32_t count = simulator->GetOrdinanceOnCount();
	uint32_t *ids = activeIds.Allocate(count);
	tOrdinanceEffect_006FE0F0 capacityEffect;
	tOrdinanceEffect_006FE0F0 fundingEffect;
	tCurvePoints_006FE0F0 points;
	points.push_back(cS3DVector2_006FE0F0(0.0f, 100.0f));
	points.push_back(cS3DVector2_006FE0F0(100.0f, 100.0f));
	simulator->GetOrdinanceOnArray(ids, &count);
	for (uint32_t i = 0; i < count; ++i)
	{
		cISC4Ordinance_006FE0F0 *ordinance = simulator->GetOrdinanceByID(ids[i]);
		if (ordinance && ordinance->GetMiscProperties())
		{
			float factor;
			float percent;
			bool anySet;
			cISCProperty_006FE0F0 *property;
			anySet = false;
			fundingEffect.factor = 1.0f;
			fundingEffect.curve0x04.SetResponseCurveData(points);
			fundingEffect.f0x14 = 1.0f;
			fundingEffect.f0x30 = 1.0f;
			fundingEffect.f0x18 = 1.0f;
			fundingEffect.curve0x1c.SetResponseCurveData(points);
			fundingEffect.list0x2c.clear();
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0xa91b3af4, factor))
			{
				anySet = true;
				fundingEffect.factor = factor * 0.01f;
			}
			property = ordinance->GetMiscProperties()->GetProperty(0xa91b3afa);
			if (property)
			{
				fundingEffect.curve0x04.SetResponseCurveData(property);
				anySet = true;
			}
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0xa92d9d7a, percent))
			{
				anySet = true;
				fundingEffect.f0x14 = percent * 0.01f;
			}
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0x692ef65a, percent))
			{
				anySet = true;
				fundingEffect.f0x30 = percent * 0.01f;
			}
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0x892d9d02, percent))
			{
				anySet = true;
				fundingEffect.f0x18 = percent * 0.01f;
			}
			property = ordinance->GetMiscProperties()->GetProperty(0xc91b3b02);
			if (property)
			{
				fundingEffect.curve0x1c.SetResponseCurveData(property);
				anySet = true;
			}
			if (anySet)
				fundingEffects->push_back(fundingEffect);
			anySet = false;
			capacityEffect.factor = 1.0f;
			capacityEffect.curve0x04.SetResponseCurveData(points);
			capacityEffect.f0x14 = 1.0f;
			capacityEffect.f0x30 = 1.0f;
			capacityEffect.f0x18 = 1.0f;
			capacityEffect.curve0x1c.SetResponseCurveData(points);
			capacityEffect.list0x2c.clear();
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0x491b3ad5, factor))
			{
				anySet = true;
				capacityEffect.factor = factor * 0.01f;
			}
			property = ordinance->GetMiscProperties()->GetProperty(0x891b3ae6);
			if (property)
			{
				capacityEffect.curve0x04.SetResponseCurveData(property);
				anySet = true;
			}
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0xe91b3aee, percent))
			{
				anySet = true;
				capacityEffect.f0x14 = percent * 0.01f;
			}
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0xc92d9c7a, percent))
			{
				anySet = true;
				capacityEffect.f0x30 = percent * 0.01f;
			}
			if (GetPropertyValue_006FE0F0(ordinance->GetMiscProperties(), 0x092d909b, percent))
			{
				anySet = true;
				capacityEffect.f0x18 = percent * 0.01f;
			}
			property = ordinance->GetMiscProperties()->GetProperty(0xe92d9db4);
			if (property)
			{
				capacityEffect.curve0x1c.SetResponseCurveData(property);
				anySet = true;
			}
			if (anySet)
				capacityEffects->push_back(capacityEffect);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
