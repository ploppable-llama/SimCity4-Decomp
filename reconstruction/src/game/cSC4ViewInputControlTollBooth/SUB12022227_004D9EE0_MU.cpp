#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern float kInvalidCoordinate;   // 0xB2192C
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
struct cS3DTransform
{
	uint8_t changeCount;      // +0x00
	uint8_t flags;            // +0x01
	float rotation[3][3];     // +0x04
	cS3DVector3 translation;  // +0x28
	float scale;              // +0x34
	cS3DTransform()
	{
		rotation[0][0] = 1.0f; rotation[1][0] = 0.0f; rotation[2][0] = 0.0f;
		rotation[0][1] = 0.0f; rotation[1][1] = 1.0f; rotation[2][1] = 0.0f;
		rotation[0][2] = 0.0f; rotation[1][2] = 0.0f; rotation[2][2] = 1.0f;
		scale = 1.0f;
		translation.x = 0.0f; translation.y = 0.0f; translation.z = 0.0f;
		flags = 0;
		changeCount = 0;
	}
	void SetTranslation(const cS3DVector3 &position)
	{
		translation = position;
		flags |= 1;
		++changeCount;
	}
};
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4View3DWin
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool PickTerrain(int x, int y, cS3DVector3 *out, bool a);   // +0x90
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual bool PositionToCell(float x, float z, int *cellX, int *cellZ);     // +0x17c
	virtual void vfn_0x180();
	virtual bool CellCenterToPosition(int cellX, int cellZ, float *x, float *z);   // +0x184
};
struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
struct cISC4Effect : cIGZUnknown
{
	virtual void Start(int a);      // +0x0c
	virtual void Stop(int a);       // +0x10
	virtual bool IsRunning();       // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetTransform(const cS3DTransform *transform);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetTransform(cS3DTransform *transform);         // +0x3c
};
struct cISC4EffectsManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, cISC4Effect **out);   // +0x1c
};
struct cISCPropertyHolder;
struct cSC4PlacementWindow
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();         // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetPosition(const cS3DVector3 *position);  // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void SetFlag(uint32_t flag);                    // +0x74
};
struct cISC4Prop : cIGZUnknown
{
	virtual cSC4PlacementWindow *AsOccupant();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetOrientation(int orientation);   // +0x28
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool CreateOccupant(const cGZPersistResourceKey &key, cISC4Prop **out);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void RemoveOccupant(cSC4PlacementWindow *occupant);   // +0x74
};
struct sBuildingModel
{
	int field_0x00;
	cS3DVector3 position;        // +0x04
	char pad_0x10[0x18];         // TODO(layout)
	int *ids;                    // +0x28
};
struct cISC4BuildingInfo
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(uint32_t *width, uint32_t *depth);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual sBuildingModel *GetModel();                       // +0x60
};
struct cISC4LotConfigurationManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cISC4BuildingInfo *GetLotConfiguration(uint32_t id);          // +0x20
};
struct cISC4PropManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool GetPropKey(int id, cGZPersistResourceKey *out);        // +0x38
};
// Global service pointer. The original keeps the pointer in a register over the evaluation of the
// other arguments, as an inline operator-> does; a plain pointer global is read again after them.
template <class T> struct cServicePtr
{
	T *service;
	T *operator->() const { return service; }
};
extern cServicePtr<cISC4View3DWin> gView3DWin;                    // 0xB43DC4
extern cServicePtr<cISC4City> gCity;                              // 0xB43CEC
extern cServicePtr<cISTETerrain> gTerrain;                        // 0xB43CF4
extern cServicePtr<cISC4EffectsManager> gEffectsManager;          // 0xB43D1C
extern cServicePtr<cISC4OccupantManager> gOccupantManager;        // 0xB43D10
extern cServicePtr<cISC4LotConfigurationManager> gLotManager;     // 0xB43D18
extern cServicePtr<cISC4PropManager> gPropManager;                // 0xB43D68
void SetPropertyValue(cISCPropertyHolder *holder, uint32_t id, int value);   // 0x5FE210

struct cSC4ViewInputControlTollBooth
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool OnMouseMove(int x, int y, uint32_t modifiers);   // +0x50
	char pad_0x04[0x24];
	cRZAutoRefCount<cISC4Prop> previewProp;        // +0x28
	cRZAutoRefCount<cISC4Effect> footprintEffect;  // +0x2c
	uint32_t placementState;                       // +0x30
	uint32_t previewLotId;                         // +0x34
	void GetPlacement(int cellX, int cellZ, uint32_t *state, uint32_t *lotId, int *orientation, cS3DVector3 *position);   // 0x4D9EE0
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lot_004D9EE0 {
    V1 V1 V1 V4 V4 virtual void vpadn0_0_004D9EE0(); virtual unsigned s12();
    V1 V1 V1 V4 V1 V1 virtual char s22(int r);
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual unsigned s38(int r);
};
struct M1_004D9EE0 { V64 V16 V16 V1 virtual void s97(int a, int b, float* x, float* z); };
struct M2_004D9EE0 { V4 V4 virtual Lot_004D9EE0* s8(int a, int b, int id, int n); };
extern M1_004D9EE0* DAT_00b43cec_004D9EE0;
extern M2_004D9EE0* DAT_00b43d54_004D9EE0;
extern int DAT_00a92a88_004D9EE0[];
// 0x4D9EE0, body from its integrated source (SUB12022227_004D9EE0_MU.cpp), here as the member function
// it is: the caller passes this in ecx. codegen-only: visible because the original caller reuses the
// slots of state and lotId, so cl knew that the callee does not keep their addresses.
#pragma code_seg(".text$004D9EE0")
void cSC4ViewInputControlTollBooth::GetPlacement(int a1, int a2, uint32_t *a3, uint32_t *a4, int *a5, cS3DVector3 *position)
{
    float *a6 = &position->x;
    *a3 = 0;
    *a4 = 0;
    *a5 = 0;
    float* z = a6 + 2;
    DAT_00b43cec_004D9EE0->s97(a1, a2, a6, z);
    Lot_004D9EE0* lot = DAT_00b43d54_004D9EE0->s8(a1, a2, 0x144d, 1);
    if (!lot)
        return;
    int r;
    if (lot->s22(0))
        r = 0;
    else if (lot->s22(2))
        r = 2;
    else if (lot->s22(3))
        r = 3;
    else if (lot->s22(6))
        r = 6;
    else if (lot->s22(10))
        r = 10;
    else if (lot->s22(12))
        r = 12;
    else
        return;
    unsigned f = lot->s12() & 0x1f4f;
    if (f != ((1 << r) & f))
        return;
    unsigned v = lot->s38(r);
    int cnt = 0;
    bool t[4];
    bool u[4];
    for (int i = 0; i < 4; i++)
    {
        unsigned k = v & 3;
        if (k == 1 || k == 3)
            return;
        bool two = k == 2;
        t[i] = two;
        if (two)
            cnt++;
        u[i] = (v >> 2) & 1;
        v >>= 8;
    }
    if (cnt != 2)
        return;
    switch (r)
    {
    case 0:
    case 3:
    case 10:
        if (t[0] && t[2])
        {
            *a3 = 1;
            *a5 = 2;
            *a4 = DAT_00a92a88_004D9EE0[r];
            return;
        }
        if (t[1] && t[3])
        {
            *a3 = 1;
            *a5 = 1;
            *a4 = DAT_00a92a88_004D9EE0[r];
            return;
        }
        break;
    case 2:
    case 6:
    case 12:
        if (t[0] && t[2])
        {
            *a3 = 2;
            *a5 = 2;
            if (u[1])
                *z -= 8.0f;
            else
                *z += 8.0f;
            *a4 = DAT_00a92a88_004D9EE0[r];
            return;
        }
        if (t[1] && t[3])
        {
            *a3 = 2;
            *a5 = 1;
            if (u[0])
                *a6 -= 8.0f;
            else
                *a6 += 8.0f;
            *a4 = DAT_00a92a88_004D9EE0[r];
        }
        break;
    }
}
#pragma code_seg()
#pragma code_seg(".text$004DA1B0")
bool cSC4ViewInputControlTollBooth::OnMouseMove(int x, int y, uint32_t modifiers)
{
	cS3DVector3 pick(kInvalidCoordinate, kInvalidCoordinate, kInvalidCoordinate);
	if (gView3DWin->PickTerrain(x, y, &pick, false))
	{
		int cellX, cellZ;
		gCity->PositionToCell(pick.x, pick.z, &cellX, &cellZ);
		gCity->CellCenterToPosition(cellX, cellZ, &pick.x, &pick.z);
		uint32_t state, lotId;
		int orientation;
		cS3DVector3 position(kInvalidCoordinate, kInvalidCoordinate, kInvalidCoordinate);
		GetPlacement(cellX, cellZ, &state, &lotId, &orientation, &position);
		position.y = gTerrain->GetAltitude(position.x, position.z);
		if (placementState != state)
		{
			if (footprintEffect)
			{
				if (footprintEffect->IsRunning())
					footprintEffect->Stop(0);
				footprintEffect = 0;
			}
			placementState = state;
			switch (state)
			{
			case 0:
				gEffectsManager->CreateVisualEffect("building_footprint_notok", (cISC4Effect **)footprintEffect.AsPPVoid());
				break;
			case 1:
				gEffectsManager->CreateVisualEffect("building_footprint_ok", (cISC4Effect **)footprintEffect.AsPPVoid());
				break;
			case 2:
				gEffectsManager->CreateVisualEffect("building_footprint_ok", (cISC4Effect **)footprintEffect.AsPPVoid());
				break;
			}
		}
		if (footprintEffect)
		{
			if (!footprintEffect->IsRunning())
				footprintEffect->Start(0);
			cS3DTransform transform;
			footprintEffect->GetTransform(&transform);
			transform.SetTranslation(position);
			footprintEffect->SetTransform(&transform);
		}
		if (lotId != previewLotId)
		{
			previewLotId = lotId;
			if (previewProp)
			{
				gOccupantManager->RemoveOccupant(previewProp->AsOccupant());
				previewProp = 0;
			}
			if (previewLotId)
			{
				cISC4BuildingInfo *info = gLotManager->GetLotConfiguration(previewLotId);
				if (info)
				{
					uint32_t width, depth;
					info->GetSize(&width, &depth);
					cGZPersistResourceKey key;
					sBuildingModel *model = info->GetModel();
					int id = *model->ids;
					cS3DVector3 corner = model->position;
					corner.x -= (float)(width * 16 / 2);
					corner.z -= (float)(depth * 16 / 2);
					if (gPropManager->GetPropKey(id, &key))
					{
						if (gOccupantManager->CreateOccupant(key, (cISC4Prop **)previewProp.AsPPVoid()))
						{
							cSC4PlacementWindow *occupant = previewProp->AsOccupant();
							occupant->SetFlag(0x10);
							SetPropertyValue(occupant->AsPropertyHolder(), 0x29244db, 1);
							SetPropertyValue(occupant->AsPropertyHolder(), 0x29f013e6, 1);
							occupant->SetPosition(&corner);
						}
					}
				}
			}
		}
		if (previewProp)
		{
			previewProp->AsOccupant()->SetPosition(&position);
			previewProp->SetOrientation(orientation);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlTollBooth/SUB12022227_004D9EE0_MU.cpp
// merge-vas: 004DA1B0
