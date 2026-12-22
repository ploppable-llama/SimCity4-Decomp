#pragma intrinsic(memcmp)
#include <string.h>
#include <string>
#include <map>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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
struct cISC4VisualEffect
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();        // +0x08
	virtual void vfn_0x0c();
	virtual void Stop(bool immediate); // +0x10
};
struct cISC4EffectsManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect); // +0x1c
};
#define V1(o) virtual void vfn_##o();
struct cISC4App
{
	V1(0x00) V1(0x04) V1(0x08) V1(0x0c) V1(0x10) V1(0x14) V1(0x18) V1(0x1c) V1(0x20) V1(0x24) V1(0x28) V1(0x2c) V1(0x30) V1(0x34) V1(0x38) V1(0x3c)
	V1(0x40) V1(0x44) V1(0x48) V1(0x4c) V1(0x50) V1(0x54) V1(0x58) V1(0x5c) V1(0x60) V1(0x64) V1(0x68) V1(0x6c) V1(0x70) V1(0x74) V1(0x78) V1(0x7c)
	V1(0x80) V1(0x84) V1(0x88) V1(0x8c) V1(0x90) V1(0x94) V1(0x98) V1(0x9c) V1(0xa0) V1(0xa4) V1(0xa8) V1(0xac) V1(0xb0) V1(0xb4) V1(0xb8) V1(0xbc)
	V1(0xc0) V1(0xc4) V1(0xc8) V1(0xcc) V1(0xd0) V1(0xd4) V1(0xd8) V1(0xdc) V1(0xe0) V1(0xe4) V1(0xe8) V1(0xec) V1(0xf0) V1(0xf4) V1(0xf8) V1(0xfc)
	V1(0x100) V1(0x104) V1(0x108) V1(0x10c) V1(0x110) V1(0x114) V1(0x118) V1(0x11c) V1(0x120) V1(0x124) V1(0x128) V1(0x12c) V1(0x130) V1(0x134) V1(0x138) V1(0x13c)
	V1(0x140) V1(0x144) V1(0x148) V1(0x14c) V1(0x150)
	virtual cISC4EffectsManager *GetEffectsManager(); // +0x154
};
extern cISC4App *gSC4App; // 0xB43CEC
struct sEffectEntry
{
	cISC4VisualEffect *effect;
	uint32_t records;
	cRZString name;
};
typedef std::map<cRZString, sEffectEntry> EffectMap;
struct cSC4ModelRegEffects
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cISC4VisualEffect *AddEffect(const cRZString &key, const cRZString &effectName, uint32_t records); // +0x20
	uint32_t field_0x04;
	EffectMap effects; // +0x08
};
#pragma code_seg(".text$005E8810")
cISC4VisualEffect *cSC4ModelRegEffects::AddEffect(const cRZString &key, const cRZString &effectName, uint32_t records)
{
	cISC4EffectsManager *manager = gSC4App->GetEffectsManager();
	EffectMap::iterator it = effects.find(key);
	if (it != effects.end())
	{
		if (it->second.effect)
		{
			it->second.effect->Stop(true);
			it->second.effect->Release();
			it->second.effect = 0;
		}
	}
	else
	{
		std::pair<EffectMap::iterator, bool> inserted;
		inserted = effects.insert(EffectMap::value_type(key, sEffectEntry()));
		if (inserted.second)
			it = inserted.first;
	}
	if (it != effects.end())
	{
		sEffectEntry &entry = it->second;
		entry.effect = 0;
		if (manager->CreateVisualEffect(effectName.ToChar(), &entry.effect))
		{
			entry.records = records;
			entry.name = effectName;
			return entry.effect;
		}
		effects.erase(it);
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005E8810
