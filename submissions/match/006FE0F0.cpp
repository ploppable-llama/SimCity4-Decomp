//@@block 006FE0F0
#include <list>
#include <vector>
typedef unsigned int uint32_t;
struct cS3DVector2
{
	float x, y;
	cS3DVector2(float newX, float newY) : x(newX), y(newY) {}
	cS3DVector2(const cS3DVector2 &other) : x(other.x), y(other.y) {}
};
typedef std::vector<cS3DVector2> tCurvePoints;
class cISCProperty;
class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                                              // 0x007D0410
	uint32_t SetResponseCurveData(const tCurvePoints &newPoints);     // 0x005F4480
	uint32_t SetResponseCurveData(cISCProperty *property);            // 0x005F4620
private:
	tCurvePoints points;
	int i0x0c;
};
struct cISCPropertyHolder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);                   // +0x24
};
struct cISC4Ordinance
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual cISCPropertyHolder *AsPropertyHolder();                   // +0x40
};
struct cISC4OrdinanceSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetActiveCount();                                // +0x38
	virtual void GetActiveIds(uint32_t *ids, uint32_t *count);        // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual cISC4Ordinance *GetOrdinanceById(uint32_t id);            // +0x50
};
extern cISC4OrdinanceSimulator *gOrdinanceSimulator;                  // 0x00B43D90
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, float &value);   // 0x005FD4F0
struct tOrdinanceEffect
{
	float factor;                     // +0x00
	cSC4ResponseCurve curve0x04;
	float f0x14;
	float f0x18;
	cSC4ResponseCurve curve0x1c;
	std::list<int> list0x2c;
	float f0x30;
	tOrdinanceEffect() {}
	tOrdinanceEffect(const tOrdinanceEffect &other);                  // 0x006FB9F0
};
typedef std::list<tOrdinanceEffect> tEffectList;
void *operator new[](unsigned int size);                              // 0x005E55E0
void operator delete[](void *memory);                                 // 0x005E5620
// The ids of the active ordinances: up to 63 are kept in the object itself, more on the heap.
class cActiveOrdinanceIds
{
public:
	cActiveOrdinanceIds() : capacity(-1), heap(0) {}
	~cActiveOrdinanceIds()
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
class cSC4ResidentialSimulator
{
public:
	void GetOrdinanceEffects(tEffectList *capacityEffects, tEffectList *fundingEffects);
};
#pragma code_seg(".text$006FE0F0")
void cSC4ResidentialSimulator::GetOrdinanceEffects(tEffectList *capacityEffects, tEffectList *fundingEffects)
{
	cISC4OrdinanceSimulator *simulator = gOrdinanceSimulator;
	cActiveOrdinanceIds activeIds;
	uint32_t count = simulator->GetActiveCount();
	uint32_t *ids = activeIds.Allocate(count);
	tOrdinanceEffect capacityEffect;
	tOrdinanceEffect fundingEffect;
	tCurvePoints points;
	points.push_back(cS3DVector2(0.0f, 100.0f));
	points.push_back(cS3DVector2(100.0f, 100.0f));
	simulator->GetActiveIds(ids, &count);
	for (uint32_t i = 0; i < count; ++i)
	{
		cISC4Ordinance *ordinance = simulator->GetOrdinanceById(ids[i]);
		if (ordinance && ordinance->AsPropertyHolder())
		{
			float factor;
			float percent;
			bool anySet;
			cISCProperty *property;
			anySet = false;
			fundingEffect.factor = 1.0f;
			fundingEffect.curve0x04.SetResponseCurveData(points);
			fundingEffect.f0x14 = 1.0f;
			fundingEffect.f0x30 = 1.0f;
			fundingEffect.f0x18 = 1.0f;
			fundingEffect.curve0x1c.SetResponseCurveData(points);
			fundingEffect.list0x2c.clear();
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0xa91b3af4, factor))
			{
				anySet = true;
				fundingEffect.factor = factor * 0.01f;
			}
			property = ordinance->AsPropertyHolder()->GetProperty(0xa91b3afa);
			if (property)
			{
				fundingEffect.curve0x04.SetResponseCurveData(property);
				anySet = true;
			}
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0xa92d9d7a, percent))
			{
				anySet = true;
				fundingEffect.f0x14 = percent * 0.01f;
			}
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0x692ef65a, percent))
			{
				anySet = true;
				fundingEffect.f0x30 = percent * 0.01f;
			}
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0x892d9d02, percent))
			{
				anySet = true;
				fundingEffect.f0x18 = percent * 0.01f;
			}
			property = ordinance->AsPropertyHolder()->GetProperty(0xc91b3b02);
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
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0x491b3ad5, factor))
			{
				anySet = true;
				capacityEffect.factor = factor * 0.01f;
			}
			property = ordinance->AsPropertyHolder()->GetProperty(0x891b3ae6);
			if (property)
			{
				capacityEffect.curve0x04.SetResponseCurveData(property);
				anySet = true;
			}
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0xe91b3aee, percent))
			{
				anySet = true;
				capacityEffect.f0x14 = percent * 0.01f;
			}
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0xc92d9c7a, percent))
			{
				anySet = true;
				capacityEffect.f0x30 = percent * 0.01f;
			}
			if (GetPropertyValue(ordinance->AsPropertyHolder(), 0x092d909b, percent))
			{
				anySet = true;
				capacityEffect.f0x18 = percent * 0.01f;
			}
			property = ordinance->AsPropertyHolder()->GetProperty(0xe92d9db4);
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
