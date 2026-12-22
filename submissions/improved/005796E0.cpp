//@@block 005796E0
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct tEffectTransform
{
	bool hasTransform, b0x01;
	float rotation[3][3];                             // +0x04
	cS3DVector3 position;                             // +0x28
	float scale;                                      // +0x34
};
struct tCellRect { int left, top, right, bottom; };

struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void *GetProperties();                    // +0x18
	virtual uint32_t GetType();                       // +0x1c
	virtual void GetPosition(cS3DVector3 *out);       // +0x20
};
struct cISC4Effect
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                           // +0x08
	virtual void Start(int mode);                     // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetTransform(const tEffectTransform *transform);   // +0x20
	virtual bool AttachTo(cISC4Occupant *occupant);   // +0x24
};
struct cISC4EffectsManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateEffect(const char *name, cISC4Effect **out);   // +0x1c
};
struct cBurnedOccupantList                            // TODO(layout): sub-object of the fire instance at +8
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void Add(cISC4Occupant *occupant);        // +0x2c
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(tCellRect *out);           // +0x38
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};

extern "C" void *VT_00a86364[];
struct cRZCellMapBool
{
	void *vtable;
	int data[6];
	void DestroyData();                               // 0x441A60
	~cRZCellMapBool() { vtable = VT_00a86364; DestroyData(); }
};
struct cSC4CellRegion
{
	tCellRect bounds;
	cRZCellMapBool cells;
	cSC4CellRegion(const tCellRect *rect, int value); // 0x442640
};
struct cISC4Demolition
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18(int a, cSC4CellRegion *region, int b, uint32_t flags, int c, int d, cS3DVector3 *out, int e, int f, int g, int h);
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54(cISC4Occupant *occupant, int a, int b);
};
struct cISC4FloraSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(cISC4Occupant *occupant);
};
struct cISC4SoundManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void PlayAt(const cS3DVector3 *position, float first, float second);   // +0x108
};

extern "C" bool FUN_005fd390(void *properties, uint32_t id, bool *out);
extern "C" bool FUN_005fd480(void *properties, uint32_t id, uint32_t *out);
extern "C" bool FUN_005fd4f0(void *properties, uint32_t id, float *out);
extern "C" const char *DAT_00b0a1cc;                  // effect name for buildings and props
extern "C" const char *DAT_00b0a1c8;                  // effect name for flora
extern "C" float DAT_00b22b50;
extern "C" cISC4EffectsManager *DAT_00b43d1c;
extern "C" cISC4FloraSimulator *DAT_00b43d80;
extern "C" cISC4LotManager *DAT_00b43d08;
extern "C" cISC4Demolition *DAT_00b43d00;
extern "C" cISC4SoundManager *DAT_00b43d9c;
extern "C" cISC4OccupantManager *DAT_00b43d0c;

struct cSC4DisasterInstanceFire
{
	int i0x00, i0x04;
	cBurnedOccupantList burnedOccupants;              // +0x08
	char pad_0x0c[0xe4 - 0x0c];
	int burnedCount;                                  // +0xe4
	void ToastOccupant(cISC4Occupant *occupant);
};

#pragma code_seg(".text$005796E0")
void cSC4DisasterInstanceFire::ToastOccupant(cISC4Occupant *occupant)
{
	const char *effectName = 0;
	switch (occupant->GetType())
	{
	case 0x278128a0:
	case 0xa823821e:
		effectName = DAT_00b0a1cc;
		break;
	case 0x74758926:
		effectName = DAT_00b0a1c8;
		break;
	}
	if (effectName)
	{
		cISC4Effect *effect = 0;
		DAT_00b43d1c->CreateEffect(effectName, &effect);
		if (effect)
		{
			if (effect->AttachTo(occupant))
				effect->Start(0);
			if (effect)
				effect->Release();
		}
	}
	bool keepBurned = false;
	FUN_005fd390(occupant->GetProperties(), 0x69dbebe1, &keepBurned);
	if (keepBurned)
		burnedOccupants.Add(occupant);
	uint32_t type = occupant->GetType();
	if (type == 0x74758926)
	{
		cS3DVector3 position(DAT_00b22b50, DAT_00b22b50, DAT_00b22b50);
		occupant->GetPosition(&position);
		cISC4Effect *effect = 0;
		if (DAT_00b43d1c->CreateEffect("fire_flora_scorch", &effect))
		{
			tEffectTransform transform;
			transform.rotation[0][0] = 1.0f; transform.rotation[1][0] = 0.0f; transform.rotation[2][0] = 0.0f;
			transform.rotation[0][1] = 0.0f; transform.rotation[1][1] = 1.0f; transform.rotation[2][1] = 0.0f;
			transform.rotation[0][2] = 0.0f; transform.rotation[1][2] = 0.0f; transform.rotation[2][2] = 1.0f;
			transform.scale = 1.0f;
			transform.position = position;
			transform.b0x01 = true;
			transform.hasTransform = true;
			effect->SetTransform(&transform);
			effect->Start(0);
		}
		DAT_00b43d80->vfn_0x5c(occupant);
		if (effect)
			effect->Release();
	}
	else if (type == 0x278128a0 || type == 0xa823821e)
	{
		void *properties = occupant->GetProperties();
		uint32_t flags = 0;
		FUN_005fd480(properties, 0x6a43150f, &flags);
		bool burnsLot = true;
		if (type == 0xa823821e)
			FUN_005fd390(properties, 0x2a89b677, &burnsLot);
		cISC4Lot *lot;
		if (burnsLot && (lot = DAT_00b43d08->GetOccupantLot(occupant)) != 0)
		{
			tCellRect bounds;
			lot->GetBounds(&bounds);
			cSC4CellRegion region(&bounds, 1);
			cS3DVector3 result;       // 12 bytes in the original's frame, never read here
			DAT_00b43d00->vfn_0x18(1, &region, 0, flags ? flags | 0x300 : 0x300, 0, 0, &result, 0, 0, 0, 0);
			float first = 0.0f;
			float second = 0.0f;
			FUN_005fd4f0(properties, 0xaa5c04c8, &second);
			FUN_005fd4f0(properties, 0xaa5c04c5, &first);
			cS3DVector3 position;
			occupant->GetPosition(&position);
			if (second > 0.0f)
				DAT_00b43d9c->PlayAt(&position, first, second);
		}
		else
			DAT_00b43d0c->vfn_0x54(occupant, 1, 0);
	}
	++burnedCount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005796E0
