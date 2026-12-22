// cSC4RenderProperties::cSC4RenderProperties (007E3650)
#include <algorithm>
#include <ctype.h>
#include <string>
#include <vector>
#include "cRZUnknown.h"

#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
#define RENDER_PROPERTY_SLOTS SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44)

// vtable 0x00ABB660, 18 slots that are all 0x005D4A10. Declared without "= 0": the pure-call
// handler of the build is a different function.
class cISC4RenderProperties
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	RENDER_PROPERTY_SLOTS
};

struct tBoolProperty
{
	int id;
	std::string name;
	std::string shortName;
	bool value, field_0x1d, field_0x1e;
};
struct tNumberProperty
{
	int id;
	std::string name;
	std::string shortName;
	int value, field_0x20, field_0x24;
};
// filled by the constructors of the property descriptions, emptied by cSC4RenderProperties
extern std::vector<tBoolProperty> gBoolProperties;       // 0x00B4E3A4
extern std::vector<tNumberProperty> gIntProperties;      // 0x00B4E3B0
extern std::vector<tNumberProperty> gFloatProperties;    // 0x00B4E3BC

class cRenderPropertyDescriptions   // one byte per property description
{
public:
	cRenderPropertyDescriptions();                       // 0x007E3210
	char pad_0x00[0x50];
};

// collects the upper-case letters of the name in lower case
void MakeShortName(const std::string &name, std::string &shortName);   // 0x007DDF80

class cSC4RenderProperties : public cISC4RenderProperties, public cRZUnknown
{
public:
	cSC4RenderProperties();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	RENDER_PROPERTY_SLOTS

	std::vector<tBoolProperty> boolProperties;           // +0x0c
	std::vector<tNumberProperty> intProperties;          // +0x18
	std::vector<tNumberProperty> floatProperties;        // +0x24
};
#pragma code_seg(".text$007E3650")
cSC4RenderProperties::cSC4RenderProperties()
{
	cRenderPropertyDescriptions descriptions;

	boolProperties.resize(gBoolProperties.size());
	std::copy(gBoolProperties.begin(), gBoolProperties.end(), boolProperties.begin());
	gBoolProperties.clear();
	intProperties.resize(gIntProperties.size());
	std::copy(gIntProperties.begin(), gIntProperties.end(), intProperties.begin());
	gIntProperties.clear();
	floatProperties.resize(gFloatProperties.size());
	std::copy(gFloatProperties.begin(), gFloatProperties.end(), floatProperties.begin());
	gFloatProperties.clear();

	uint32_t i;
	for (i = 0; i < boolProperties.size(); ++i)
	{
		std::string &name = boolProperties[i].name;
		name.erase(0, 1);
		MakeShortName(name, boolProperties[i].shortName);
		std::transform(name.begin(), name.end(), name.begin(), tolower);
	}
	for (i = 0; i < intProperties.size(); ++i)
	{
		std::string &name = intProperties[i].name;
		name.erase(0, 1);
		MakeShortName(name, intProperties[i].shortName);
		std::transform(name.begin(), name.end(), name.begin(), tolower);
	}
	for (i = 0; i < floatProperties.size(); ++i)
	{
		std::string &name = floatProperties[i].name;
		name.erase(0, 1);
		MakeShortName(name, floatProperties[i].shortName);
		std::transform(name.begin(), name.end(), name.begin(), tolower);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
