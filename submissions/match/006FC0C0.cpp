#include <stddef.h>
#include <vector>
#include <list>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct sCurvePoint
{
	float x, y;
	sCurvePoint(float ax, float ay) : x(ax), y(ay) {}
	sCurvePoint(const sCurvePoint &o) : x(o.x), y(o.y) {}
};
// Stands for the STL's __false_type. The original does not clear this temporary, which
// needs a constructor; the __false_type of this build's STLport has none.
struct sNotPodTag { sNotPodTag() {} };
struct CurvePointVector : std::vector<sCurvePoint>
{
	// 0x7C61A0, the vector's _M_insert_overflow.
	// codegen-only: body visible and noinline, because the original calls it but keeps the unused tag
	// in the same stack slot as another live local, so it knew that the tag does not escape.
	__declspec(noinline) void InsertOverflow(sCurvePoint *position, const sCurvePoint &value, const sNotPodTag &tag, size_t count, bool atEnd)
	{
		_M_insert_overflow(position, value, std::__false_type(), count, atEnd);
	}
	void push_back(const sCurvePoint &value)
	{
		if (_M_finish != _M_end_of_storage._M_data)
		{
			std::_Construct(_M_finish, value);
			++_M_finish;
		}
		else
			InsertOverflow(_M_finish, value, sNotPodTag(), 1, true);
	}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cSC4ResponseCurve
{
public:
	uint32_t SetResponseCurveData(const std::vector<sCurvePoint> &points);           // 0x5F4480
	bool LoadResponseCurveData(const cGZPersistResourceKey &key, uint32_t property);   // 0x5F4700
private:
	char pad_0x00[0x10];   // TODO(layout): a vector and one word, not needed here
};
struct SC4Percentage { float value; };
struct sTunablePopulationValues
{
	float growthRate;             // +0x00
	float declineRate;            // +0x04
	short averageAge[3];          // +0x08
	uint8_t workForcePercent;     // +0x0e
	SC4Percentage field_0x10;     // +0x10
	SC4Percentage field_0x14;     // +0x14
	float field_0x18, field_0x1c, field_0x20, field_0x24, field_0x28, field_0x2c;
	float field_0x30, field_0x34, field_0x38, field_0x3c;
	cSC4ResponseCurve curve_0x40, curve_0x50, curve_0x60;
};
struct cISCPropertyHolder;
struct cISCResExemplar
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x1c
};
struct cIGZPersistResourceManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t a, void *b);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;   // 0xB43CA8
struct cSCPropertyHelp
{
	static bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, float &value);           // 0x5FD4F0
	static bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, short &value);           // 0x5FD3F0
	static bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, uint8_t &value);         // 0x5FD3C0
	static bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, SC4Percentage &value);   // 0x5FDAC0
};
struct sGrowthModifier
{
	char pad_0x00[0x30];   // TODO(layout): only the factor is used here
	float factor;          // +0x30
};
class cSC4ResidentialSimulator
{
public:
	char pad_0x000[0x194];                         // TODO(layout): only the members used here are named
	std::list<sGrowthModifier> declineModifiers;   // +0x194
	std::list<sGrowthModifier> growthModifiers;    // +0x198
	char pad_0x19c[0x224];
	bool tunablesRead;                             // +0x3c0
	void ReadTunablePopulationValues(sTunablePopulationValues *values);
};
#pragma code_seg(".text$006FC0C0")
void cSC4ResidentialSimulator::ReadTunablePopulationValues(sTunablePopulationValues *values)
{
	typedef std::list<sGrowthModifier>::iterator ModifierIterator;
	float growthFactor = 1.0f;
	for (ModifierIterator it = growthModifiers.begin(); it != growthModifiers.end(); ++it)
		growthFactor *= it->factor;
	float declineFactor = 1.0f;
	for (ModifierIterator it = declineModifiers.begin(); it != declineModifiers.end(); ++it)
		declineFactor *= it->factor;

	values->growthRate = 1.0f;
	values->declineRate = 1.0f;
	values->averageAge[0] = 25;
	values->averageAge[1] = 30;
	values->averageAge[2] = 35;
	values->workForcePercent = 40;
	values->field_0x10.value = 0.7f;
	values->field_0x14.value = 0.7f;
	values->field_0x18 = 4.0f;
	values->field_0x1c = 6.0f;
	values->field_0x20 = 8.0f;
	values->field_0x30 = 0.0f;
	values->field_0x34 = 0.0f;
	values->field_0x38 = 0.0f;
	values->field_0x3c = 0.0f;

	cISCResExemplar *exemplar;
	cGZPersistResourceKey key(0x6534284a, 0xe7e2c2db, 0x69189c84);
	if (gResourceManager->GetResource(key, 0xa52160f5, reinterpret_cast<void **>(&exemplar), 0, 0))
	{
		cISCPropertyHolder *holder = exemplar->AsPropertyHolder();
		cSCPropertyHelp::GetPropertyValue(holder, 0xc929c433, values->growthRate);
		cSCPropertyHelp::GetPropertyValue(holder, 0x0929c439, values->declineRate);
		cSCPropertyHelp::GetPropertyValue(holder, 0xc929c652, values->averageAge[0]);
		cSCPropertyHelp::GetPropertyValue(holder, 0x0929cc30, values->averageAge[1]);
		cSCPropertyHelp::GetPropertyValue(holder, 0x0929cc36, values->averageAge[2]);
		cSCPropertyHelp::GetPropertyValue(holder, 0xca027307, values->workForcePercent);
		cSCPropertyHelp::GetPropertyValue(holder, 0xca027325, values->field_0x10);
		cSCPropertyHelp::GetPropertyValue(holder, 0xca027328, values->field_0x14);
		cSCPropertyHelp::GetPropertyValue(holder, 0xc929cc58, values->field_0x18);
		cSCPropertyHelp::GetPropertyValue(holder, 0x0929cc65, values->field_0x1c);
		cSCPropertyHelp::GetPropertyValue(holder, 0x2929cc6b, values->field_0x20);
		cSCPropertyHelp::GetPropertyValue(holder, 0xc929cc8d, values->field_0x24);
		cSCPropertyHelp::GetPropertyValue(holder, 0x6929cc92, values->field_0x28);
		cSCPropertyHelp::GetPropertyValue(holder, 0x4929cc97, values->field_0x2c);
		cSCPropertyHelp::GetPropertyValue(holder, 0x6ab70da7, values->field_0x30);
		cSCPropertyHelp::GetPropertyValue(holder, 0x6ab71654, values->field_0x34);
		cSCPropertyHelp::GetPropertyValue(holder, 0x4ab71659, values->field_0x38);
		cSCPropertyHelp::GetPropertyValue(holder, 0x4ab70dac, values->field_0x3c);

		CurvePointVector points;
		points.push_back(sCurvePoint(0.0f, 0.0f));
		points.push_back(sCurvePoint(32000.0f, 100.0f));
		values->curve_0x40.SetResponseCurveData(points);
		values->curve_0x50.SetResponseCurveData(points);
		values->curve_0x60.SetResponseCurveData(points);
		values->curve_0x40.LoadResponseCurveData(key, 0x6941b022);
		values->curve_0x50.LoadResponseCurveData(key, 0xa941b028);
		values->curve_0x60.LoadResponseCurveData(key, 0xc941b02e);
		exemplar->Release();
	}
	values->growthRate *= growthFactor;
	values->declineRate *= declineFactor;
	tunablesRead = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
