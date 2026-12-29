//@@block 00547630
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
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cRZRandomMT_00547630
{
public:
	uint32_t RandInt(uint32_t range);   // 0x913A06
};
extern cRZRandomMT_00547630 DAT_00b21d78_00547630;
extern float DAT_00b21cd0_00547630[];            // strike level thresholds
extern uint32_t DAT_00a9ae28_00547630[];         // model instance per strike level
extern uint32_t DAT_00a9ae38_00547630[];         // model instance per type and variation
struct cModelRecord_00547630 { char pad_0x00[0x30]; int field_0x30; };
class cModelManager_00547630
{
public:
	V16 V16 V4 V4 V4
	virtual cModelRecord_00547630 *Find(cGZPersistResourceKey *key);     // +0xb0
};
class cEffectManager_00547630
{
public:
	V4 V1
	virtual void StartEffect(void *owner, const cIGZString &name, int arg3);   // +0x14
};
class cISC4App_00547630
{
public:
	V16 V16 V4 V4 V4 V1 V1 V1
	virtual cEffectManager_00547630 *GetLuaInterpreter();             // +0xbc
};
extern cISC4App_00547630 *DAT_00b43cec_00547630;
class cSituationSource_00547630
{
public:
	V16 V4 V4 V1 V1
	virtual int GetSituationType();                             // +0x68
};
class cInitializable_00547630
{
public:
	V4 V1
	virtual bool IsInitialized();                               // +0x14
};
class cAnimationState_00547630
{
public:
	V1 V1 V1
	virtual void SetModel(int model);                           // +0x0c
};
class cSC4RiotPolice_00547630
{
public:
	V4 V1
	virtual void *AsOccupant_00547630();                                 // +0x14
	V16 V4 V4
	virtual void SetAutomataFlag(uint32_t flag, bool on);               // +0x78
	V64 V64 V4 V4 V4 V1 V1 V1
	virtual cModelManager_00547630 *GetTrafficAutomataManager_00547630();                   // +0x2b8
	cInitializable_00547630 mOccupant;               // +0x04
	char pad_0x08[0x18];
	cAnimationState_00547630 mAnimation;             // +0x20
	char pad_0x24[0x24c];
	cSituationSource_00547630 *mSituation;           // +0x270
	float mStrength;                        // +0x274
	unsigned char mLevel;                   // +0x278
	unsigned char field_0x279;
	unsigned char mVariation;               // +0x27a
	bool Init();
	uint32_t FUN_00546d20_00547630(uint32_t id, void *occupant, int arg3, int arg4, int arg5, int arg6);
	bool SetModelKey_00547630(cGZPersistResourceKey *key);               // 0x510360
	bool FinishInit_00547630();                                          // 0x5444F0
};
#pragma code_seg(".text$00547630")
bool cSC4RiotPolice_00547630::Init()
{
	bool result = true;
	if (!mOccupant.IsInitialized())
	{
		cGZPersistResourceKey key;
		switch (mSituation->GetSituationType())
		{
		case 5:
			for (mLevel = 0; mLevel < 3; mLevel++)
			{
				if (mStrength >= DAT_00b21cd0_00547630[mLevel])
					break;
			}
			if (mLevel == 2)
				FUN_00546d20_00547630(0xa9e3b6e2, &mOccupant, -1, 0x40, 0, 0);
			key.type = 0x29a5d1ec;
			key.group = 0x49a593e7;
			key.instance = DAT_00a9ae28_00547630[mLevel];
			SetModelKey_00547630(&key);
			break;
		case 1:
		{
			mVariation = (unsigned char)DAT_00b21d78_00547630.RandInt(6);
			uint32_t model = DAT_00b21d78_00547630.RandInt(3);
			key.type = 0x5ad0e817;
			key.group = 0xbadb57f1;
			key.instance = DAT_00a9ae38_00547630[(unsigned char)(mVariation * 3 + model)];
			SetModelKey_00547630(&key);
			break;
		}
		}
		cEffectManager_00547630 *effects = DAT_00b43cec_00547630->GetLuaInterpreter();
		if (effects)
		{
			cRZString name("riot_police_repulsor");
			effects->StartEffect(AsOccupant_00547630(), name, 0);
		}
		SetAutomataFlag(0x2000, true);
		SetAutomataFlag(0x4000, true);
		if (key.instance)
		{
			cModelManager_00547630 *models = GetTrafficAutomataManager_00547630();
			if (models)
			{
				cModelRecord_00547630 *record = models->Find(&key);
				if (record)
					mAnimation.SetModel(record->field_0x30);
			}
		}
		result = FinishInit_00547630();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
