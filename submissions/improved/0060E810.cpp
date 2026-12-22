//@@block 0060E810
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cGZPersistResourceKey {
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
struct cIGZPersistDBSegment {
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
};
struct cIGZPersistResource {                     // interface 0x456B8F1D
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c();
	virtual void SetKey(const cGZPersistResourceKey *key); // +0x10
};
struct cISCPropertyHolder {
	virtual bool QueryInterface(uint32_t iid, void **out); // +0x00
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void RemoveAllProperties(int unused);       // +0x48
};
struct cISCResExemplar {
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsPropertyHolder();     // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetKey(const cGZPersistResourceKey *key); // +0x30
};
struct cSCResExemplar : cISCResExemplar {
	cSCResExemplar();                                   // 0x67CC50
	char pad_0x04[0x40 - 0x04];
};
struct cIGZPersistResourceManager {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey *key, uint32_t iid, void **out, int a, int b); // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual bool WriteResource(cIGZPersistResource *resource, const cGZPersistResourceKey *key, cIGZPersistDBSegment *segment); // +0x34
};
struct cISC4NetworkLotConfiguration {
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c();
	virtual uint32_t GetId();                           // +0x10
	virtual void vfn_0x14();
	virtual uint32_t GetNetworkKey();                   // +0x18
};
struct tLotObject { uint32_t words[13]; };
struct cSC4NetworkLotConfiguration : cISC4NetworkLotConfiguration {
	std::vector<tLotObject> objects;                    // +0x04
	uint32_t i0x10;
	int i0x14[5];                                       // TODO(layout): only the start (+0x14) is passed on here
	uint32_t i0x28;
	uint8_t b0x2c[4];
	uint8_t b0x30;
	std::vector<bool> flags0x34;
	std::vector<bool> flags0x48;
	int i0x5c, i0x60;
	uint8_t b0x64, b0x65;
};
void SetUint8Property(cISCPropertyHolder *properties, uint32_t id, uint8_t value);              // 0x5FE2A0
void SetUint32Property(cISCPropertyHolder *properties, uint32_t id, uint32_t value);            // 0x5FE3C0
void SetPropertyFrom(cISCPropertyHolder *properties, uint32_t id, const int *value);            // 0x5FE580
void SetSint32Property(cISCPropertyHolder *properties, uint32_t id, int value);                 // 0x5FE4F0
void SetUint8ArrayProperty(cISCPropertyHolder *properties, uint32_t id, const std::vector<uint8_t> *values);   // 0x5FE610
void WriteLotObjects(cISCPropertyHolder *properties, const std::vector<tLotObject> *objects);   // 0x4783A0
extern cIGZPersistResourceManager *gResourceManager;    // 0xB43CA8

typedef std::vector<cSC4NetworkLotConfiguration *> tConfigurationList;
typedef std::hash_map<uint32_t, tConfigurationList> tConfigurationMap;

struct cSC4NetworkLotManager {
	char pad_0x00[0x20];
	tConfigurationMap configurations;                   // +0x20
	bool WriteLotConfiguration(cISC4NetworkLotConfiguration *lotConfiguration, cIGZPersistDBSegment *segment);
};
#pragma code_seg(".text$0060E810")
bool cSC4NetworkLotManager::WriteLotConfiguration(cISC4NetworkLotConfiguration *lotConfiguration, cIGZPersistDBSegment *segment)
{
	bool written = false;
	segment->AddRef();
	lotConfiguration->AddRef();
	cIGZPersistResourceManager *resources = gResourceManager;
	if (resources)
	{
		cSC4NetworkLotConfiguration *configuration = static_cast<cSC4NetworkLotConfiguration *>(lotConfiguration);
		cGZPersistResourceKey key(0x6534284a, 0x89ac5643, configuration->GetId());
		cISCPropertyHolder *properties;
		cISCResExemplar *existing = 0;
		if (resources->GetResource(&key, 0xa52160f5, (void **)&existing, 0, 0))
			properties = existing->AsPropertyHolder();
		else
		{
			cISCResExemplar *exemplar = new cSCResExemplar;
			exemplar->AddRef();
			exemplar->SetKey(&key);
			properties = exemplar->AsPropertyHolder();
		}
		properties->RemoveAllProperties(0);
		SetUint8Property(properties, 0x88edc789, 2);
		SetUint32Property(properties, 0xc9a5a1be, configuration->i0x28);
		SetPropertyFrom(properties, 0x20, configuration->i0x14);
		SetUint32Property(properties, 0x21, configuration->i0x10);
		SetUint32Property(properties, 0x10, 0x21);
		std::vector<uint8_t> values;
		if (!configuration->flags0x34.empty())
		{
			values.clear();
			int count = configuration->flags0x34.size();
			for (int i = 0; i < count; ++i)
				if (configuration->flags0x34[i])
					values.push_back((uint8_t)i);
			SetUint8ArrayProperty(properties, 0x88edc793, &values);
		}
		if (!configuration->flags0x48.empty())
		{
			values.clear();
			int count = configuration->flags0x48.size();
			for (int i = 0; i < count; ++i)
				if (configuration->flags0x48[i])
					values.push_back((uint8_t)i);
			SetUint8ArrayProperty(properties, 0x88edc795, &values);
		}
		SetUint8Property(properties, 0xca81b8d4, configuration->b0x30);
		SetSint32Property(properties, 0xaa120972, configuration->i0x5c);
		SetSint32Property(properties, 0xaa120973, configuration->i0x60);
		values.clear();
		for (int i = 0; i < 4; ++i)
			values.push_back(configuration->b0x2c[i]);
		SetUint8ArrayProperty(properties, 0x49d55951, &values);
		SetUint8Property(properties, 0xec3bd470, configuration->b0x64);
		SetUint8Property(properties, 0xcc3e4755, configuration->b0x65);
		WriteLotObjects(properties, &configuration->objects);
		cIGZPersistResource *resource;
		if (properties->QueryInterface(0x456b8f1d, (void **)&resource))
		{
			resource->SetKey(&key);
			written = resources->WriteResource(resource, &key, segment);
			resource->Release();
			if (written)
			{
				tConfigurationMap::iterator it = configurations.find(configuration->GetNetworkKey());
				if (it == configurations.end())
				{
					configuration->AddRef();
					configurations[configuration->GetNetworkKey()].push_back(configuration);
				}
				else
				{
					tConfigurationList &list = (*it).second;
					bool found = false;
					int count = list.size();
					for (int i = 0; !found && i < count; ++i)
					{
						if (list[i]->GetId() == configuration->GetId())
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
