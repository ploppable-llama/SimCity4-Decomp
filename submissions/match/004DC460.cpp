typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIGZVariant
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT4(0x17)
	SLOT4(0x18) SLOT(0x190) SLOT(0x194) SLOT(0x198)
	virtual const int *RefSint32();                    // +0x19c
	SLOT(0x1a0)
	virtual const uint32_t *RefUint32();               // +0x1a4
	SLOT(0x1a8) SLOT(0x1ac) SLOT(0x1b0)
	virtual const __int64 *RefSint64();                // +0x1b4
	SLOT(0x1b8)
	virtual const float *RefFloat32();                 // +0x1bc
};
class cISCProperty
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual cIGZVariant *GetPropertyValue();           // +0x14
};
class cISCPropertyHolder
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20)
	virtual cISCProperty *GetProperty(uint32_t id);    // +0x24
};
class cISCResExemplar
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();                        // +0x08
	SLOT(0xc) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual cISCPropertyHolder *AsISCPropertyHolder();       // +0x1c
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
class cIGZPersistResourceManager
{
public:
	SLOT(0x0) SLOT(0x4) SLOT(0x8)
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **resource, uint32_t unknown, void *factory);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;                   // 0xB43CA8
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, bool &value);   // 0x5FD3C0
class cSC4ZoneManager
{
public:
	char pad_0x000[0x11c];
	uint32_t field_0x11c[16];
	uint32_t field_0x15c[16];
	float field_0x19c[16];
	int field_0x1dc;
	__int64 field_0x1e0[16];
	__int64 field_0x260[16];
	int field_0x2e0[16];
	int field_0x320[16];
	bool field_0x360;
	bool field_0x361;
	void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$004DC460")
void cSC4ZoneManager::ReadSimulatorTunableValues()
{
	for (int zone = 0; zone < 16; ++zone)
	{
		field_0x1e0[zone] = 0;
		field_0x260[zone] = 0;
	}
	cISCResExemplar *exemplar;
	if (gResourceManager->GetResource(cGZPersistResourceKey(0x6534284a, 0xe7e2c2db, 0xe9482490), 0xa52160f5,
	                                  reinterpret_cast<void **>(&exemplar), 0, 0))
	{
		cISCPropertyHolder *holder = exemplar->AsISCPropertyHolder();
		if (cISCProperty *property = holder->GetProperty(0xe94825b2))
		{
			const uint32_t *values = property->GetPropertyValue()->RefUint32();
			for (int i = 0; i < 16; ++i)
				field_0x11c[i] = values[i];
		}
		if (cISCProperty *property = holder->GetProperty(0xe94825b3))
		{
			const uint32_t *values = property->GetPropertyValue()->RefUint32();
			for (int i = 0; i < 16; ++i)
				field_0x15c[i] = values[i];
		}
		if (cISCProperty *property = holder->GetProperty(0xe94825b9))
		{
			const float *values = property->GetPropertyValue()->RefFloat32();
			for (int i = 0; i < 16; ++i)
				field_0x19c[i] = values[i];
		}
		if (cISCProperty *property = holder->GetProperty(0xe94825b4))
		{
			const __int64 *values = property->GetPropertyValue()->RefSint64();
			for (int i = 0; i < 16; ++i)
				field_0x1e0[i] = values[i];
		}
		if (cISCProperty *property = holder->GetProperty(0xe94825b5))
		{
			const __int64 *values = property->GetPropertyValue()->RefSint64();
			for (int i = 0; i < 16; ++i)
				field_0x260[i] = values[i];
		}
		if (cISCProperty *property = holder->GetProperty(0xe94825b6))
		{
			const int *values = property->GetPropertyValue()->RefSint32();
			for (int i = 0; i < 16; ++i)
				field_0x2e0[i] = values[i];
		}
		GetPropertyValue(holder, 0xe94825b7, field_0x360);
		field_0x361 = field_0x360;
		if (cISCProperty *property = holder->GetProperty(0xe94825b8))
		{
			const int *values = property->GetPropertyValue()->RefSint32();
			for (int i = 0; i < 16; ++i)
				field_0x320[i] = values[i];
		}
		exemplar->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
