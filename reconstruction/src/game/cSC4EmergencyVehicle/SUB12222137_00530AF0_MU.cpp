//@@block 00530AF0
#include <string>
typedef unsigned int uint32_t;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
protected:
	uint32_t refCount;
};

// (the header cRZAutoRefCount; Release() goes through the cIGZUnknown base because the model instance has it as a virtual base)
// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				static_cast<cIGZUnknown *>(old)->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			static_cast<cIGZUnknown *>(old)->Release();
		}
		return (void **)&p;
	}

	T *p;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
class cISC4Effect_00530AF0 : public cIGZUnknown
{
public:
	V1
	virtual void Stop();                                        // +0x10
	V4 V4 V4 V1
	virtual void SetTarget(int target);                         // +0x48
};
class cEffectManager_00530AF0
{
public:
	V4 V1
	virtual cISC4Effect_00530AF0 *StartEffect(void *owner, const cIGZString &name, int arg3);   // +0x14
	V1
	virtual void RemoveEffect(cISC4Effect_00530AF0 *effect);             // +0x1c
};
class cISC4App_00530AF0
{
public:
	V16 V16 V4 V4 V4 V1 V1 V1
	virtual cEffectManager_00530AF0 *GetLuaInterpreter();                 // +0xbc
};
extern cISC4App_00530AF0 *DAT_00b43cec_00530AF0;
class cAutomataSoundManager_00530AF0
{
public:
	V4 V1
	virtual void StartSound(int sound);                         // +0x14
	virtual void StopSound(int sound);                          // +0x18
};
cAutomataSoundManager_00530AF0 *FUN_00602640_00530AF0();
class cS3DModelInstance_00530AF0 : public virtual cIGZUnknown
{
public:
	V1
};

class cSC4EmergencyVehicle_00530AF0
{
public:
	V4 V1
	virtual void *AsOccupant_00530AF0();                                 // +0x14
	V16 V16 V16 V4 V1
	virtual int GetBehavior_00530AF0();                                  // +0xec
	V16 V16 V4 V1 V1 V1
	virtual void LoadAuxiliaryModel_00530AF0(int model, void **instance);       // +0x18c
	bool DetachModel_00530AF0(cS3DModelInstance_00530AF0 *instance);              // 0x50B400
	void ShowEmergencyLights(bool on);
	char pad_0x004[0x2d0 - 4];
	cRZAutoRefCount<cS3DModelInstance_00530AF0> mLights;                 // +0x2d0
	cRZAutoRefCount<cISC4Effect_00530AF0> mPulloverEffect;               // +0x2d4
};
#pragma code_seg(".text$00530AF0")
void cSC4EmergencyVehicle_00530AF0::ShowEmergencyLights(bool on)
{
	bool lit = mLights != 0;
	if (lit != on)
	{
		cEffectManager_00530AF0 *effects = DAT_00b43cec_00530AF0->GetLuaInterpreter();
		if (mPulloverEffect)
		{
			mPulloverEffect->SetTarget(0);
			effects->RemoveEffect(mPulloverEffect);
			mPulloverEffect->Stop();
			mPulloverEffect = 0;
		}
		if (on)
		{
			{
				cRZString name("automata_pullover");
				mPulloverEffect = effects->StartEffect(AsOccupant_00530AF0(), name, 0);
			}
			LoadAuxiliaryModel_00530AF0(2, mLights.AsPPVoid());
		}
		else
		{
			DetachModel_00530AF0(mLights);
			mLights = 0;
		}
		if (GetBehavior_00530AF0() == 0x10)
		{
			if (on)
				FUN_00602640_00530AF0()->StartSound(0xb);
			else
				FUN_00602640_00530AF0()->StopSound(0xb);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
