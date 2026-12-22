// cSCResExemplarCohortFactory::SerialRead(cIGZPersistResource&, cIGZPersistDBSerialRecord&) (0067F7D0)
#include <string.h>
#include <string>
#include <vector>
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(memcmp)

// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	bool EndsWith(const char *suffix, uint32_t length);   // 0x0090E478
	int SkipPast(char delimiter);                        // 0x0090E5DC
	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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


struct cGZPersistResourceKey {
    uint32_t type, group, instance;
    cGZPersistResourceKey() : type(0), group(0), instance(0) {}
    bool IsEqual(const cGZPersistResourceKey &other) const;   // 00431180
};

struct cIGZVariant;
struct cIGZPersistDBSerialRecord : cIGZUnknownNV {
    virtual void vfn_0x0c();
    virtual bool GetFieldVoid(void *dst, uint32_t len);                // +0x10
    virtual bool GetFieldUint8(uint8_t &value);                        // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual bool GetFieldUint32(uint32_t &value);                      // +0x34
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual bool GetFieldResKey(cGZPersistResourceKey &key);           // +0x64
    virtual bool GetFieldVariant(void **out);                          // +0x68
};

struct cIGZPersistResource : cIGZUnknownNV {
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual uint32_t GetType();                                        // +0x14
};

struct cIGZPersistResourceManager : cIGZUnknownNV {
    virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t a, void *b);   // +0x0c
};
extern cIGZPersistResourceManager *gPersistResourceManager;   // 00B43CA8

struct cIGZVariant : cIGZUnknownNV {};
struct cRZVariant : cIGZVariant {                                      // 0x14 bytes
    cRZVariant();                                                      // 009166D4
    static void *operator new(size_t size);                            // 005E55E0
    virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
    char pad_0x4[0x10];
};

struct cISCProperty : cIGZUnknownNV {
    virtual void vfn_0x0c();
    virtual void SetPropertyID(uint32_t id);                           // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetPropertyValue(const cIGZVariant &value);           // +0x1c
};
struct cISCResKeyProperty : cIGZUnknownNV {
    virtual void vfn_0x0c();
    virtual void SetPropertyID(uint32_t id);                           // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetPropertyValue(cIGZVariant *value);                 // +0x1c
    virtual void SetResourceKey(const cGZPersistResourceKey &key);     // +0x20
};
// property whose value lives in a resource of its own (0x38 bytes)
struct cSCResKeyProperty : cISCResKeyProperty, cISCProperty {
    using cISCResKeyProperty::SetPropertyID;
    using cISCResKeyProperty::SetPropertyValue;
    cSCResKeyProperty();                                               // 005FDE80
    static void *operator new(size_t size);                            // 005FD8F0
    virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
    char pad_0x8[0x30];
};
struct cSCPlainProperty : cISCProperty {                               // 0x1c bytes
    cSCPlainProperty(uint32_t id);                                     // 005FDE50
    static void *operator new(size_t size);                            // 005FD840
    virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
    char pad_0x4[0x18];
};

struct cISCPropertyHolder {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void AddProperty(const cISCProperty &prop, bool notify);   // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void RemoveAllProperties(bool notify);                     // +0x48
};

struct PropertyEntry {
    uint32_t id;
    cRZAutoRefCount<cISCProperty> property;
};

struct cISCResExemplarCohort {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetParent(cIGZUnknownNV *parent, bool notify);        // +0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void OnLoaded();                                           // +0x34
    virtual void vfn_0x38();
    virtual void SetDirty(bool dirty);                                 // +0x3c
};
struct cSCResExemplarCohort : cISCResExemplarCohort, cIGZPersistResource {
    char pad_0x8[0x14];
    cISCPropertyHolder properties;                                     // +0x1c
    int pad_0x20;
    std::vector<PropertyEntry> entries;                                // +0x24
};

// whole text of a text record, with the current read position
struct cTextReader {
    std::vector<char> text;
    const char *cur, *end;
    cTextReader(cIGZPersistDBSerialRecord &record);                    // 0067CAC0
    bool SplitLine(cRZString &name, cRZString &value);                 // 0067E0B0
};
uint32_t ParseNumber(const char *text);                                                        // 0090FE93
extern "C" int __cdecl FUN_00a04487(const char *a, const char *b);                             // case-insensitive compare
bool ReadCountLine(cTextReader &reader, const cRZString &name, uint32_t &count);               // 0067E250
bool ReadPropertyLine(cTextReader &reader, uint32_t &id, cRZVariant &value);                   // 0067F0D0

extern const char kCohortBinarySignature[];   // 00AAF37C "CQZB1###"
extern const char kCohortTextSignature[];     // 00AAF370 "CQZT1###\r\n"

// codegen-only: forceinline copy of cRZAutoRefCount(T *); the original inlines that constructor
// at the first of its three uses and calls it at the other two, ours calls it at all three
template <class T> __forceinline void HoldNew(cRZAutoRefCount<T> &holder, T *object)
{
    holder.p = object;
    if (object)
        object->AddRef();
}

struct cISCResExemplar {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void SetParentCohort(cIGZUnknownNV *parent, bool notify);  // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void OnLoaded();                                           // +0x34
    virtual void vfn_0x38();
    virtual void SetDirty(bool dirty);                                 // +0x3c
};
struct cSCResExemplar : cISCResExemplar, cIGZPersistResource {
    char pad_0x8[0x14];
    cISCPropertyHolder properties;                                     // +0x1c
    int pad_0x20;
    std::vector<PropertyEntry> entries;                                // +0x24
};
struct cSCResExemplarFactory {
    void *vt;
    char pad_0x4[0x10];
    typedef std::hash_map<uint32_t, uint32_t> tIgnoredMap;
    tIgnoredMap ignored;                                               // +0x14, ids that are skipped on load
    // codegen-only: forceinline, the original inlines only the first lookup
    __forceinline bool IsIgnored(uint32_t id) const { return ignored.find(id) != ignored.end(); }
    bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};

// file-static helper: "Key:{type,group,instance}"; text arrives in eax, key in esi
#pragma code_seg(".text$0067DFD0")
static __declspec(noinline) bool ParseKey(cRZString *text, cGZPersistResourceKey &key)
{
    if (text->BeginsWith("Key:{", 5) && text->EndsWith("}", 1)) {
        cRZString rest(*text);
        rest.SkipPast('{');
        key.group = ParseNumber(rest.c_str());
        rest.SkipPast(',');
        key.instance = ParseNumber(rest.c_str());
        rest.SkipPast(',');
        key.type = ParseNumber(rest.c_str());
        return true;
    }
    return false;
}
#pragma code_seg()

// file-static helper: key arrives in esi
#pragma code_seg(".text$0067E140")
static __declspec(noinline) bool ReadKeyLine(cTextReader &reader, const cRZString &name, cGZPersistResourceKey &key)
{
    cRZString lineName;
    cRZString lineValue;
    if (reader.SplitLine(lineName, lineValue) && FUN_00a04487(lineName.c_str(), name.c_str()) == 0)
        return ParseKey(&lineValue, key);
    return false;
}
#pragma code_seg()

#pragma code_seg(".text$0067F1E0")
bool cSCResExemplarFactory::SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
    cIGZPersistResourceManager *manager = gPersistResourceManager;
    if (resource.GetType() == 0x6534284a) {
        cSCResExemplar &exemplar = static_cast<cSCResExemplar &>(resource);
        char binaryTag[8] = { 'E', 'Q', 'Z', 'B', '1', '#', '#', '#' };
        char textTag[10] = { 'E', 'Q', 'Z', 'T', '1', '#', '#', '#', '\r', '\n' };
        char header[10] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
        cGZPersistResourceKey key;
        bool ok;
        cIGZUnknownNV *parent;
        uint32_t count;
        record.GetFieldVoid(header, 8);
        if (memcmp(binaryTag, header, 4) == 0) {
            ok = record.GetFieldResKey(key);
            parent = 0;
            if (key.type != 0 || key.group != 0 || key.instance != 0)
                ok = manager->GetResource(key, 0x452160fb, (void **)&parent, 0, 0);
            exemplar.SetParentCohort(parent, false);
            if (parent) {
                parent->Release();
                parent = 0;
            }
            exemplar.properties.RemoveAllProperties(false);
            if (ok)
                ok = record.GetFieldUint32(count);
            if (ok) {
                exemplar.entries.reserve(count);
                while (ok && count != 0) {
                    uint32_t id;
                    uint8_t kind;
                    ok = record.GetFieldUint32(id);
                    if (ok)
                        ok = record.GetFieldUint8(kind);
                    if (kind == 1) {
                        if (ok)
                            ok = record.GetFieldResKey(key);
                        if (ok && !IsIgnored(id)) {
                            cRZAutoRefCount<cSCResKeyProperty> property;
                            cRZAutoRefCount<cIGZVariant> value;
                            property = new cSCResKeyProperty;
                            property->SetPropertyID(id);
                            property->SetResourceKey(key);
                            ok = manager->GetResource(key, 0x456b8f1d, value.AsPPVoid(), 0, 0);
                            if (ok) {
                                property->SetPropertyValue(value);
                                exemplar.properties.AddProperty(*property.p, false);
                            }
                        }
                    } else if (kind == 0) {
                        cRZAutoRefCount<cIGZVariant> value;
                        if (ok) {
                            ok = record.GetFieldVariant((void **)&value.p);
                            if (ok && ignored.find(id) == ignored.end()) {
                                cRZAutoRefCount<cSCPlainProperty> property;
                                HoldNew(property, new cSCPlainProperty(0));
                                property->SetPropertyID(id);
                                property->SetPropertyValue(*value.p);
                                exemplar.properties.AddProperty(*property.p, false);
                            }
                        }
                    } else {
                        ok = false;
                    }
                    --count;
                }
            }
        } else if (memcmp(textTag, header, 4) == 0) {
            record.GetFieldVoid(header, 2);
            cTextReader reader(record);
            ok = ReadKeyLine(reader, cRZString("ParentCohort"), key);
            if (ok) {
                parent = 0;
                if (!key.IsEqual(cGZPersistResourceKey())) {
                    ok = manager->GetResource(key, 0x452160fb, (void **)&parent, 0, 0);
                    if (parent) {
                        exemplar.SetParentCohort(parent, false);
                        parent->Release();
                        parent = 0;
                    }
                }
                if (ok) {
                    exemplar.properties.RemoveAllProperties(false);
                    ok = ReadCountLine(reader, cRZString("PropCount"), count);
                    if (ok) {
                        exemplar.entries.reserve(count);
                        cRZAutoRefCount<cRZVariant> value(new cRZVariant);
                        for (uint32_t i = 0; i < count; ++i) {
                            uint32_t id = 0;
                            ok = ReadPropertyLine(reader, id, *value.p);
                            if (!ok || ignored.find(id) != ignored.end())
                                break;
                            cRZAutoRefCount<cSCPlainProperty> property(new cSCPlainProperty(0));
                            property->SetPropertyID(id);
                            property->SetPropertyValue(*value.p);
                            exemplar.properties.AddProperty(*property.p, false);
                        }
                    }
                }
            }
        } else {
            return false;
        }
        if (ok) {
            exemplar.SetDirty(false);
            exemplar.OnLoaded();
        }
        return ok;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0067F1E0
