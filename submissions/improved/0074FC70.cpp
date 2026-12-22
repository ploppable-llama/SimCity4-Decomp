#include <map>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct cISCPropertyHolder;
struct cGZPersistResourceKey { uint32_t type, group; unsigned long instance; };
struct cIGZPersistResource
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *GetPropertyHolder();   // +0x1c
};
struct cIGZPersistResourceManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t field_0x10, void *factory);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;            // 0xB4BC40
// The game's STLport declares resize(size_type, const T &); the 4.6.0 headers of this build pass the value by value.
struct FloatVector : std::vector<float>
{
	void resize(size_type count, const float &value);       // 0x464130
};
struct sBrushEffect { uint32_t field_0x00, field_0x04; };
struct sBrushComponent
{
	uint32_t field_0x00;
	uint32_t type;
	int field_0x08;
	bool field_0x0c;
	std::vector<float> values_0x10;
	std::vector<float> values_0x1c;
	bool field_0x28;
	uint32_t field_0x2c, field_0x30;
	float field_0x34;
	sBrushEffect effect;
	std::vector<float> values_0x40;
};                                                              // 0x4C bytes
struct sBrushDescription
{
	uint32_t id;
	bool isRotated;
	float angle;
	FloatVector values;                                         // +0x0c
	std::vector<sBrushComponent> components;                    // +0x18
	uint32_t field_0x24[5];
	uint32_t field_0x38[10];
	int field_0x60, field_0x64;
	uint32_t field_0x68, field_0x6c;
};                                                              // 0x70 bytes
typedef std::map<unsigned long, sBrushDescription> BrushMap;
extern BrushMap gBrushes;                                       // 0xB4BD58
bool ReadBrushWholeProperties(cISCPropertyHolder *properties, sBrushDescription *brush);      // 0x747EC0
bool ReadBrushComponentProperties(cISCPropertyHolder *properties, sBrushDescription *brush);  // 0x74F4A0
bool ReadBrushUIProperties(cISCPropertyHolder *properties, sBrushDescription *brush);         // 0x747DE0
#pragma code_seg(".text$0074FC70")
void ReadBrushDescription(const cGZPersistResourceKey &key)
{
	const unsigned long &id = key.instance;
	if (gBrushes.find(id) == gBrushes.end())
	{
		cIGZPersistResource *resource;
		if (gResourceManager->GetResource(key, 0xa52160f5, (void **)&resource, 0, 0))
		{
			std::pair<BrushMap::iterator, bool> result = gBrushes.insert(BrushMap::value_type(id, sBrushDescription()));
			sBrushDescription &brush = result.first->second;
			cISCPropertyHolder *properties = resource->GetPropertyHolder();
			brush.values.resize(5, 0.0f);
			brush.values[0] = 0.0f;
			brush.values[1] = 0.0f;
			brush.values[2] = 0.0f;
			brush.values[3] = 0.0f;
			brush.values[4] = 0.0f;
			brush.id = id;
			if (!ReadBrushWholeProperties(properties, &brush) || !ReadBrushComponentProperties(properties, &brush) || !ReadBrushUIProperties(properties, &brush))
				gBrushes.erase(id);
			resource->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft stores the brush id into the map entry after the three readers, after erase(id) and after Release (a write to an erased node when a reader fails); the original stores it at 0x74FD6F, before the first reader call
// improves: 0074FC70
