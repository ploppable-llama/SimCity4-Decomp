// cSC4ConstructionOccupant::SetScaffoldHeight: move the scaffold geometry (vertex arrays),
// the crane transform, the attached occupants and the effects to a new height.
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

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

	cS3DTransform()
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

class cSC4PropModel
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

class cISC4Effect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // +0x00
	virtual uint32_t AddRef();                                  // +0x04
	virtual uint32_t Release();                                 // +0x08
	 virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 *out);         // +0x1c
	virtual void SetPosition(const cS3DVector3 *pos);   // +0x20
};

struct ScaffoldEffect
{
	bool started;
	bool attached;
	cRZAutoRefCount<cISC4Effect> effect;
};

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
	std::list<cSC4PropModel *> occupants;   // +0x12C
	char pad_0x130[0x194 - 0x130];
	std::list<ScaffoldEffect> effects;   // +0x194
};

#pragma code_seg(".text$005CC020")
void cSC4ConstructionOccupant::SetScaffoldHeight(float height)
{
	scaffoldHeight = height;
	for (int s = 0; s < 4; s++)
	{
		if (side[s])
		{
			side[s][1].y = height;
			side[s][2].y = height;
		}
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
		t.trans.x = cranePos.x; t.trans.y = cranePos.y; t.trans.z = cranePos.z;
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
	cISC4OccupantManager *manager = DAT_00b43d0c;
	for (std::list<cSC4PropModel *>::iterator it = occupants.begin(); it != occupants.end(); ++it)
	{
		cSC4PropModel *model = *it;
		cS3DVector3 pos;
		model->AsOccupant()->GetPosition(&pos);
		pos.y = height;
		model->AsOccupant()->SetPosition(&pos);
		manager->OccupantMoved(model->AsOccupant(), 0);
		model->AsOccupant()->SetPropertyFlag(0x99ef1146, 0);
	}
	for (std::list<ScaffoldEffect>::iterator it = effects.begin(), last = effects.end(); it != last; ++it)
	{
		if (it->attached)
		{
			cS3DVector3 pos;
			it->effect->GetPosition(&pos);
			pos.y = height;
			it->effect->SetPosition(&pos);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
