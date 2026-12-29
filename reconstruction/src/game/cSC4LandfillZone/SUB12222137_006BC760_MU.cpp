typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cS3DVector3_006BC760
{
	float x, y, z;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
class cISC4Occupant_006BC760;
class cISCPropertyHolder_006BC760 : public cIGZUnknown
{
};
class cSC4OccupantBase_006BC760
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual cISC4Occupant_006BC760 *AsOccupant();   // +0x14
};
class cISC4Occupant_006BC760
{
public:
	virtual void vfn_0x00_006BC760(); virtual void vfn_0x04_006BC760(); virtual void vfn_0x08_006BC760(); virtual void vfn_0x0c_006BC760();
	virtual void vfn_0x10_006BC760(); virtual void vfn_0x14_006BC760(); virtual void vfn_0x18_006BC760(); virtual void vfn_0x1c_006BC760();
	virtual void vfn_0x20_006BC760();
	virtual void SetPosition(const cS3DVector3_006BC760 *position);   // +0x24
	virtual void vfn_0x28_006BC760(); virtual void vfn_0x2c_006BC760();
	virtual void SetRemovalFlags(int mode);                    // +0x30
	virtual void vfn_0x34_006BC760(); virtual void vfn_0x38_006BC760(); virtual void vfn_0x3c_006BC760(); virtual void vfn_0x40_006BC760();
	virtual void vfn_0x44_006BC760(); virtual void vfn_0x48_006BC760(); virtual void vfn_0x4c_006BC760(); virtual void vfn_0x50_006BC760();
	virtual void vfn_0x54_006BC760(); virtual void vfn_0x58_006BC760(); virtual void vfn_0x5c_006BC760(); virtual void vfn_0x60_006BC760();
	virtual void vfn_0x64_006BC760(); virtual void vfn_0x68_006BC760(); virtual void vfn_0x6c_006BC760(); virtual void vfn_0x70_006BC760();
	virtual void SetFlag(int flags);                // +0x74
	char pad_0x04[0x1c - 4];
};
class cIPropertyOwner_006BC760
{
public:
	virtual void vfn_0x00_006BC760(); virtual void vfn_0x04_006BC760(); virtual void vfn_0x08_006BC760();
	virtual void SetPropertyHolder(cISCPropertyHolder_006BC760 *holder);   // +0x0c
	char pad_0x04[0x44 - 4];
};
class cSC4LandfillOccupant_006BC760 : public cSC4OccupantBase_006BC760, public cISC4Occupant_006BC760, public cIPropertyOwner_006BC760
{
public:
	cSC4LandfillOccupant_006BC760(int texture, int rotation);   // 0x00477270
	void *operator new(unsigned size);                 // 0x00477320
	bool isEmpty;                                      // +0x64
};
class cIGZPersistResourceManager_006BC760 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **ppvObj, uint32_t a, void *b);   // +0x0c
};
extern cIGZPersistResourceManager_006BC760 *gResourceManager_006BC760;   // 0x00B43CA8
extern int gEmptyLandfillTexture_006BC760;                      // 0x00B0D2D4

class cISC4OccupantManager_006BC760 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006BC760(); virtual void vfn_0x10_006BC760(); virtual void vfn_0x14_006BC760(); virtual void vfn_0x18_006BC760();
	virtual void vfn_0x1c_006BC760(); virtual void vfn_0x20_006BC760(); virtual void vfn_0x24_006BC760(); virtual void vfn_0x28_006BC760();
	virtual void vfn_0x2c_006BC760(); virtual void vfn_0x30_006BC760(); virtual void vfn_0x34_006BC760(); virtual void vfn_0x38_006BC760();
	virtual void vfn_0x3c_006BC760(); virtual void vfn_0x40_006BC760(); virtual void vfn_0x44_006BC760(); virtual void vfn_0x48_006BC760();
	virtual void vfn_0x4c_006BC760();
	virtual bool InsertOccupant(cISC4Occupant_006BC760 *occupant, int flags);   // +0x50
	virtual void vfn_0x54_006BC760(); virtual void vfn_0x58_006BC760(); virtual void vfn_0x5c_006BC760(); virtual void vfn_0x60_006BC760();
	virtual void vfn_0x64_006BC760(); virtual void vfn_0x68_006BC760(); virtual void vfn_0x6c_006BC760(); virtual void vfn_0x70_006BC760();
	virtual void vfn_0x74_006BC760(); virtual void vfn_0x78_006BC760(); virtual void vfn_0x7c_006BC760(); virtual void vfn_0x80_006BC760();
	virtual bool GetFirstOccupantByStandardCityCell(cIGZUnknown **occupant, int cellX, int cellZ, uint32_t type);   // +0x84
};
class cISC4LotManager_006BC760 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006BC760(); virtual void vfn_0x10_006BC760(); virtual void vfn_0x14_006BC760(); virtual void vfn_0x18_006BC760();
	virtual void vfn_0x1c_006BC760(); virtual void vfn_0x20_006BC760(); virtual void vfn_0x24_006BC760(); virtual void vfn_0x28_006BC760();
	virtual void vfn_0x2c_006BC760(); virtual void vfn_0x30_006BC760(); virtual void vfn_0x34_006BC760(); virtual void vfn_0x38_006BC760();
	virtual void vfn_0x3c_006BC760(); virtual void vfn_0x40_006BC760(); virtual void vfn_0x44_006BC760(); virtual void vfn_0x48_006BC760();
	virtual void vfn_0x4c_006BC760(); virtual void vfn_0x50_006BC760(); virtual void vfn_0x54_006BC760(); virtual void vfn_0x58_006BC760();
	virtual void vfn_0x5c_006BC760(); virtual void vfn_0x60_006BC760(); virtual void vfn_0x64_006BC760(); virtual void vfn_0x68_006BC760();
	virtual void vfn_0x6c_006BC760(); virtual void vfn_0x70_006BC760(); virtual void vfn_0x74_006BC760(); virtual void vfn_0x78_006BC760();
	virtual void vfn_0x7c_006BC760(); virtual void vfn_0x80_006BC760(); virtual void vfn_0x84_006BC760(); virtual void vfn_0x88_006BC760();
	virtual void vfn_0x8c_006BC760(); virtual void vfn_0x90_006BC760(); virtual void vfn_0x94_006BC760(); virtual void vfn_0x98_006BC760();
	virtual void vfn_0x9c_006BC760(); virtual void vfn_0xa0_006BC760(); virtual void vfn_0xa4_006BC760(); virtual void vfn_0xa8_006BC760();
	virtual void vfn_0xac_006BC760(); virtual void vfn_0xb0_006BC760(); virtual void vfn_0xb4_006BC760(); virtual void vfn_0xb8_006BC760();
	virtual void vfn_0xbc_006BC760(); virtual void vfn_0xc0_006BC760(); virtual void vfn_0xc4_006BC760();
	virtual void SetCellFilled(int cellX, int cellZ, int filled);   // +0xc8
};
class cISC4City_006BC760 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006BC760(); virtual void vfn_0x10_006BC760(); virtual void vfn_0x14_006BC760(); virtual void vfn_0x18_006BC760();
	virtual void vfn_0x1c_006BC760(); virtual void vfn_0x20_006BC760(); virtual void vfn_0x24_006BC760(); virtual void vfn_0x28_006BC760();
	virtual void vfn_0x2c_006BC760(); virtual void vfn_0x30_006BC760(); virtual void vfn_0x34_006BC760(); virtual void vfn_0x38_006BC760();
	virtual void vfn_0x3c_006BC760(); virtual void vfn_0x40_006BC760(); virtual void vfn_0x44_006BC760(); virtual void vfn_0x48_006BC760();
	virtual void vfn_0x4c_006BC760(); virtual void vfn_0x50_006BC760(); virtual void vfn_0x54_006BC760(); virtual void vfn_0x58_006BC760();
	virtual void vfn_0x5c_006BC760(); virtual void vfn_0x60_006BC760(); virtual void vfn_0x64_006BC760(); virtual void vfn_0x68_006BC760();
	virtual void vfn_0x6c_006BC760(); virtual void vfn_0x70_006BC760(); virtual void vfn_0x74_006BC760(); virtual void vfn_0x78_006BC760();
	virtual void vfn_0x7c_006BC760(); virtual void vfn_0x80_006BC760(); virtual void vfn_0x84_006BC760(); virtual void vfn_0x88_006BC760();
	virtual void vfn_0x8c_006BC760(); virtual void vfn_0x90_006BC760(); virtual void vfn_0x94_006BC760(); virtual void vfn_0x98_006BC760();
	virtual void vfn_0x9c_006BC760(); virtual void vfn_0xa0_006BC760(); virtual void vfn_0xa4_006BC760(); virtual void vfn_0xa8_006BC760();
	virtual void vfn_0xac_006BC760(); virtual void vfn_0xb0_006BC760(); virtual void vfn_0xb4_006BC760(); virtual void vfn_0xb8_006BC760();
	virtual void vfn_0xbc_006BC760(); virtual void vfn_0xc0_006BC760(); virtual void vfn_0xc4_006BC760(); virtual void vfn_0xc8_006BC760();
	virtual void vfn_0xcc_006BC760(); virtual void vfn_0xd0_006BC760(); virtual void vfn_0xd4_006BC760(); virtual void vfn_0xd8_006BC760();
	virtual void vfn_0xdc_006BC760(); virtual void vfn_0xe0_006BC760(); virtual void vfn_0xe4_006BC760(); virtual void vfn_0xe8_006BC760();
	virtual void vfn_0xec_006BC760(); virtual void vfn_0xf0_006BC760(); virtual void vfn_0xf4_006BC760(); virtual void vfn_0xf8_006BC760();
	virtual void vfn_0xfc_006BC760(); virtual void vfn_0x100_006BC760(); virtual void vfn_0x104_006BC760(); virtual void vfn_0x108_006BC760();
	virtual void vfn_0x10c_006BC760(); virtual void vfn_0x110_006BC760(); virtual void vfn_0x114_006BC760(); virtual void vfn_0x118_006BC760();
	virtual void vfn_0x11c_006BC760(); virtual void vfn_0x120_006BC760(); virtual void vfn_0x124_006BC760(); virtual void vfn_0x128_006BC760();
	virtual void vfn_0x12c_006BC760(); virtual void vfn_0x130_006BC760(); virtual void vfn_0x134_006BC760(); virtual void vfn_0x138_006BC760();
	virtual void vfn_0x13c_006BC760(); virtual void vfn_0x140_006BC760(); virtual void vfn_0x144_006BC760(); virtual void vfn_0x148_006BC760();
	virtual void vfn_0x14c_006BC760(); virtual void vfn_0x150_006BC760(); virtual void vfn_0x154_006BC760(); virtual void vfn_0x158_006BC760();
	virtual void vfn_0x15c_006BC760(); virtual void vfn_0x160_006BC760(); virtual void vfn_0x164_006BC760(); virtual void vfn_0x168_006BC760();
	virtual void vfn_0x16c_006BC760(); virtual void vfn_0x170_006BC760(); virtual void vfn_0x174_006BC760(); virtual void vfn_0x178_006BC760();
	virtual void vfn_0x17c_006BC760(); virtual void vfn_0x180_006BC760();
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z);   // +0x184
};
class cISTETerrain_006BC760 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006BC760(); virtual void vfn_0x10_006BC760(); virtual void vfn_0x14_006BC760(); virtual void vfn_0x18_006BC760();
	virtual void vfn_0x1c_006BC760(); virtual void vfn_0x20_006BC760(); virtual void vfn_0x24_006BC760(); virtual void vfn_0x28_006BC760();
	virtual void vfn_0x2c_006BC760(); virtual void vfn_0x30_006BC760();
	virtual float GetAltitude(float x, float z);   // +0x34
};

class cSC4LandfillZone_006BC760
{
public:
	bool CreateLandfillOccupant(int cellX, int cellZ, int texture, int rotation);
	void RemoveLandfillTile_006BC760(int cellX, int cellZ);   // 0x006BC630
	void MarkCellEmpty_006BC760(int cellX, int cellZ);        // 0x006BA470
	char pad_0x00[0x5c];
	cISC4City_006BC760 *city;                         // +0x5c
	cISTETerrain_006BC760 *terrain;                   // +0x60
	cISC4LotManager_006BC760 *lotManager;             // +0x64
	cISC4OccupantManager_006BC760 *occupantManager;   // +0x68
};

#pragma code_seg(".text$006BC760")
bool cSC4LandfillZone_006BC760::CreateLandfillOccupant(int cellX, int cellZ, int texture, int rotation)
{
	bool result;
	cSC4LandfillOccupant_006BC760 *occupant = 0;
	RemoveLandfillTile_006BC760(cellX, cellZ);
	if (texture == gEmptyLandfillTexture_006BC760)
	{
		cIGZUnknown *existing = 0;
		if (occupantManager->GetFirstOccupantByStandardCityCell(&existing, cellX, cellZ, 0x497f6d9d))
		{
			existing->Release();
			result = true;
		}
		else
		{
			MarkCellEmpty_006BC760(cellX, cellZ);
			result = true;
		}
	}
	else
	{
		cISCPropertyHolder_006BC760 *exemplar = 0;
		cGZPersistResourceKey key;
		key.type = 0x6534284a;
		key.group = 0x7bddf1c;
		key.instance = texture;
		gResourceManager_006BC760->GetResource(key, 0xa52160f5, (void **)&exemplar, 0, 0);
		if (exemplar)
		{
			occupant = new cSC4LandfillOccupant_006BC760(texture, rotation);
			occupant->AddRef();
			occupant->SetPropertyHolder(exemplar);
			occupant->SetFlag(4);
			if (gEmptyLandfillTexture_006BC760 != texture)
			{
				occupant->SetRemovalFlags(2);
				lotManager->SetCellFilled(cellX, cellZ, 1);
				occupant->isEmpty = false;
			}
			else
			{
				occupant->SetRemovalFlags(1);
				lotManager->SetCellFilled(cellX, cellZ, 0);
				occupant->isEmpty = true;
				MarkCellEmpty_006BC760(cellX, cellZ);
			}
			cS3DVector3_006BC760 position;
			city->CellCenterToPosition(cellX, cellZ, &position.x, &position.z);
			position.y = terrain->GetAltitude(position.x, position.z);
			occupant->SetPosition(&position);
			occupant->Init();
			occupant->Release();
			exemplar->Release();
		}
		result = occupantManager->InsertOccupant(occupant->AsOccupant(), 0);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
