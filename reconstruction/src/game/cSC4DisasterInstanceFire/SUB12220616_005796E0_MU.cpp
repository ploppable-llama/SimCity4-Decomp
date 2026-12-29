//@@block 005796E0
typedef unsigned int uint32_t;

struct cS3DVector3_005796E0
{
	float x, y, z;
	cS3DVector3_005796E0() {}
	cS3DVector3_005796E0(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct tEffectTransform_005796E0
{
	bool hasTransform, b0x01;
	float rotation[3][3];                             // +0x04
	cS3DVector3_005796E0 position;                             // +0x28
	float scale;                                      // +0x34
};
struct tCellRect_005796E0 { int left, top, right, bottom; };

struct cISC4Occupant_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0();
	virtual void *AsPropertyHolder();                    // +0x18
	virtual uint32_t GetType();                       // +0x1c
	virtual void GetPosition(cS3DVector3_005796E0 *out);       // +0x20
};
struct cISC4Effect_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0();
	virtual void Release();                           // +0x08
	virtual void Start(int mode);                     // +0x0c
	virtual void vfn_0x10_005796E0(); virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0();
	virtual void SetTransform(const tEffectTransform_005796E0 *transform);   // +0x20
	virtual bool AttachTo(cISC4Occupant_005796E0 *occupant);   // +0x24
};
struct cISC4EffectsManager_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, cISC4Effect_005796E0 **out);   // +0x1c
};
struct cBurnedOccupantList_005796E0                            // TODO(layout): sub-object of the fire instance at +8
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0(); virtual void vfn_0x20_005796E0(); virtual void vfn_0x24_005796E0();
	virtual void vfn_0x28_005796E0();
	virtual void Add(cISC4Occupant_005796E0 *occupant);        // +0x2c
};
struct cISC4Lot_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0(); virtual void vfn_0x20_005796E0(); virtual void vfn_0x24_005796E0();
	virtual void vfn_0x28_005796E0(); virtual void vfn_0x2c_005796E0(); virtual void vfn_0x30_005796E0(); virtual void vfn_0x34_005796E0();
	virtual void GetBoundingRect(tCellRect_005796E0 *out);           // +0x38
};
struct cISC4LotManager_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0(); virtual void vfn_0x20_005796E0(); virtual void vfn_0x24_005796E0();
	virtual void vfn_0x28_005796E0(); virtual void vfn_0x2c_005796E0(); virtual void vfn_0x30_005796E0(); virtual void vfn_0x34_005796E0();
	virtual cISC4Lot_005796E0 *GetOccupantLot(cISC4Occupant_005796E0 *occupant);   // +0x38
};

extern "C" void *VT_00a86364_005796E0[];
struct cRZCellMapBool_005796E0
{
	void *vtable;
	int data[6];
	void DestroyData_005796E0();                               // 0x441A60
	~cRZCellMapBool_005796E0() { vtable = VT_00a86364_005796E0; DestroyData_005796E0(); }
};
struct cSC4CellRegion_005796E0
{
	tCellRect_005796E0 bounds;
	cRZCellMapBool_005796E0 cells;
	cSC4CellRegion_005796E0(const tCellRect_005796E0 *rect, int value); // 0x442640
};
struct cISC4Demolition_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0();
	virtual void vfn_0x18(int a, cSC4CellRegion_005796E0 *region, int b, uint32_t flags, int c, int d, cS3DVector3_005796E0 *out, int e, int f, int g, int h);
};
struct cISC4OccupantManager_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0(); virtual void vfn_0x20_005796E0(); virtual void vfn_0x24_005796E0();
	virtual void vfn_0x28_005796E0(); virtual void vfn_0x2c_005796E0(); virtual void vfn_0x30_005796E0(); virtual void vfn_0x34_005796E0(); virtual void vfn_0x38_005796E0();
	virtual void vfn_0x3c_005796E0(); virtual void vfn_0x40_005796E0(); virtual void vfn_0x44_005796E0(); virtual void vfn_0x48_005796E0(); virtual void vfn_0x4c_005796E0();
	virtual void vfn_0x50_005796E0();
	virtual void vfn_0x54(cISC4Occupant_005796E0 *occupant, int a, int b);
};
struct cISC4FloraSimulator_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0(); virtual void vfn_0x20_005796E0(); virtual void vfn_0x24_005796E0();
	virtual void vfn_0x28_005796E0(); virtual void vfn_0x2c_005796E0(); virtual void vfn_0x30_005796E0(); virtual void vfn_0x34_005796E0(); virtual void vfn_0x38_005796E0();
	virtual void vfn_0x3c_005796E0(); virtual void vfn_0x40_005796E0(); virtual void vfn_0x44_005796E0(); virtual void vfn_0x48_005796E0(); virtual void vfn_0x4c_005796E0();
	virtual void vfn_0x50_005796E0(); virtual void vfn_0x54(); virtual void vfn_0x58_005796E0();
	virtual void vfn_0x5c(cISC4Occupant_005796E0 *occupant);
};
struct cISC4SoundManager_005796E0
{
	virtual void vfn_0x00_005796E0(); virtual void vfn_0x04_005796E0(); virtual void vfn_0x08_005796E0(); virtual void vfn_0x0c_005796E0(); virtual void vfn_0x10_005796E0();
	virtual void vfn_0x14_005796E0(); virtual void vfn_0x18(); virtual void vfn_0x1c_005796E0(); virtual void vfn_0x20_005796E0(); virtual void vfn_0x24_005796E0();
	virtual void vfn_0x28_005796E0(); virtual void vfn_0x2c_005796E0(); virtual void vfn_0x30_005796E0(); virtual void vfn_0x34_005796E0(); virtual void vfn_0x38_005796E0();
	virtual void vfn_0x3c_005796E0(); virtual void vfn_0x40_005796E0(); virtual void vfn_0x44_005796E0(); virtual void vfn_0x48_005796E0(); virtual void vfn_0x4c_005796E0();
	virtual void vfn_0x50_005796E0(); virtual void vfn_0x54(); virtual void vfn_0x58_005796E0(); virtual void vfn_0x5c(); virtual void vfn_0x60_005796E0();
	virtual void vfn_0x64_005796E0(); virtual void vfn_0x68_005796E0(); virtual void vfn_0x6c_005796E0(); virtual void vfn_0x70_005796E0(); virtual void vfn_0x74_005796E0();
	virtual void vfn_0x78_005796E0(); virtual void vfn_0x7c_005796E0(); virtual void vfn_0x80_005796E0(); virtual void vfn_0x84_005796E0(); virtual void vfn_0x88_005796E0();
	virtual void vfn_0x8c_005796E0(); virtual void vfn_0x90_005796E0(); virtual void vfn_0x94_005796E0(); virtual void vfn_0x98_005796E0(); virtual void vfn_0x9c_005796E0();
	virtual void vfn_0xa0_005796E0(); virtual void vfn_0xa4_005796E0(); virtual void vfn_0xa8_005796E0(); virtual void vfn_0xac_005796E0(); virtual void vfn_0xb0_005796E0();
	virtual void vfn_0xb4_005796E0(); virtual void vfn_0xb8_005796E0(); virtual void vfn_0xbc_005796E0(); virtual void vfn_0xc0_005796E0(); virtual void vfn_0xc4_005796E0();
	virtual void vfn_0xc8_005796E0(); virtual void vfn_0xcc_005796E0(); virtual void vfn_0xd0_005796E0(); virtual void vfn_0xd4_005796E0(); virtual void vfn_0xd8_005796E0();
	virtual void vfn_0xdc_005796E0(); virtual void vfn_0xe0_005796E0(); virtual void vfn_0xe4_005796E0(); virtual void vfn_0xe8_005796E0(); virtual void vfn_0xec_005796E0();
	virtual void vfn_0xf0_005796E0(); virtual void vfn_0xf4_005796E0(); virtual void vfn_0xf8_005796E0(); virtual void vfn_0xfc_005796E0(); virtual void vfn_0x100_005796E0();
	virtual void vfn_0x104_005796E0();
	virtual void PlayAt(const cS3DVector3_005796E0 *position, float first, float second);   // +0x108
};

extern "C" bool FUN_005fd390_005796E0(void *properties, uint32_t id, bool *out);
extern "C" bool FUN_005fd480_005796E0(void *properties, uint32_t id, uint32_t *out);
extern "C" bool FUN_005fd4f0_005796E0(void *properties, uint32_t id, float *out);
extern "C" const char *DAT_00b0a1cc_005796E0;                  // effect name for buildings and props
extern "C" const char *DAT_00b0a1c8_005796E0;                  // effect name for flora
extern "C" float DAT_00b22b50_005796E0;
extern "C" cISC4EffectsManager_005796E0 *DAT_00b43d1c_005796E0;
extern "C" cISC4FloraSimulator_005796E0 *DAT_00b43d80_005796E0;
extern "C" cISC4LotManager_005796E0 *DAT_00b43d08_005796E0;
extern "C" cISC4Demolition_005796E0 *DAT_00b43d00_005796E0;
extern "C" cISC4SoundManager_005796E0 *DAT_00b43d9c_005796E0;
extern "C" cISC4OccupantManager_005796E0 *DAT_00b43d0c_005796E0;

struct cSC4DisasterInstanceFire_005796E0
{
	int i0x00, i0x04;
	cBurnedOccupantList_005796E0 burnedOccupants;              // +0x08
	char pad_0x0c[0xe4 - 0x0c];
	int burnedCount;                                  // +0xe4
	void ToastOccupant(cISC4Occupant_005796E0 *occupant);
};

#pragma code_seg(".text$005796E0")
void cSC4DisasterInstanceFire_005796E0::ToastOccupant(cISC4Occupant_005796E0 *occupant)
{
    const char *effectName = 0;
    cS3DVector3_005796E0 position;
    switch (occupant->GetType())
    {
        case 0x278128a0:
        case 0xa823821e:
        effectName = DAT_00b0a1cc_005796E0;
        break;
        case 0x74758926:
        effectName = DAT_00b0a1c8_005796E0;
        break;
    }
    if (effectName)
    {
        cISC4Effect_005796E0 *effect = 0;
        DAT_00b43d1c_005796E0->CreateVisualEffect(effectName, &effect);
        if (effect)
        {
            if (effect->AttachTo(occupant))
            {
                effect->Start(0);
            }
            if (effect)
            {
                effect->Release();
            }
        }
    }
    bool keepBurned = false;
    FUN_005fd390_005796E0(occupant->AsPropertyHolder(), 0x69dbebe1, &keepBurned);
    if (keepBurned)
    {
        burnedOccupants.Add(occupant);
    }
    uint32_t type = occupant->GetType();
    if (type == 0x74758926)
    {
        cS3DVector3_005796E0 position(DAT_00b22b50_005796E0, DAT_00b22b50_005796E0, DAT_00b22b50_005796E0);
        occupant->GetPosition(&position);
        cISC4Effect_005796E0 *effect = 0;
        if (DAT_00b43d1c_005796E0->CreateVisualEffect("fire_flora_scorch", &effect))
        {
            tEffectTransform_005796E0 transform;
            transform.rotation[0][0] = 1.0f;
            transform.rotation[1][0] = 0.0f;
            transform.rotation[2][0] = 0.0f;
            transform.rotation[0][1] = 0.0f;
            transform.rotation[1][1] = 1.0f;
            transform.rotation[2][1] = 0.0f;
            transform.rotation[0][2] = 0.0f;
            transform.rotation[1][2] = 0.0f;
            transform.rotation[2][2] = 1.0f;
            transform.scale = 1.0f;
            transform.position = position;
            transform.b0x01 = true;
            transform.hasTransform = true;
            effect->SetTransform(&transform);
            effect->Start(0);
        }
        DAT_00b43d80_005796E0->vfn_0x5c(occupant);
        if (effect)
        {
            effect->Release();
        }
    }
    else
    {
        if (type == 0x278128a0 || type == 0xa823821e)
        {
            void *properties = occupant->AsPropertyHolder();
            uint32_t flags = 0;
            FUN_005fd480_005796E0(properties, 0x6a43150f, &flags);
            bool burnsLot = true;
            if (type == 0xa823821e)
            {
                FUN_005fd390_005796E0(properties, 0x2a89b677, &burnsLot);
            }
            cISC4Lot_005796E0 *lot;
            if (burnsLot && (lot = DAT_00b43d08_005796E0->GetOccupantLot(occupant)) != 0)
            {
                tCellRect_005796E0 bounds;
                lot->GetBoundingRect(&bounds);
                cSC4CellRegion_005796E0 region(&bounds, 1);
                cS3DVector3_005796E0 result;
                DAT_00b43d00_005796E0->vfn_0x18(1, &region, 0, flags ? flags | 0x300 : 0x300, 0, 0, &result, 0, 0, 0, 0);
                {
                    float first = 0.0f;
                    float second = 0.0f;
                    FUN_005fd4f0_005796E0(properties, 0xaa5c04c8, &second);
                    FUN_005fd4f0_005796E0(properties, 0xaa5c04c5, &first);
                    occupant->GetPosition(&position);
                    if (second > 0.0f)
                    {
                        DAT_00b43d9c_005796E0->PlayAt(&position, first, second);
                    }
                }
            }
            else
            {
                DAT_00b43d0c_005796E0->vfn_0x54(occupant, 1, 0);
            }
        }
    }
    ++burnedCount;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
