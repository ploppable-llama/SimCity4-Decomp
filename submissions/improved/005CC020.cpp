// cSC4ConstructionOccupant::SetScaffoldHeight: move the scaffold geometry (vertex arrays),
// the crane transform, the attached occupants and the effects to a new height.
typedef unsigned int uint32_t;

struct cS3DVector3 { float x, y, z; };

// TODO(layout): the two vertex formats the scaffold models use
struct cScaffoldVertex { float x, y, z, u, v; };      // 20 bytes
struct cScaffoldVertex16 { float x, y, z, w; };      // 16 bytes

struct cS3DTransform
{
	unsigned char version;   // +0x00
	unsigned char flags;     // +0x01
	float rot[9];            // +0x04
	cS3DVector3 trans;       // +0x28
	float scale;             // +0x34

	void SetTranslation(float x, float y, float z) { trans.x = x; trans.y = y; trans.z = z; }
	__forceinline cS3DTransform()
	{
		rot[0] = 1.0f; rot[3] = 0; rot[6] = 0;
		rot[1] = 0; rot[4] = 1.0f; rot[7] = 0;
		rot[2] = 0; rot[5] = 0; rot[8] = 1.0f;
		scale = 1.0f;
		trans.x = 0; trans.y = 0; trans.z = 0;
		flags = 0;
		version = 0;
	}
};

class cS3DTransformable
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void GetTransform(cS3DTransform *out);        // +0x24
	virtual void SetTransform(const cS3DTransform *t);   // +0x28
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *out);         // +0x20
	virtual void SetPosition(const cS3DVector3 *pos);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void SetPropertyFlag(uint32_t id, int value);   // +0x3c
};

class cOccupantHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4Occupant *AsOccupant();   // +0x0c
};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void OccupantMoved(cISC4Occupant *occupant, int flags);   // +0x60
};
extern cISC4OccupantManager *DAT_00b43d0c;
extern float DAT_00b0a7cc;   // 1.0f: plank offset above the scaffold height
extern float DAT_00b0a7e8;   // 1.0f: crane offset above the scaffold height

class cScaffoldEffect
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 *out);         // +0x1c
	virtual void SetPosition(const cS3DVector3 *pos);   // +0x20
};

struct OccupantNode { OccupantNode *next, *prev; cOccupantHolder *holder; };
struct EffectNode { EffectNode *next, *prev; bool b8; bool attached; cScaffoldEffect *effect; };

class cSC4ConstructionOccupant
{
public:
	void SetScaffoldHeight(float height);

	char pad_0x0[0xd0];
	float scaffoldHeight;               // +0xD0
	char pad_0xd4[0xdc - 0xd4];
	cScaffoldVertex *side[4];           // +0xDC
	cScaffoldVertex *poles;             // +0xEC (16 vertices)
	cScaffoldVertex *top;               // +0xF0 (4 vertices)
	cScaffoldVertex16 *planks;          // +0xF4 (4 rows of 20)
	char pad_0xf8[0x104 - 0xf8];
	cS3DTransformable *crane;           // +0x104
	cS3DVector3 cranePos;               // +0x108
	cScaffoldVertex16 *craneVerts;      // +0x114 (one row of 16)
	char pad_0x118[0x12c - 0x118];
	OccupantNode *occupants;            // +0x12C list head
	char pad_0x130[0x194 - 0x130];
	EffectNode *effects;                // +0x194 list head
};

#pragma code_seg(".text$005CC020")
void cSC4ConstructionOccupant::SetScaffoldHeight(float height)
{
	scaffoldHeight = height;
	if (side[0])
	{
		side[0][1].y = height;
		side[0][2].y = height;
	}
	if (side[1])
	{
		side[1][1].y = height;
		side[1][2].y = height;
	}
	if (side[2])
	{
		side[2][1].y = height;
		side[2][2].y = height;
	}
	if (side[3])
	{
		side[3][1].y = height;
		side[3][2].y = height;
	}
	if (poles)
	{
		for (int i = 0; i < 16; i++)
			poles[i].y = height;
	}
	if (top)
	{
		top[0].y = height;
		top[1].y = height;
		top[2].y = height;
		top[3].y = height;
	}
	if (planks)
	{
		float y = DAT_00b0a7cc + height;
		for (int row = 0; row < 4; row++)
		{
			cScaffoldVertex16 *v = planks + row * 20;
			for (int k = 0; k < 4; k++)
			{
				++v;
				v->y = y;
				++v;
				v->y = y;
				v += 2;
			}
			v->y = y;
			++v;
			v->y = y;
			++v;
			v->y = y;
			++v;
			v->y = y;
		}
	}
	float craneY = DAT_00b0a7e8 + height;
	if (crane)
	{
		cranePos.y = craneY;
		cS3DTransform t;
		crane->GetTransform(&t);
		t.trans = cranePos;
		t.flags |= 1;
		t.version++;
		crane->SetTransform(&t);
	}
	if (craneVerts)
	{
		cScaffoldVertex16 *v = craneVerts;
		for (int k = 0; k < 4; k++)
		{
			++v;
			v->y = craneY;
			++v;
			v->y = craneY;
			v += 2;
		}
	}
	cS3DVector3 pos;
	cISC4OccupantManager *manager = DAT_00b43d0c;
	for (OccupantNode *node = occupants->next; node != occupants; node = node->next)
	{
		cOccupantHolder *holder = node->holder;
		holder->AsOccupant()->GetPosition(&pos);
		pos.y = height;
		holder->AsOccupant()->SetPosition(&pos);
		manager->OccupantMoved(holder->AsOccupant(), 0);
		holder->AsOccupant()->SetPropertyFlag(0x99ef1146, 0);
	}
	EffectNode *head = effects;
	for (EffectNode *e = head->next; e != head; e = e->next)
	{
		if (e->attached)
		{
			e->effect->GetPosition(&pos);
			pos.y = height;
			e->effect->SetPosition(&pos);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005CC020
