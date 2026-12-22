//@@block 00528580
extern "C" double sqrt(double);
extern "C" double sin(double);
extern "C" double cos(double);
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

extern float gZeroF;                  // 0xB227E0
extern float gOne;                    // 0xB09B00, 1.0f
struct cS3DVector3 {
	float x, y, z;
	__forceinline cS3DVector3() : x(gZeroF), y(gZeroF), z(gZeroF) {}
	__forceinline cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
	__forceinline cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	__forceinline cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3 operator*(float k) const { return cS3DVector3(x * k, y * k, z * k); }
	__forceinline cS3DVector3 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct cS3DMatrix3 {
	float m[3][3];
	__forceinline cS3DMatrix3() {}
	__forceinline explicit cS3DMatrix3(float fill)
	{
		SetRow(0, cS3DVector3(fill, fill, fill));
		SetRow(1, cS3DVector3(fill, fill, fill));
		SetRow(2, cS3DVector3(fill, fill, fill));
	}
	__forceinline cS3DMatrix3 &operator=(const cS3DMatrix3 &o)
	{
		m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
		m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
		m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
		return *this;
	}
	__forceinline cS3DVector3 Column(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
	__forceinline void SetRow(int i, const cS3DVector3 &v) { m[i][0] = v.x; m[i][1] = v.y; m[i][2] = v.z; }
	__forceinline void SetColumn(int i, const cS3DVector3 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
	__forceinline void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(double angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 xAxis(Column(0));
		cS3DVector3 zAxis(Column(2));
		SetColumn(0, xAxis * c - zAxis * s);
		SetColumn(2, xAxis * s + zAxis * c);
	}
};
void FUN_0080b830(const cS3DVector3 *direction, cS3DMatrix3 *rotation);   // 0x80B830

enum { kPositionChanged = 1, kRotationChanged = 4 };
struct EffectTransform {
	unsigned char changeCount;        // +0x00
	unsigned char changeFlags;        // +0x01
	cS3DMatrix3 rotation;             // +0x04
	cS3DVector3 position;             // +0x28
	float scale;                      // +0x34
	__forceinline EffectTransform() { rotation.SetIdentity(); scale = 1.0f; position.x = 0.0f; position.y = 0.0f; position.z = 0.0f; changeFlags = 0; changeCount = 0; }
	__forceinline void SetRotation(const cS3DMatrix3 &r) { rotation = r; changeFlags |= kRotationChanged; ++changeCount; }
	__forceinline void RotateY(double angle) { rotation.RotateY(angle); changeFlags |= kRotationChanged; ++changeCount; }
	__forceinline void SetPosition(const cS3DVector3 &p) { position = p; changeFlags |= kPositionChanged; ++changeCount; }
};
struct tRect { int left, top, right, bottom; };

struct cISC4Occupant : cIGZUnknown {
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *out);            // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantType(int type);                 // +0x58
};
struct AutomatonListener;
struct Automaton : cIGZUnknown {
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetFlag(int flag, int on);                // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void AddListener(AutomatonListener *listener);      // +0x9c
	virtual void RemoveListener(AutomatonListener *listener);   // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110();
};
struct cVisualEffect : cIGZUnknown {
	virtual void Start(int mode);                          // +0x0c
	virtual void Stop(int mode);                           // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetTransform(const EffectTransform *transform);   // +0x20
};
struct cEffectsManager {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateEffect(unsigned id, cVisualEffect **out);   // +0x1c
};
struct cPositionSource {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 *out);            // +0x1c
};
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();                         // 0x8793EC
struct ServiceHold {
	void *service;
	ServiceHold() : service(0) {}
	~ServiceHold();                                        // 0x424E70
};
struct GridCells : cIGZUnknown { char pad_0x04[8]; tRect *cells; };   // cells at +0x0c
struct GridCellsRef { GridCells *object; GridCellsRef &operator=(GridCells *other); void Clear() { if (object) { GridCells *old = object; object = 0; old->Release(); } } };   // = is 0x5447B0
struct cGridSource {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual GridCells *GetAt(int cellX, int cellZ);        // +0x30
};
#define VFN10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); \
	virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct cISTETerrain {
	VFN10(slot_0) VFN10(slot_1) VFN10(slot_2) VFN10(slot_3) VFN10(slot_4) VFN10(slot_5) VFN10(slot_6) VFN10(slot_7) VFN10(slot_8)
	virtual void slot_90(); virtual void slot_91(); virtual void slot_92(); virtual void slot_93(); virtual void slot_94();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
struct cISC4Lot {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(tRect *out);              // +0x38
};
struct cISC4LotManager {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
struct cVehicleView {
	bool RemoveIndicator(int id, int mode);                // 0x46EFB0
	int AddIndicator(cISC4Occupant *occupant, int kind, int a, int b);   // 0x46F240
	void FlashIndicator(int id, bool on, float seconds);   // 0x46BF00
};
struct InsertResult { void *node; void *table; bool inserted; };
struct OccupantSet { InsertResult insert(const cRZAutoRefCount<cISC4Occupant> &occupant); };   // 0x5278A0
bool RemoveOccupantListener(cISC4Occupant *occupant, void *server);   // 0x58DF10
int AddOccupantListener(cISC4Occupant *occupant, const char *name, void *listener, int a, int b, void *server);   // 0x68C180
void SetEffectRect(cVisualEffect *effect, const tRect *cells);   // 0x43FB60

extern cEffectsManager *gEffectsManager;      // 0xB43D1C
extern cGridSource *gGridSource;              // 0xB43D28
extern cISTETerrain *gTerrain;                // 0xB43CEC
extern cISC4LotManager *gLotManager;          // 0xB43D08
extern unsigned gArrowEffectId;               // 0xB09AF8
extern unsigned gAreaEffectId;                // 0xB09AF0
extern const char gListenerName[];            // 0xA80BF0

// TODO(layout): only the listener base at +0x04 is known from the asm
struct AutomatonListener { virtual void vfn_0x00(); };
struct cSituationBase { virtual void vfn_0x00(); };
struct cSC4CitySituationManager : cSituationBase, AutomatonListener {
	char pad_0x008[0xa2c - 0x008];
	cVehicleView *view;                       // +0xa2c
	int indicatorId;                          // +0xa30
	char pad_0xa34[0xa4c - 0xa34];
	cPositionSource *positionSource;          // +0xa4c
	cRZAutoRefCount<cISC4Occupant> target;    // +0xa50
	cRZAutoRefCount<cVisualEffect> areaEffect;   // +0xa54
	GridCellsRef targetCells;                 // +0xa58
	char pad_0xa5c[0xa68 - 0xa5c];
	OccupantSet pastTargets;                  // +0xa68
	char pad_0xa69[0xa8c - 0xa69];
	int elapsed;                              // +0xa8c
	char pad_0xa90[4];
	float timeLimit;                          // +0xa94
	char pad_0xa98[0xaa4 - 0xa98];
	cRZAutoRefCount<cVisualEffect> arrowEffect;   // +0xaa4
	float GetTimeLimit();                     // 0x526EF0
	void SetTarget(cISC4Occupant *newTarget);
	__forceinline bool GetTargetArea(tRect &area)
	{
		if (targetCells.object) {
			tRect *cells = targetCells.object->cells;
			if (!cells)
				return false;
			area = *cells;
		} else {
			if (!gLotManager)
				return false;
			cISC4Lot *lot = gLotManager->GetOccupantLot(target);
			if (!lot)
				return false;
			lot->GetBoundingRect(&area);
		}
		return true;
	}
};
inline Automaton *AsAutomaton(cISC4Occupant *occupant)
{
	Automaton *automaton = 0;
	if (occupant && occupant->QueryInterface(0xa9b40f05, (void **)&automaton))
		automaton->Release();
	return automaton;
}
#pragma code_seg(".text$00528580")
void cSC4CitySituationManager::SetTarget(cISC4Occupant *newTarget)
{
	if (newTarget == target)
		return;
	cEffectsManager *effects = gEffectsManager;
	cRZAutoRefCount<Automaton> automaton;
	if (target) {
		if (view)
			view->RemoveIndicator(indicatorId, 1);
		automaton = AsAutomaton(target);
		if (automaton) {
			automaton->RemoveListener(this);
		} else {
			ServiceHold server;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0xebe0e860, 0xe898ed03, &server.service);
			RemoveOccupantListener(target, server.service);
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
			indicatorId = view->AddIndicator(target, 5, 0, 0);
			view->FlashIndicator(indicatorId, true, 1.0f);
		}
		if (effects && effects->CreateEffect(gArrowEffectId, arrowEffect.AsPP())) {
			cS3DVector3 position;
			cS3DVector3 targetPosition;
			target->GetPosition(&targetPosition);
			if (positionSource) {
				positionSource->GetPosition(&position);
				cS3DVector3 direction = targetPosition - position;
				float length = direction.Length();
				if (length > 0.001f) {
					direction *= gOne / length;
					cS3DMatrix3 rotation(gZeroF);
					FUN_0080b830(&direction, &rotation);
					EffectTransform transform;
					transform.SetRotation(rotation);
					transform.RotateY(4.71238899230957);
					position.y += 10.0f;
					transform.SetPosition(position);
					arrowEffect->SetTransform(&transform);
					arrowEffect->Start(0);
				}
			}
		}
		automaton = AsAutomaton(target);
		if (automaton) {
			automaton->SetFlag(0x4000, 1);
			automaton->AddListener(this);
			automaton->vfn_0x110();
		} else {
			ServiceHold server;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0xebe0e860, 0xe898ed03, &server.service);
			AddOccupantListener(target, gListenerName, this, 0, 0, server.service);
		}
		if (target->IsOccupantType(0x1406)) {
			cGridSource *grid = gGridSource;
			if (grid) {
				cS3DVector3 position;
				target->GetPosition(&position);
				int cellX, cellZ;
				gTerrain->PositionToCell(position.x, position.z, &cellX, &cellZ);
				targetCells = grid->GetAt(cellX, cellZ);
			}
		}
		tRect area;
		if (GetTargetArea(area) && effects) {
			if (effects->CreateEffect(gAreaEffectId, areaEffect.AsPP())) {
				tRect cells;
				cells.left = area.left;
				cells.top = area.top;
				cells.right = area.right + 1;
				cells.bottom = area.bottom + 1;
				SetEffectRect(areaEffect, &cells);
				areaEffect->Start(1);
			}
		}
		timeLimit = GetTimeLimit();
		elapsed = 0;
		pastTargets.insert(target);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00528580
