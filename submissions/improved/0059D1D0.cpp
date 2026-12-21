//@@block 0059D1D0
#include <vector>
#include <string>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cS3DVector2 {
	float fX, fY;
	cS3DVector2() {}
};
struct cS3DVector3 {
	float fX, fY, fZ;
	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
};

// TODO(layout): rotation/translation/scale transform passed to the effect
struct cS3DTransform {
	unsigned char mChangeCount;   // +0x00, bumped by every setter
	unsigned char mFlags;         // +0x01, 1: translation, 2: scale
	float mRotation[3][3];        // +0x04
	cS3DVector3 mTranslation;     // +0x28
	float mScale;                 // +0x34

	cS3DTransform() : mChangeCount(0), mFlags(0) { SetIdentityRotation(); }
	void SetIdentityRotation()
	{
		mRotation[0][0] = 1.0f; mRotation[0][1] = 0.0f; mRotation[0][2] = 0.0f;
		mRotation[1][0] = 0.0f; mRotation[1][1] = 1.0f; mRotation[1][2] = 0.0f;
		mRotation[2][0] = 0.0f; mRotation[2][1] = 0.0f; mRotation[2][2] = 1.0f;
	}
	void Reset()
	{
		if (mFlags) {
			mFlags = 0;
			mChangeCount++;
			SetIdentityRotation();
		}
	}
	void SetTranslation(const cS3DVector3 &v)
	{
		mTranslation = v;
		mFlags |= 1;
		mChangeCount++;
	}
	void SetScale(float s)
	{
		mScale = s;
		if (s == 1.0f)
			mFlags &= ~2;
		else
			mFlags |= 2;
		mChangeCount++;
	}
};

class cISC4Effect {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform *transform);         // +0x1c
	virtual void SetSourceTransform(const cS3DTransform *transform);   // +0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetVectorParameter(int id, const cS3DVector3 *value, int count);   // +0x2c
	virtual void SetFloatParameter(int id, const float *value, int count);          // +0x30
};

class cISC4EffectManager {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool EffectExists(const char *name);                         // +0x14
	virtual void vfn_0x18();
	virtual bool CreateEffect(const char *name, cISC4Effect **effect);  // +0x1c
};

class cISTETerrain {
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
extern cISTETerrain *DAT_00b43cf4;

// std::vector instances whose push_back the original calls out of line
// TODO(layout)
struct cEffectList {
	void push_back(const cRZAutoRefCount<cISC4Effect> &effect);   // 0x59D7E0
	cISC4Effect **mStart, **mFinish, **mEndOfStorage;
};
struct cFlagList {
	void push_back(const unsigned &value);   // 0x59D6C0
	unsigned *mStart, *mFinish, *mEndOfStorage;
};

// TODO(layout)
struct cTestEffectContext {
	char pad_0x00[0x8c];
	cISC4EffectManager *mEffectManager;   // +0x8c
	char pad_0x90[0x4bc - 0x90];
	cEffectList mEffects;                 // +0x4bc
	cFlagList mHardFlags;                 // +0x4c8
};

struct cParseError {
	cParseError(const char *format, ...);   // 0x67A250
	virtual ~cParseError();
	int mCode;
	cRZString mMessage;
};

void FindNonSwitchArgumentIndices(std::vector<unsigned long> *out, std::vector<cRZString> *args, unsigned minCount);   // 0x67A660
bool FindSwitchArgumentIndices(std::vector<unsigned long> *out, std::vector<cRZString> *args, const char *name, unsigned minCount);   // 0x67A7D0
unsigned CountArguments(const cRZString &arg);   // 0x67A320
float ParseFloat(const cRZString &arg);          // 0x67BBA0
cS3DVector2 ParseVector2(const cRZString &arg);  // 0x67BF90
cS3DVector3 ParseVector3(const cRZString &arg);  // 0x67C060
void __stdcall ThrowParseError(void *object, void *throwInfo);   // _CxxThrowException
extern char DAT_00b024f4;   // throw info of cParseError

extern std::vector<unsigned long> DAT_00b22d2c;   // argument indices
extern float DAT_00b22cc0;                        // 0.0f

#pragma code_seg(".text$0059D1D0")
void __stdcall TestEffectParse(std::vector<cRZString> *args, cTestEffectContext *context)
{
	std::vector<unsigned long> &indices = DAT_00b22d2c;
	FindNonSwitchArgumentIndices(&indices, args, 1);
	std::string effectName((*args)[indices[0]]);

	cS3DVector3 position(512.0f, 100.0f, 512.0f);
	cS3DVector3 translation(DAT_00b22cc0, DAT_00b22cc0, DAT_00b22cc0);
	float sourceScale = 1.0f;
	float scale = 1.0f;

	if (indices.size() > 1) {
		if (CountArguments((*args)[indices[1]]) == 3) {
			position = ParseVector3((*args)[indices[1]]);
		}
		else {
			cS3DVector2 v = ParseVector2((*args)[indices[1]]);
			position.fY = DAT_00b43cf4->GetAltitude(v.fX, v.fY) + 4.0f;
			position.fZ = v.fY;
			position.fX = v.fX;
		}
	}
	if (FindSwitchArgumentIndices(&indices, args, "sourceScale", 1))
		sourceScale = ParseFloat((*args)[indices[0]]);
	if (FindSwitchArgumentIndices(&indices, args, "scale", 1))
		scale = ParseFloat((*args)[indices[0]]);
	if (FindSwitchArgumentIndices(&indices, args, "trans", 1))
		translation = ParseVector3((*args)[indices[0]]);

	cRZAutoRefCount<cISC4Effect> effect;
	if (!context->mEffectManager->EffectExists(effectName.c_str())) {
		cParseError error("No such effect");
		ThrowParseError(&error, &DAT_00b024f4);
	}
	if (context->mEffectManager->CreateEffect(effectName.c_str(), (cISC4Effect **)effect.AsPPVoid())) {
		context->mEffects.push_back(effect);

		cS3DTransform transform;
		transform.SetTranslation(position);
		transform.SetScale(sourceScale);
		effect->SetSourceTransform(&transform);
		transform.Reset();
		transform.SetTranslation(translation);
		transform.SetScale(scale);
		effect->SetTransform(&transform);

		if (FindSwitchArgumentIndices(&indices, args, "speed", 1)) {
			float speed = ParseFloat((*args)[indices[0]]);
			effect->SetFloatParameter(0, &speed, 1);
		}
		if (FindSwitchArgumentIndices(&indices, args, "target", 1)) {
			cS3DVector3 target = ParseVector3((*args)[indices[0]]);
			effect->SetVectorParameter(5, &target, 1);
		}
		unsigned hard;
		if (FindSwitchArgumentIndices(&indices, args, "hard", 0))
			hard = 1;
		else
			hard = 0;
		context->mHardFlags.push_back(hard);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0059D1D0
// cleaner: clean replacement of a volatile draft: real cRZString/std::vector args, cRZAutoRefCount effect, inline transform setters
