#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZUnknown { virtual bool QueryInterface(unsigned iid, void **object); virtual void AddRef(); virtual void Release(); };
struct cISC4Effect : cIGZUnknown
{
	virtual void Start(int transition);          // +0x0c
	virtual void Stop(int transition);           // +0x10
};
template <class T> struct cRZAutoRefCount
{
	T *pointer;
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(T *object) : pointer(object) { if (pointer) pointer->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : pointer(other.pointer) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	void Clear()
	{
		if (pointer)
		{
			T *old = pointer;
			pointer = 0;
			old->Release();
		}
	}
	void **AsPPVoid() { Clear(); return reinterpret_cast<void **>(&pointer); }
	bool operator!() const { return pointer == 0; }
	operator T *() const { return pointer; }
	T *operator->() const { return pointer; }
};
template <class T> inline cRZAutoRefCount<T> QueryAs(cIGZUnknown *object, unsigned iid)
{
	cRZAutoRefCount<T> result;
	object->QueryInterface(iid, reinterpret_cast<void **>(&result.pointer));
	return result;
}
struct cDetailSettings { char pad_0x0[0x6c]; float frameTime; char pad_0x70[0x94 - 0x70]; int field_0x94; char pad_0x98[0xe4 - 0x98]; int field_0xe4; char pad_0xe8[0x1d4 - 0xe8]; float field_0x1d4; };
struct cRenderSettings { char pad_0x0[0x6c]; int field_0x6c; char pad_0x70[0x94 - 0x70]; int field_0x94; char pad_0x98[0x10c - 0x98]; int field_0x10c; char pad_0x110[0x134 - 0x110]; int effectDetail; };
struct cUserSettings { char pad_0x0[0x7c]; bool waterEffects; char pad_0x7d[0x9c - 0x7d]; bool atmosphericEffects; char pad_0x9d[0x2fc - 0x9d]; unsigned char field_0x2fc; char pad_0x2fd[0x33c - 0x2fd]; bool field_0x33c; };
struct cPropertySets { char pad_0x0[0xc]; cUserSettings *user; char pad_0x10[8]; cRenderSettings *render; char pad_0x1c[8]; cDetailSettings *detail; };
struct cViewSettings { char pad_0x0[0x150]; float field_0x150; };
extern cPropertySets *gProperties;               // 0x00B43CC4
extern cViewSettings *gViewSettings;             // 0x00B43DD8
extern int gEffectsEnabled;                      // 0x00B43D5C
struct cISC4WeatherSink { V16 V1 virtual void SetLevel(int level); };   // +0x44
extern cISC4WeatherSink *gWeatherSink;           // 0x00B43CA0
struct cISC4RendererState { char pad_0x0[0x30]; cIGZUnknown *camera; };
struct cISC4Renderer { V4 V4 V1 V1 virtual cISC4RendererState *GetState(); V4 V4 V1 virtual void Invalidate(); };   // +0x28, +0x50
struct cIGZTimer { V4 V4 V1 virtual void SetMode(int mode); virtual void SetCount(int count); V1 V1 V1 virtual void SetInterval(int milliseconds); };   // +0x24, +0x28, +0x38
struct cTimerPtr { cIGZTimer *pointer; cTimerPtr() : pointer(0) {} ~cTimerPtr(); };   // dtor 0x004495C0
struct cIGZFramework { V4 V1 virtual bool GetSystemService(unsigned id, unsigned iid, void **service); };   // +0x14
cIGZFramework *RZGetFramework();                 // 0x008793EC
struct cEffectLayer { void SetCamera(cIGZUnknown *camera); };   // 0x005B26B0
struct cLayerVector { cEffectLayer **first, **last, **end; unsigned size() const { return last - first; } cEffectLayer *operator[](unsigned i) const { return first[i]; } };
struct cSC4EffectsManager
{
	V4 V1 V1 V1
	virtual bool CreateEffect(const char *name, void **effect);   // +0x1c
	void UpdateDetail();                         // 0x00593B90
	char pad_0x4[0xb8c - 4];
	bool field_0xb8c;
	char pad_0xb8d[3];
	int effectDetail;                            // +0xb90
	char pad_0xb94[0xbe8 - 0xb94];
	cLayerVector layers;                         // +0xbe8
	char pad_0xbf4[0xc8c - 0xbf4];
	int field_0xc8c;
	char pad_0xc90[0xca0 - 0xc90];
	int field_0xca0;
	int field_0xca4;
	char pad_0xca8[0xcd4 - 0xca8];
	float field_0xcd4;
	char pad_0xcd8[0xd90 - 0xcd8];
	cRZAutoRefCount<cISC4Effect> atmosphericEffect;   // +0xd90
	cRZAutoRefCount<cISC4Effect> waterEffect;    // +0xd94
	char pad_0xd98[0xde0 - 0xd98];
	cISC4Renderer *renderer;                     // +0xde0
	void UpdateEffect(cRZAutoRefCount<cISC4Effect> &effect, const char *name, bool enabled, int detail);
	void DoRenderPropertiesChanged();
};
inline void cSC4EffectsManager::UpdateEffect(cRZAutoRefCount<cISC4Effect> &effect, const char *name, bool enabled, int detail)
{
	if (effect && (!enabled || detail != effectDetail))
	{
		effect->Stop(1);
		effect.Clear();
	}
	if (enabled && !effect)
	{
		if (CreateEffect(name, effect.AsPPVoid()))
			effect->Start(0);
	}
}
#pragma code_seg(".text$00593E10")
void cSC4EffectsManager::DoRenderPropertiesChanged()
{
	int oldDetail = effectDetail;
	cPropertySets *properties = gProperties;
	field_0xca0 = properties->detail->field_0x94;
	field_0xca4 = properties->detail->field_0xe4;
	field_0xcd4 = properties->detail->field_0x1d4 * gViewSettings->field_0x150;
	field_0xc8c = properties->render->field_0x10c;
	effectDetail = properties->render->effectDetail;
	gWeatherSink->SetLevel(properties->user->field_0x2fc);
	cRZAutoRefCount<cIGZUnknown> camera = QueryAs<cIGZUnknown>(renderer->GetState()->camera, 0x9cd86f9);
	if (properties->user->field_0x33c && camera)
	{
		for (unsigned i = 0; i < layers.size(); ++i)
			layers[i]->SetCamera(camera);
	}
	else
	{
		for (unsigned i = 0; i < layers.size(); ++i)
			layers[i]->SetCamera(0);
	}
	cTimerPtr timer;
	cIGZFramework *framework = RZGetFramework();
	if (framework)
		framework->GetSystemService(0x1ac0e11a, 0xfac0e219, reinterpret_cast<void **>(&timer.pointer));
	timer.pointer->SetInterval((int)(properties->detail->frameTime * 1000000.0));
	timer.pointer->SetMode(properties->render->field_0x94);
	timer.pointer->SetCount(properties->render->field_0x6c);
	bool water = properties->user->waterEffects;
	bool atmosphere = properties->user->atmosphericEffects;
	if (oldDetail != effectDetail)
	{
		oldDetail = effectDetail;
		field_0xb8c = true;
		UpdateDetail();
		field_0xb8c = false;
	}
	if (gEffectsEnabled)
	{
		UpdateEffect(atmosphericEffect, "atmospheric_effects", atmosphere, oldDetail);
		UpdateEffect(waterEffect, "water_effects", water, oldDetail);
	}
	renderer->Invalidate();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00593E10
