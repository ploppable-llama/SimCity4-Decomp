#include <string>
#include <vector>
#include "cRZString.h"
#include "cGZPersistResourceKey.h"
#include "cIGZPersistResourceManager.h"
#include "cISCResExemplar.h"
#include "cSC4CrimeSimulator.h"
#include "cSCPropertyHelp.h"
extern cIGZPersistResourceManager *gResourceManager_00B43CA8;
bool SC4LoadExemplarString(cRZString& s, uint32_t group, uint32_t instance, uint32_t id, bool f);
extern std::vector<cSC4CrimeSimulator::tCrimeType *> gCrimeTypes_00B48620;
#pragma code_seg(".text$0069FCF0")
static __declspec(noinline) void ParseFilterData(const std::vector<uint8_t>& v, uint32_t& out)
{
    if (v.begin() == v.end())
        out = 0xffffffff;
    out = 0;
    for (unsigned i = 0; i < v.size(); i++)
    {
        uint8_t c = v[i];
        if (!c)
        {
            out = 0xffffffff;
            return;
        }
        out |= 1 << (c - 1);
    }
}
#pragma code_seg()
// parameters in the order of the function it wraps (0x00603270): text, group, instance, id
inline bool LoadLocalizedString(cRZString& text, uint32_t group, uint32_t instance, uint32_t stringId, cISCPropertyHolder* props, uint32_t propertyId)
{
    return SC4LoadExemplarString(text, group, instance, stringId, false) || cSCPropertyHelp::GetPropertyValue(props, propertyId, text);
}
#pragma code_seg(".text$006A0BA0")
void cSC4CrimeSimulator::LoadCrimeTypeFromExemplar(const cGZPersistResourceKey& key)
{
    cISCPropertyHolder* props;
    cISCResExemplar* exemplar;
    if (gResourceManager_00B43CA8->GetResource(key, 0xa52160f5, (void**)&exemplar, 0, 0))
    {
        uint32_t crimeTypeId = key.instance;
        tCrimeType *crimeType = 0;
        for (unsigned i = 0; i < gCrimeTypes_00B48620.size(); i++)
        {
            if (gCrimeTypes_00B48620[i]->id == crimeTypeId)
            {
                crimeType = gCrimeTypes_00B48620[i];
                break;
            }
        }
        if (!crimeType)
        {
            crimeType = new tCrimeType;
            gCrimeTypes_00B48620.push_back(crimeType);
        }
        props = exemplar->AsISCPropertyHolder();
        crimeType->id = crimeTypeId;
        crimeType->name.clear();
        crimeType->purposeMask = 0xffffffff;
        crimeType->zoneMask = 0xffffffff;
        crimeType->wealthMask = 0xffffffff;
        crimeType->conditionMask = 0xffffffff;
        crimeType->gridEffect = 0x40;
        crimeType->hasEffect = 0;
        crimeType->weight = 10.0f;
        LoadLocalizedString(crimeType->name, key.group, key.instance, 0x8a416b2e, props, 0xaa12fcb0);
        cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb1, crimeType->key);
        std::vector<uint8_t> filter;
        if (cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb2, filter))
            ParseFilterData(filter, crimeType->zoneMask);
        if (cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb3, filter))
            ParseFilterData(filter, crimeType->wealthMask);
        if (cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb4, filter))
            ParseFilterData(filter, crimeType->purposeMask);
        if (cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb7, filter))
            ParseFilterData(filter, crimeType->conditionMask);
        cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb5, crimeType->gridEffect);
        cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb6, crimeType->hasEffect);
        cSCPropertyHelp::GetPropertyValue(props, 0xaa12fcb8, crimeType->weight);
        exemplar->Release();
    }
}
#pragma code_seg()
