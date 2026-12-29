//@@block 0060E810
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cGZPersistResourceKey {
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
struct cIGZPersistDBSegment_0060E810 {
	virtual void vfn_0x00_0060E810();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
};
struct cIGZPersistResource_0060E810 {                     // interface 0x456B8F1D
	virtual void vfn_0x00_0060E810();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c_0060E810();
	virtual void SetKey(const cGZPersistResourceKey *key); // +0x10
};
struct cISCPropertyHolder_0060E810 {
	virtual bool QueryInterface(uint32_t iid, void **out); // +0x00
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c_0060E810(); virtual void vfn_0x10_0060E810(); virtual void vfn_0x14_0060E810(); virtual void vfn_0x18_0060E810(); virtual void vfn_0x1c_0060E810(); virtual void vfn_0x20_0060E810();
	virtual void vfn_0x24_0060E810(); virtual void vfn_0x28_0060E810(); virtual void vfn_0x2c_0060E810(); virtual void vfn_0x30_0060E810(); virtual void vfn_0x34_0060E810(); virtual void vfn_0x38_0060E810();
	virtual void vfn_0x3c_0060E810(); virtual void vfn_0x40_0060E810(); virtual void vfn_0x44_0060E810();
	virtual void RemoveAllProperties(int unused);       // +0x48
};
struct cISCResExemplar_0060E810 {
	virtual void vfn_0x00_0060E810();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c_0060E810(); virtual void vfn_0x10_0060E810(); virtual void vfn_0x14_0060E810(); virtual void vfn_0x18_0060E810();
	virtual cISCPropertyHolder_0060E810 *AsISCPropertyHolder();     // +0x1c
	virtual void vfn_0x20_0060E810(); virtual void vfn_0x24_0060E810(); virtual void vfn_0x28_0060E810(); virtual void vfn_0x2c_0060E810();
	virtual void SetKey(const cGZPersistResourceKey *key); // +0x30
};
struct cSCResExemplar_0060E810 : cISCResExemplar_0060E810 {
	cSCResExemplar_0060E810();                                   // 0x67CC50
	char pad_0x04[0x40 - 0x04];
};
struct cIGZPersistResourceManager_0060E810 {
	virtual void vfn_0x00_0060E810(); virtual void vfn_0x04_0060E810(); virtual void vfn_0x08_0060E810();
	virtual bool GetResource(const cGZPersistResourceKey *key, uint32_t iid, void **out, int a, int b); // +0x0c
	virtual void vfn_0x10_0060E810(); virtual void vfn_0x14_0060E810(); virtual void vfn_0x18_0060E810(); virtual void vfn_0x1c_0060E810(); virtual void vfn_0x20_0060E810(); virtual void vfn_0x24_0060E810();
	virtual void vfn_0x28_0060E810(); virtual void vfn_0x2c_0060E810(); virtual void vfn_0x30_0060E810();
	virtual bool SaveResource(cIGZPersistResource_0060E810 *resource, const cGZPersistResourceKey *key, cIGZPersistDBSegment_0060E810 *segment); // +0x34
};
struct cISC4NetworkLotConfiguration_0060E810 {
	virtual void vfn_0x00_0060E810();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c_0060E810();
	virtual uint32_t GetID();                           // +0x10
	virtual void vfn_0x14_0060E810();
	virtual uint32_t GetNetworkPieceId();                   // +0x18
};
struct tLotObject_0060E810 { uint32_t words[13]; };
struct cSC4NetworkLotConfiguration_0060E810 : cISC4NetworkLotConfiguration_0060E810 {
	std::vector<tLotObject_0060E810> objects;                    // +0x04
	uint32_t i0x10;
	int i0x14[5];                                       // TODO(layout): only the start (+0x14) is passed on here
	uint32_t i0x28;
	signed char b0x2c[4];
	uint8_t b0x30;
	std::vector<bool> flags0x34;
	std::vector<bool> flags0x48;
	int i0x5c, i0x60;
	uint8_t b0x64, b0x65;
};
void SetUint8Property_0060E810(cISCPropertyHolder_0060E810 *properties, uint32_t id, uint8_t value);              // 0x5FE2A0
void SetUint32Property_0060E810(cISCPropertyHolder_0060E810 *properties, uint32_t id, uint32_t value);            // 0x5FE3C0
void SetPropertyFrom_0060E810(cISCPropertyHolder_0060E810 *properties, uint32_t id, const int *value);            // 0x5FE580
void SetSint32Property_0060E810(cISCPropertyHolder_0060E810 *properties, uint32_t id, int value);                 // 0x5FE4F0
void SetUint8ArrayProperty_0060E810(cISCPropertyHolder_0060E810 *properties, uint32_t id, const std::vector<signed char> *values);   // 0x5FE610
void WriteLotObjects_0060E810(cISCPropertyHolder_0060E810 *properties, const std::vector<tLotObject_0060E810> *objects);   // 0x4783A0
extern cIGZPersistResourceManager_0060E810 *gResourceManager_0060E810;    // 0xB43CA8

typedef std::vector<cSC4NetworkLotConfiguration_0060E810 *> tConfigurationList_0060E810;
typedef std::hash_map<uint32_t, tConfigurationList_0060E810> tConfigurationMap_0060E810;

struct cSC4NetworkLotManager_0060E810 {
	char pad_0x00[0x20];
	tConfigurationMap_0060E810 configurations;                   // +0x20
	bool WriteLotConfiguration(cISC4NetworkLotConfiguration_0060E810 *lotConfiguration, cIGZPersistDBSegment_0060E810 *segment);
};
#pragma code_seg(".text$0060E810")
bool cSC4NetworkLotManager_0060E810::WriteLotConfiguration(cISC4NetworkLotConfiguration_0060E810 *lotConfiguration, cIGZPersistDBSegment_0060E810 *segment)
{
	bool written = false;
	segment->AddRef();
	lotConfiguration->AddRef();
	cIGZPersistResourceManager_0060E810 *resources = gResourceManager_0060E810;
	int count;
	if (resources)
	{
		cSC4NetworkLotConfiguration_0060E810 *configuration = static_cast<cSC4NetworkLotConfiguration_0060E810 *>(lotConfiguration);
		cGZPersistResourceKey key(0x6534284a, 0x89ac5643, configuration->GetID());
		cISCPropertyHolder_0060E810 *properties;
		cISCResExemplar_0060E810 *existing = 0;
		if (resources->GetResource(&key, 0xa52160f5, (void **)&existing, 0, 0))
			properties = existing->AsISCPropertyHolder();
		else
		{
			cISCResExemplar_0060E810 *exemplar = new cSCResExemplar_0060E810;
			exemplar->AddRef();
			exemplar->SetKey(&key);
			properties = exemplar->AsISCPropertyHolder();
		}
		properties->RemoveAllProperties(0);
		SetUint8Property_0060E810(properties, 0x88edc789, 2);
		SetUint32Property_0060E810(properties, 0xc9a5a1be, configuration->i0x28);
		SetPropertyFrom_0060E810(properties, 0x20, configuration->i0x14);
		SetUint32Property_0060E810(properties, 0x21, configuration->i0x10);
		SetUint32Property_0060E810(properties, 0x10, 0x21);
		std::vector<signed char> values;
		if (!configuration->flags0x34.empty())
		{
			values.clear();
			int i = 0;
			count = configuration->flags0x34.size();
			for (; i < count; ++i)
				if (configuration->flags0x34[i])
					values.push_back((signed char)i);
			SetUint8ArrayProperty_0060E810(properties, 0x88edc793, &values);
		}
		if (!configuration->flags0x48.empty())
		{
			values.clear();
			int i = 0;
			count = configuration->flags0x48.size();
			for (; i < count; ++i)
				if (configuration->flags0x48[i])
					values.push_back((signed char)i);
			SetUint8ArrayProperty_0060E810(properties, 0x88edc795, &values);
		}
		SetUint8Property_0060E810(properties, 0xca81b8d4, configuration->b0x30);
		SetSint32Property_0060E810(properties, 0xaa120972, configuration->i0x5c);
		SetSint32Property_0060E810(properties, 0xaa120973, configuration->i0x60);
		values.clear();
		for (int i = 0; i < 4; ++i)
			values.push_back(configuration->b0x2c[i]);
		SetUint8ArrayProperty_0060E810(properties, 0x49d55951, &values);
		SetUint8Property_0060E810(properties, 0xec3bd470, configuration->b0x64);
		SetUint8Property_0060E810(properties, 0xcc3e4755, configuration->b0x65);
		WriteLotObjects_0060E810(properties, &configuration->objects);
		cIGZPersistResource_0060E810 *resource;
		if (properties->QueryInterface(0x456b8f1d, (void **)&resource))
		{
			resource->SetKey(&key);
			written = resources->SaveResource(resource, &key, segment);
			resource->Release();
			if (written)
			{
				tConfigurationMap_0060E810::iterator it = configurations.find(configuration->GetNetworkPieceId());
				if (it == configurations.end())
				{
					configuration->AddRef();
					configurations[configuration->GetNetworkPieceId()].push_back(configuration);
				}
				else
				{
					tConfigurationList_0060E810 &list = (*it).second;
					bool found = false;
					int i = 0;
					int count = list.size();
					for (; !found && i < count; ++i)
					{
						if (list[i]->GetID() == configuration->GetID())
						{
							if (list[i] != configuration)
							{
								list[i]->Release();
								list[i] = configuration;
								configuration->AddRef();
							}
							found = true;
						}
					}
					if (!found)
					{
						configuration->AddRef();
						list.push_back(configuration);
					}
				}
			}
		}
		properties->Release();
	}
	segment->Release();
	lotConfiguration->Release();
	return written;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0060E810
// submitted: noratheexplora; model Claude Opus 5.6
