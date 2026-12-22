//@@block 00490C70
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
};
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual void AddRef();
	virtual void Release();
};
struct tDrawFlags { uint8_t flags; uint32_t values[4]; };             // 0x14 bytes; TODO(layout): only the flag byte is known
struct cISC4ModelInstance
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual uint32_t GetFlags();                                      // +0x34
	virtual void SetFlags(uint32_t flags);                            // +0x38
	virtual void GetDrawFlags(tDrawFlags &drawFlags);                 // +0x3c
	virtual void SetDrawFlags(const tDrawFlags &drawFlags);           // +0x40
};
struct cISCPropertyHolder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool HasProperty(uint32_t id);                            // +0x0c
};
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();                   // +0x18
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 &position);                  // +0x20
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual int vfn_0xc8(int kind, float x, float z);
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual bool vfn_0xe0(cISC4Occupant *occupant);
	virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(cIGZUnknown *object, int i);
};
struct tModelKey { uint32_t type, group, instance; };
void GetZoomAndRotation(cISC4Occupant *occupant, int *variation, int *state);                       // 0x00496670
void GetModelIds(std::vector<uint32_t> *instances, std::vector<float> *offsets, cISC4Occupant *occupant, int zoom, int rotation, int state, bool flag, int variation, uint32_t *type, uint32_t *group);   // 0x00497120
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, bool &value);                    // 0x005FD3C0
class cSC4ModelMaker
{
public:
	bool LoadModelsCommon(cISC4Occupant *occupant, int zoom, int rotation, uint32_t purpose);
	cISC4ModelInstance *LoadModel(cISC4Occupant *occupant, tModelKey *key, int rotation, int state, bool flag, cS3DVector3 *position, const float *offset);   // 0x004902E0; offset: x, y, z or null
	char pad_0x00[0x6c];
	cISC4City *city;                  // +0x6c
};
#pragma code_seg(".text$00490C70")
bool cSC4ModelMaker::LoadModelsCommon(cISC4Occupant *occupant, int zoom, int rotation, uint32_t purpose)
{
	bool result = false;
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	bool flag = properties->HasProperty(0xe83a081d);
	int state = 0;
	tModelKey key = {0, 0, 0};
	int variation = 0;
	cS3DVector3 position;
	occupant->GetPosition(position);
	if (purpose == 0x68fd0c69)
		position.y += 0.2f;
	GetZoomAndRotation(occupant, &variation, &state);
	std::vector<uint32_t> instances(4);
	std::vector<float> offsets(12);
	GetModelIds(&instances, &offsets, occupant, zoom, rotation, state, flag, variation, &key.type, &key.group);
	int count = instances.size();
	for (int i = 0, first = 0; i < count; ++i, first += 3)
	{
		cISC4ModelInstance *model;
		key.instance = instances[i];
		if (key.instance != 0)
		{
			float offset[3];
			for (int axis = 0; axis < 3; ++axis)
				offset[axis] = offsets[first + axis];
			if (offset[0] == 0.0f && offset[1] == 0.0f && offset[2] == 0.0f)
				model = LoadModel(occupant, &key, rotation, state, flag, &position, 0);
			else
				model = LoadModel(occupant, &key, rotation, state, flag, &position, offset);
		}
		else
		{
			model = 0;
		}
		if (i == 0)
			result = model != 0;
		if (model)
		{
			if (purpose == 0x278128a0)
			{
				if (i == 0)
				{
					cIGZUnknown *object;
					if (occupant->QueryInterface(0x87dda3a9, reinterpret_cast<void **>(&object)))
					{
						if (!city->vfn_0xc8(2, position.x, position.z) && !city->vfn_0xc8(1, position.x, position.z) && city->vfn_0xe0(occupant))
							city->vfn_0xec(object, 0);
						object->Release();
					}
					model->SetFlags(model->GetFlags() | 0x40);
				}
			}
			else if (purpose == 0x74758926)
			{
				model->SetFlags(model->GetFlags() | 0x80);
			}
			else if (purpose == 0xa823821e)
			{
				uint32_t flags = model->GetFlags() | 0x20;
				if (properties->HasProperty(0x4a70d491))
				{
					flags &= ~1;
					flags |= 2;
				}
				model->SetFlags(flags);
			}
			bool value = false;
			GetPropertyValue(occupant->AsPropertyHolder(), 0xe9f0fa86, value);
			if (value)
			{
				tDrawFlags drawFlags;
				model->GetDrawFlags(drawFlags);
				drawFlags.flags |= 4;
				model->SetDrawFlags(drawFlags);
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
