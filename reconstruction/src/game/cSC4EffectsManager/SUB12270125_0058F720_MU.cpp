// cSC4EffectsManager::sCreateEffect_0058F720: script function (name, x, y, z): starts the named effect at the given place.
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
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
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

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
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

#include "cRZAutoRefCount.h"

extern float DAT_00b22c5c_0058F720;          // fill value of an unset vector component

struct cS3DVector3_0058F720
{
	float x, y, z;
	cS3DVector3_0058F720() : x(DAT_00b22c5c_0058F720), y(DAT_00b22c5c_0058F720), z(DAT_00b22c5c_0058F720) {}
	cS3DVector3_0058F720(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0058F720 &operator=(const cS3DVector3_0058F720 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
};
// same members as in 0055E550
// codegen-only: __forceinline on the two constructors, each tested alone as a plain member: cl leaves a call, the binary expands both
struct cS3DMatrix3_0058F720
{
	cS3DVector3_0058F720 rows[3];
	__forceinline cS3DMatrix3_0058F720() {}
	void SetIdentity()
	{
		SetColumn_0058F720(0, cS3DVector3_0058F720(1.0f, 0.0f, 0.0f));
		SetColumn_0058F720(1, cS3DVector3_0058F720(0.0f, 1.0f, 0.0f));
		SetColumn_0058F720(2, cS3DVector3_0058F720(0.0f, 0.0f, 1.0f));
	}
	void SetColumn_0058F720(int i, const cS3DVector3_0058F720 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
};
struct cS3DTransform_0058F720
{
	unsigned char changeCount_0058F720;
	unsigned char changeFlags_0058F720;      // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3_0058F720 rotation;           // +0x04
	cS3DVector3_0058F720 position;           // +0x28
	float scale;                    // +0x34
	__forceinline cS3DTransform_0058F720() : changeCount_0058F720(0), changeFlags_0058F720(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_0058F720 = 0;
		changeCount_0058F720 = 0;
	}
	void SetPosition(const cS3DVector3_0058F720 &place)
	{
		position = place;
		changeFlags_0058F720 |= 1;
		changeCount_0058F720++;
	}
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4VisualEffect_0058F720
{
public:
	V1
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int arg);                                            // +0x0c
	V4
	virtual void SetSourceTransform(const cS3DTransform_0058F720 &transform);              // +0x20
};
class cISC4VisualEffectCreator_0058F720
{
public:
	V4 V1 V1 V1
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
class cIGZVariant
{
public:
	V16 V16 V4 V1
	virtual bool GetValFloat32(float &value);                               // +0x94
	V16 V1
	virtual bool GetValString(cIGZString &value);                           // +0xdc
};
class cRZVariant
{
public:
	cRZVariant(bool value);
	~cRZVariant();
	int data[5];    // 0x14 bytes, as in models/RZVariant.h
};
class cIGZScriptValues_0058F720
{
public:
	V4 V1
	virtual cIGZVariant *GetValue(int index);                               // +0x14
	V1
	virtual void SetValue(int index, const cRZVariant &value);              // +0x1c
};
class cIGZScriptContext_0058F720
{
public:
	V4 V4
	virtual void *GetFunction(void *state);                                 // +0x20
	V4 V4 V1
	virtual cISC4VisualEffectCreator_0058F720 *GetOwner(void *function);             // +0x48
};

#pragma code_seg(".text$0058F720")
bool sCreateEffect_0058F720(void *state, cIGZScriptValues_0058F720 *arguments, cIGZScriptValues_0058F720 *results, cIGZScriptContext_0058F720 *context)
{
	cISC4VisualEffectCreator_0058F720 *effects = context->GetOwner(context->GetFunction(state));
	bool created = false;
	cRZAutoRefCount<cISC4VisualEffect_0058F720> effect;
	if (effects)
	{
		cRZString name;
		cS3DVector3_0058F720 position;
		arguments->GetValue(0)->GetValString(name);
		arguments->GetValue(1)->GetValFloat32(position.x);
		arguments->GetValue(2)->GetValFloat32(position.y);
		arguments->GetValue(3)->GetValFloat32(position.z);
		if (effects->CreateVisualEffect(name.ToChar(), effect.AsPPVoid()))
		{
			created = true;
			cS3DTransform_0058F720 transform;
			transform.SetPosition(position);
			effect->SetSourceTransform(transform);
			effect->Start(0);
		}
	}
	results->SetValue(1, cRZVariant(created));
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
