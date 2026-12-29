// cSC4CitySituationManager::SetTarget: moves the arrow, the area effect and the callbacks from the old target to the new one.
// __forceinline below is codegen-only: each mark was removed alone in this final source and the match was lost (the binary expands all of them).
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)

struct cIGZUnknown {
	virtual bool QueryInterface(unsigned iid, void **out);
	virtual unsigned AddRef();
	virtual unsigned Release();
};
template <class T> struct cRZAutoRefCount {
	T *object;
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	void Clear() { if (object) { T *old = object; object = 0; old->Release(); } }
	T **AsPP() { Clear(); return &object; }
	cRZAutoRefCount &operator=(T *other)
	{
		if (other != object) {
			T *old = object;
			if (other) other->AddRef();
			object = other;
			if (old) old->Release();
		}
		return *this;
	}
	T *operator->() const { return object; }
	operator T *() const { return object; }
};

extern float gZeroF_00528580;                  // 0xB227E0
extern float gOne_00528580;                    // 0xB09B00, 1.0f
struct cS3DVector3_00528580 {
	float x, y, z;
	cS3DVector3_00528580() : x(gZeroF_00528580), y(gZeroF_00528580), z(gZeroF_00528580) {}
	cS3DVector3_00528580(float a, float b, float c) : x(a), y(b), z(c) {}
	cS3DVector3_00528580(const cS3DVector3_00528580 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00528580 &operator=(const cS3DVector3_00528580 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00528580 operator-(const cS3DVector3_00528580 &o) const { return cS3DVector3_00528580(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_00528580 operator+(const cS3DVector3_00528580 &o) const { return cS3DVector3_00528580(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_00528580 operator*(float k) const { return cS3DVector3_00528580(x * k, y * k, z * k); }
	__forceinline cS3DVector3_00528580 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
// rows, columns and RotateY as in the matched 0046B8F0; cosine and sine as in the matched 005AE6E0 and 005989D0
struct cS3DMatrix3_00528580 {
	cS3DVector3_00528580 rows[3];
	__forceinline cS3DMatrix3_00528580() {}
	cS3DMatrix3_00528580 &operator=(const cS3DMatrix3_00528580 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_00528580(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_00528580(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_00528580(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3_00528580 Column(int i) const { return cS3DVector3_00528580(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3_00528580 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3_00528580 side = Column(0);
		cS3DVector3_00528580 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
};
namespace nS3D { void AlignZToDirWithYUp(const cS3DVector3_00528580 &direction, cS3DMatrix3_00528580 &rotation); }   // 0x80B830

enum { kPositionChanged = 1, kRotationChanged = 4 };
struct cS3DTransform_00528580 {
	unsigned char changeCount;        // +0x00
	unsigned char changeFlags;        // +0x01
	cS3DMatrix3_00528580 rotation;             // +0x04
	cS3DVector3_00528580 position;             // +0x28
	float scale;                      // +0x34
	__forceinline cS3DTransform_00528580() { rotation.SetIdentity(); scale = 1.0f; position = cS3DVector3_00528580(0.0f, 0.0f, 0.0f); changeFlags = 0; changeCount = 0; }
	__forceinline void SetRotation(const cS3DMatrix3_00528580 &r) { rotation = r; changeFlags |= kRotationChanged; ++changeCount; }
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); changeFlags |= kRotationChanged; ++changeCount; }
	__forceinline void SetPosition(const cS3DVector3_00528580 &p) { position = p; changeFlags |= kPositionChanged; ++changeCount; }
};
struct tRect_00528580 { int left, top, right, bottom; };

struct cISC4Occupant_00528580 : cIGZUnknown {
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3_00528580 *out);            // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(unsigned long group) const;// +0x58
};
struct cIGZMessageTarget2_00528580;
struct cISC4Automaton_00528580 : cIGZUnknown {
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void GetPosition(cS3DVector3_00528580 *out);
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetAutomataFlag(unsigned long flag, bool on);              // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void AddCallback(cIGZMessageTarget2_00528580 *listener);      // +0x9c
	virtual void RemoveCallback(cIGZMessageTarget2_00528580 *listener);   // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void RegisterInGameDataRegistry();             // +0x110
};
struct cISC4VisualEffect_00528580 : cIGZUnknown {
	virtual void Start(int mode);                          // +0x0c
	virtual void Stop(int mode);                           // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetSourceTransform(const cS3DTransform_00528580 *transform);   // +0x20
};
struct cISC4EffectsManager_00528580 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect_00528580 **effect);   // +0x1c
};
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();                         // 0x8793EC
struct ServiceHold_00528580 {
	void *service;
	ServiceHold_00528580() : service(0) {}
	~ServiceHold_00528580();                                        // 0x424E70
};
struct GridCells_00528580 : cIGZUnknown { char pad_0x04[8]; tRect_00528580 *cells; };   // cells at +0x0c
template <> cRZAutoRefCount<GridCells_00528580> &cRZAutoRefCount<GridCells_00528580>::operator=(GridCells_00528580 *other);   // a call in the binary, 0x5447B0
struct cISC4LandfillDeveloper_00528580 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual GridCells_00528580 *vfn_0x30(int cellX, int cellZ);      // +0x30, name not known
};
#define VFN10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); \
	virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct cISC4City_00528580 {
	VFN10(slot_0) VFN10(slot_1) VFN10(slot_2) VFN10(slot_3) VFN10(slot_4) VFN10(slot_5) VFN10(slot_6) VFN10(slot_7) VFN10(slot_8)
	virtual void slot_90(); virtual void slot_91(); virtual void slot_92(); virtual void slot_93(); virtual void slot_94();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ) const;   // +0x17c
};
struct cISC4Lot_00528580 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(tRect_00528580 *out);              // +0x38
};
struct cISC4LotManager_00528580 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot_00528580 *GetOccupantLot(cISC4Occupant_00528580 *occupant);   // +0x38
};
struct cSC4DispatchVehicleView_00528580 {
	bool UntrackOccupant(int id, bool force);                // 0x46EFB0
	int TrackOccupant(cISC4Occupant_00528580 *occupant, int kind, int a, int b);   // 0x46F240
	void FlashIndicator(int id, bool on, float seconds);   // 0x46BF00
};
struct InsertResult_00528580 { void *node; void *table; bool inserted; };
struct OccupantSet_00528580 { InsertResult_00528580 insert(const cRZAutoRefCount<cISC4Occupant_00528580> &occupant); };   // 0x5278A0
bool RemoveOccupantListener_00528580(cISC4Occupant_00528580 *occupant, void *server);   // 0x58DF10
int AddOccupantListener_00528580(cISC4Occupant_00528580 *occupant, const char *name, void *listener, int a, int b, void *server);   // 0x68C180
void SetEffectRect_00528580(cISC4VisualEffect_00528580 *effect, const tRect_00528580 *cells);   // 0x43FB60

extern cISC4EffectsManager_00528580 *gEffectsManager_00528580;      // 0xB43D1C
extern cISC4LandfillDeveloper_00528580 *gLandfillDeveloper_00528580;              // 0xB43D28
extern cISC4City_00528580 *gCity_00528580;                // 0xB43CEC
extern cISC4LotManager_00528580 *gLotManager_00528580;          // 0xB43D08
extern const char *gArrowEffectName_00528580;              // 0xB09AF8
extern const char *gAreaEffectName_00528580;               // 0xB09AF0
extern const char gListenerName_00528580[];            // 0xA80BF0

// TODO(layout): the other bases (tables at +0, +8, +12 and +16) are not declared
struct cIGZMessageTarget2_00528580 { virtual void vfn_0x00(); };
struct cSituationBase_00528580 { virtual void vfn_0x00(); };
struct cSC4CitySituationManager_00528580 : cSituationBase_00528580, cIGZMessageTarget2_00528580 {
	char pad_0x008[0xa2c - 0x008];
	cSC4DispatchVehicleView_00528580 *view;                       // +0xa2c
	int indicatorId;                          // +0xa30
	char pad_0xa34[0xa4c - 0xa34];
	cISC4Automaton_00528580 *activeAutomaton;          // +0xa4c
	cRZAutoRefCount<cISC4Occupant_00528580> target;    // +0xa50
	cRZAutoRefCount<cISC4VisualEffect_00528580> areaEffect;   // +0xa54
	cRZAutoRefCount<GridCells_00528580> targetCells;                 // +0xa58
	char pad_0xa5c[0xa68 - 0xa5c];
	OccupantSet_00528580 pastTargets;                  // +0xa68
	char pad_0xa69[0xa8c - 0xa69];
	int elapsed;                              // +0xa8c
	char pad_0xa90[4];
	float timeLimit;                          // +0xa94
	char pad_0xa98[0xaa4 - 0xa98];
	cRZAutoRefCount<cISC4VisualEffect_00528580> arrowEffect;   // +0xaa4
	float GetTimeLimitSecondsFromScript();                     // 0x526EF0
	void SetTarget(cISC4Occupant_00528580 *newTarget);
	__forceinline bool GetTargetArea(tRect_00528580 &area)
	{
		if (targetCells) {
			tRect_00528580 *cells = targetCells->cells;
			if (!cells)
				return false;
			area = *cells;
		} else {
			if (!gLotManager_00528580)
				return false;
			cISC4Lot_00528580 *lot = gLotManager_00528580->GetOccupantLot(target);
			if (!lot)
				return false;
			lot->GetBoundingRect(&area);
		}
		return true;
	}
};
inline cISC4Automaton_00528580 *AsAutomaton_00528580(cISC4Occupant_00528580 *occupant)
{
	cISC4Automaton_00528580 *automaton = 0;
	if (occupant && occupant->QueryInterface(0xa9b40f05, (void **)&automaton))
		automaton->Release();
	return automaton;
}
#pragma code_seg(".text$00528580")
void cSC4CitySituationManager_00528580::SetTarget(cISC4Occupant_00528580 *newTarget)
{
	if (newTarget == target)
		return;
	cISC4EffectsManager_00528580 *effects = gEffectsManager_00528580;
	cRZAutoRefCount<cISC4Automaton_00528580> automaton;
	if (target) {
		if (view)
			view->UntrackOccupant(indicatorId, true);
		automaton = AsAutomaton_00528580(target);
		if (automaton) {
			automaton->RemoveCallback(this);
		} else {
			ServiceHold_00528580 server;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0xebe0e860, 0xe898ed03, &server.service);
			RemoveOccupantListener_00528580(target, server.service);
		}
	}
	if (areaEffect) {
		areaEffect->Stop(0);
		areaEffect.Clear();
	}
	if (arrowEffect) {
		arrowEffect->Stop(0);
		arrowEffect.Clear();
	}
	automaton.Clear();
	target = newTarget;
	indicatorId = 0;
	targetCells.Clear();
	if (target) {
		if (view) {
			indicatorId = view->TrackOccupant(target, 5, 0, 0);
			view->FlashIndicator(indicatorId, true, 1.0f);
		}
		if (effects && effects->CreateVisualEffect(gArrowEffectName_00528580, arrowEffect.AsPP())) {
			cS3DVector3_00528580 position;
			cS3DVector3_00528580 targetPosition;
			target->GetPosition(&targetPosition);
			if (activeAutomaton) {
				activeAutomaton->GetPosition(&position);
				cS3DVector3_00528580 direction = targetPosition - position;
				float length = direction.Length();
				if (length > 0.001f) {
					direction *= gOne_00528580 / length;
					cS3DMatrix3_00528580 rotation;
					nS3D::AlignZToDirWithYUp(direction, rotation);
					cS3DTransform_00528580 transform;
					transform.SetRotation(rotation);
					transform.RotateY(4.712389f);
					position.y += 10.0f;
					transform.SetPosition(position);
					arrowEffect->SetSourceTransform(&transform);
					arrowEffect->Start(0);
				}
			}
		}
		automaton = AsAutomaton_00528580(target);
		if (automaton) {
			automaton->SetAutomataFlag(0x4000, true);
			automaton->AddCallback(this);
			automaton->RegisterInGameDataRegistry();
		} else {
			ServiceHold_00528580 server;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0xebe0e860, 0xe898ed03, &server.service);
			AddOccupantListener_00528580(target, gListenerName_00528580, this, 0, 0, server.service);
		}
		if (target->IsOccupantGroup(0x1406)) {
			cISC4LandfillDeveloper_00528580 *landfillDeveloper = gLandfillDeveloper_00528580;
			if (landfillDeveloper) {
				cS3DVector3_00528580 position;
				target->GetPosition(&position);
				int cellX, cellZ;
				gCity_00528580->PositionToCell(position.x, position.z, cellX, cellZ);
				targetCells = landfillDeveloper->vfn_0x30(cellX, cellZ);
			}
		}
		tRect_00528580 area;
		if (GetTargetArea(area) && effects) {
			if (effects->CreateVisualEffect(gAreaEffectName_00528580, areaEffect.AsPP())) {
				tRect_00528580 cells = { area.left, area.top, area.right + 1, area.bottom + 1 };
				SetEffectRect_00528580(areaEffect, &cells);
				areaEffect->Start(1);
			}
		}
		timeLimit = GetTimeLimitSecondsFromScript();
		elapsed = 0;
		pastTargets.insert(target);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
