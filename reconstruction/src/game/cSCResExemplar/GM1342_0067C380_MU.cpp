//@@block 0067C380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I67_0067C380 { V1 V1 virtual void Release(); V1 V1 virtual void S14(int); V4 V1 virtual void S2c(int); V4 virtual void S40(int); V16 V1 V1 V1 virtual void S90(int); };
struct C67_0067C380 { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, I67_0067C380**); };
struct Q67_0067C380 { V4 virtual void Post(I67_0067C380*, int); };
struct M67_0067C380 { V4 V1 virtual bool Get(unsigned, unsigned, Q67_0067C380**); };
struct SP67_0067C380 { Q67_0067C380* p; void Dtor(); };
struct S67_0067C380 { int m0; int m4; int m8; };
C67_0067C380* FUN_0090ddf1_0067C380();
M67_0067C380* FUN_008793ec_0067C380();
#pragma code_seg(".text$0067C380")
static __declspec(noinline) void FUN_0067c380_0067C380(int a, S67_0067C380* s, int e)
{
    I67_0067C380* p;
    if (FUN_0090ddf1_0067C380()->GetClassObject(0x46df45e7, 0x65297976, &p)) {
        SP67_0067C380 sp;
        sp.p = 0;
        M67_0067C380* m = FUN_008793ec_0067C380();
        if (m) m->Get(0x4fa845b, 0x652294c7, &sp.p);
        p->S14(a);
        p->S2c(s->m4);
        p->S40(s->m8);
        if (e) p->S90(e);
        sp.p->Post(p, 0);
        p->Release();
        sp.Dtor();
    }
}
#pragma code_seg()
struct O67_0067C380 { V1 virtual void AddRef(); virtual void Release(); };
struct W67_0067C380 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad_0xad4[0x2c];
    O67_0067C380* m30;
    void SetParent(O67_0067C380* o, bool notify);
};
#pragma code_seg(".text$0067C430")
void W67_0067C380::SetParent(O67_0067C380* o, bool notify)
{
    if (o != m30) {
        if (o) o->AddRef();
        if (m30) m30->Release();
        m30 = o;
        Changed(0);
        if (notify) {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)this);
        }
    }
}
#pragma code_seg()

//@@block 0067C510
#pragma code_seg()
struct W67_0067C510 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad_0xad4[0x2c];
    O67_0067C380* m30;
    void SetCohort(O67_0067C380* o, bool notify);
};
#pragma code_seg(".text$0067C510")
void W67_0067C510::SetCohort(O67_0067C380* o, bool notify)
{
    if (o != m30) {
        if (o) o->AddRef();
        if (m30) m30->Release();
        m30 = o;
        Changed(0);
        if (notify) {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0xc53d10aa, &s, (int)this);
        }
    }
}
#pragma code_seg()

#include <vector>
#include <algorithm>
#pragma code_seg()
struct W67_0067C380_0067DA00 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad4[0x2c];
    O67_0067C380* m30;
    void Set(O67_0067C380* o, bool notify);
};
#pragma code_seg()
#pragma code_seg()
struct W67_0067C510_0067DA00 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad4[0x2c];
    O67_0067C380* m30;
    void SetCohort(O67_0067C380* o, bool notify);
};
#pragma code_seg()
struct Prop5_0067DA00 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual unsigned GetID(); };
struct Ref5_0067DA00 {
    Prop5_0067DA00 *p;
    Ref5_0067DA00() : p(0) {}
    Ref5_0067DA00 &operator=(Prop5_0067DA00 *o);          // 0x5447B0
};
struct Pair5_0067DA00 { unsigned id; Ref5_0067DA00 ref; };
struct Less5_0067DA00 { Less5_0067DA00() {} bool operator()(const Pair5_0067DA00 &a, const Pair5_0067DA00 &b) const { return a.id < b.id; } };
struct Prim5_0067DA00 { V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380 *); char pad[0x18]; };
struct Holder5_0067DA00 {
    virtual void AddProperty(Prop5_0067DA00 *p, bool notify);
    char pad[0x14];
    std::vector<Pair5_0067DA00> v;
    void Check(Prop5_0067DA00 *p, bool notify);  // 0x5FF6D0
};
struct Outer5_0067DA00 : Prim5_0067DA00, Holder5_0067DA00 {
    void AddProperty(Prop5_0067DA00 *p, bool notify);
};
#pragma code_seg(".text$0067DA00")
void Outer5_0067DA00::AddProperty(Prop5_0067DA00 *p, bool notify)
{
    if (p)
    {
        Check(p, notify);
        unsigned id = p->GetID();
        Pair5_0067DA00 pr;
        pr.id = id;
        std::vector<Pair5_0067DA00>::iterator end = v.end();
        std::vector<Pair5_0067DA00>::iterator it = std::lower_bound(v.begin(), end, pr, Less5_0067DA00());
        if (it == end || it->id != id)
        {
            p->AddRef();
            pr.ref.p = p;
            v.insert(it, pr);
        }
        else
            it->ref = p;
        if (notify)
        {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)this);
        }
        if (pr.ref.p)
            pr.ref.p->Release();
    }
}
#pragma code_seg()
struct Outer5b_0067DA00 : Prim5_0067DA00, Holder5_0067DA00 {
    void AddProperty(Prop5_0067DA00 *p, bool notify);
};
#pragma code_seg(".text$0067DCE0")
void Outer5b_0067DA00::AddProperty(Prop5_0067DA00 *p, bool notify)
{
    if (p)
    {
        Check(p, notify);
        unsigned id = p->GetID();
        Pair5_0067DA00 pr;
        pr.id = id;
        std::vector<Pair5_0067DA00>::iterator end = v.end();
        std::vector<Pair5_0067DA00>::iterator it = std::lower_bound(v.begin(), end, pr, Less5_0067DA00());
        if (it == end || it->id != id)
        {
            p->AddRef();
            pr.ref.p = p;
            v.insert(it, pr);
        }
        else
            it->ref = p;
        if (notify)
        {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0xc53d10aa, &s, (int)this);
        }
        if (pr.ref.p)
            pr.ref.p->Release();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSCResExemplar/GM1342_0067C380_MU.cpp
// merge-vas: 0067DA00 0067DCE0

//@@block 0067C380
#pragma code_seg()
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
class cISCProperty_0067C6C0;
class cISCPropertyHolder_0067C6C0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool HasProperty(uint32_t id) = 0;                     // +0x0c
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISCProperty_0067C6C0 *GetProperty(uint32_t id) = 0;            // +0x24
};
class cISCResExemplarCohort_0067C6C0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISCPropertyHolder_0067C6C0 *AsISCPropertyHolder() = 0;            // +0x24
};
// smart pointer whose assignment is not inlined
class cPropertyRef_0067C6C0
{
public:
	cPropertyRef_0067C6C0 &operator=(cISCProperty_0067C6C0 *property);               // 0x005447B0

	cISCProperty_0067C6C0 *object;
};
struct tPropertyEntry_0067C6C0
{
	// codegen-only: assigning to the member directly swaps ebx and ebp in both callers (26 lines)
	void SetProperty(cISCProperty_0067C6C0 *newProperty) { property = newProperty; }

	uint32_t id;
	cPropertyRef_0067C6C0 property;
};
struct tPropertyKey_0067C6C0
{
	tPropertyKey_0067C6C0(uint32_t propertyId) : field_0x04(0) { id = propertyId; }
	uint32_t id;
	int field_0x04;
};
struct tPropertyLess_0067C6C0
{
	tPropertyLess_0067C6C0() {}
	bool operator()(const tPropertyEntry_0067C6C0 &entry, const tPropertyKey_0067C6C0 &key) const { return entry.id < key.id; }
};
class cSCPropertyHolder_0067C6C0
{
public:
	virtual bool RemoveProperty(uint32_t id, bool notify);         // 0x005FEBC0

	char pad_0x04[0x10];
	cISCResExemplarCohort_0067C6C0 *cohort;                                       // +0x14
	std::vector<tPropertyEntry_0067C6C0> properties;                        // +0x18
};
class cGZPersistResource_0067C6C0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetKey(S67_0067C380 *key);                   // +0x2c
	char pad_0x04[0x18];
};
class cSCResExemplarCohort_0067C6C0 : public cGZPersistResource_0067C6C0, public cSCPropertyHolder_0067C6C0
{
public:
	virtual bool RemoveProperty(uint32_t id, bool notify);
};
class cSCResExemplar_0067C6C0 : public cGZPersistResource_0067C6C0, public cSCPropertyHolder_0067C6C0
{
public:
	virtual bool RemoveProperty(uint32_t id, bool notify);
};
#pragma code_seg(".text$0067C6C0")
// Removes a property. If the cohort has one with the same id, its property takes the place of the removed one.
bool cSCResExemplarCohort_0067C6C0::RemoveProperty(uint32_t id, bool notify)
{
	if (cSCPropertyHolder_0067C6C0::RemoveProperty(id, notify))
	{
		std::vector<tPropertyEntry_0067C6C0>::iterator last = properties.end();
		std::vector<tPropertyEntry_0067C6C0>::iterator entry = std::lower_bound(properties.begin(), last, tPropertyKey_0067C6C0(id), tPropertyLess_0067C6C0());
		if (entry != last && entry->id == id)
		{
			if (cohort && cohort->AsISCPropertyHolder()->HasProperty(id))
				entry->SetProperty(cohort->AsISCPropertyHolder()->GetProperty(id));
			else
				properties.erase(entry);
		}
		if (notify)
		{
			S67_0067C380 key;     // type, group, instance
			key.m0 = 0;
			key.m4 = 0;
			key.m8 = 0;
			GetKey(&key);
			FUN_0067c380_0067C380(0x853d11f1, &key, (int)this);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$0067C8C0")
bool cSCResExemplar_0067C6C0::RemoveProperty(uint32_t id, bool notify)
{
	if (cSCPropertyHolder_0067C6C0::RemoveProperty(id, notify))
	{
		std::vector<tPropertyEntry_0067C6C0>::iterator last = properties.end();
		std::vector<tPropertyEntry_0067C6C0>::iterator entry = std::lower_bound(properties.begin(), last, tPropertyKey_0067C6C0(id), tPropertyLess_0067C6C0());
		if (entry != last && entry->id == id)
		{
			if (cohort && cohort->AsISCPropertyHolder()->HasProperty(id))
				entry->SetProperty(cohort->AsISCPropertyHolder()->GetProperty(id));
			else
				properties.erase(entry);
		}
		if (notify)
		{
			S67_0067C380 key;     // type, group, instance
			key.m0 = 0;
			key.m4 = 0;
			key.m8 = 0;
			GetKey(&key);
			FUN_0067c380_0067C380(0xc53d10aa, &key, (int)this);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-vas: 0067C6C0 0067C8C0

//@@block 0067C380
#pragma code_seg()
class cISCProperty_0067C7B0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetPropertyID() = 0;                          // +0x0c
};
class cISCPropertyHolder_0067C7B0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool HasProperty(uint32_t id) = 0;                     // +0x0c
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISCProperty_0067C7B0 *GetProperty(uint32_t id) = 0;            // +0x24
};
class cISCResExemplar_0067C7B0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void GetKey(S67_0067C380 *key) = 0;                   // +0x2c
};
class cISCResExemplarCohort_0067C7B0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outInterface) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISCPropertyHolder_0067C7B0 *AsISCPropertyHolder() = 0;          // +0x24
	virtual void vfn_0x28() = 0;
	virtual void GetKey(S67_0067C380 *key) = 0;                    // +0x2c
};
// smart pointer with a copy constructor and an assignment that tests for itself
class cPropertyRef_0067C7B0
{
public:
	cPropertyRef_0067C7B0() : object(0) {}
	cPropertyRef_0067C7B0(const cPropertyRef_0067C7B0 &other) : object(other.object)
	{
		if (object)
			object->AddRef();
	}
	~cPropertyRef_0067C7B0()
	{
		if (object)
			object->Release();
	}
	cPropertyRef_0067C7B0 &operator=(cISCProperty_0067C7B0 *property)
	{
		cISCProperty_0067C7B0 *old = object;
		if (property != old)
		{
			if (property)
				property->AddRef();
			object = property;
			if (old)
				old->Release();
		}
		return *this;
	}
	cPropertyRef_0067C7B0 &operator=(const cPropertyRef_0067C7B0 &other)
	{
		if (&other != this)
			*this = other.object;
		return *this;
	}

	cISCProperty_0067C7B0 *object;
};
struct tPropertyEntry_0067C7B0
{
	uint32_t id;
	cPropertyRef_0067C7B0 property;
};
class cSCPropertyHolder_0067C7B0
{
public:
	virtual void RemoveAllProperties(bool notify);                 // 0x005FF3C0

	char pad_0x04[4];
	std::vector<tPropertyEntry_0067C7B0> ownProperties;                     // +0x08
	cISCResExemplarCohort_0067C7B0 *cohort;                                 // +0x14
	std::vector<tPropertyEntry_0067C7B0> properties;                        // +0x18
};
class cGZPersistResource_0067C7B0 { public: virtual void vfn_0x00(); char pad_0x04[0x14]; };   // vtable 0x00AD8BEC, not used here
class cSCResExemplarCohort_0067C7B0 : public cISCResExemplarCohort_0067C7B0, public cGZPersistResource_0067C7B0, public cSCPropertyHolder_0067C7B0   // property holder at +0x1c
{
public:
	virtual void RemoveAllProperties(bool notify);
};
// A property that the cohort has too gets the cohort's value, every other one is removed.
// The loop goes on with a second iterator, "entry = next" in the for header as in the matched 0x006D2A20 (not exact without it) and
// "next = erase(entry)" as in the matched 0x0050F2C0. With ++entry in the first arm cl keeps entry + 8 as a second loop variable,
// which the original does not have.
#pragma code_seg(".text$0067C7B0")
void cSCResExemplarCohort_0067C7B0::RemoveAllProperties(bool notify)
{
	bool changed = !ownProperties.empty();
	cSCPropertyHolder_0067C7B0::RemoveAllProperties(notify);
	for (std::vector<tPropertyEntry_0067C7B0>::iterator entry = properties.begin(), next; entry != properties.end(); entry = next)
	{
		if (cohort && cohort->AsISCPropertyHolder()->HasProperty(entry->id))
		{
			entry->property = cohort->AsISCPropertyHolder()->GetProperty(entry->id);
			next = entry + 1;
		}
		else
			next = properties.erase(entry);
	}
	if (changed && notify)
	{
		S67_0067C380 key;     // type, group, instance
		key.m0 = 0;
		key.m4 = 0;
		key.m8 = 0;
		GetKey(&key);
		FUN_0067c380_0067C380(0x853d11f1, &key, reinterpret_cast<int>(this));
	}
}
#pragma code_seg()
class cSCResExemplar_0067C7B0 : public cISCResExemplar_0067C7B0, public cGZPersistResource_0067C7B0, public cSCPropertyHolder_0067C7B0   // property holder at +0x1c
{
public:
	virtual void RemoveAllProperties(bool notify);
};
#pragma code_seg(".text$0067C9B0")
void cSCResExemplar_0067C7B0::RemoveAllProperties(bool notify)
{
	bool changed = !ownProperties.empty();
	cSCPropertyHolder_0067C7B0::RemoveAllProperties(notify);
	for (std::vector<tPropertyEntry_0067C7B0>::iterator entry = properties.begin(), next; entry != properties.end(); entry = next)
	{
		if (cohort && cohort->AsISCPropertyHolder()->HasProperty(entry->id))
		{
			entry->property = cohort->AsISCPropertyHolder()->GetProperty(entry->id);
			next = entry + 1;
		}
		else
			next = properties.erase(entry);
	}
	if (changed && notify)
	{
		S67_0067C380 key;     // type, group, instance
		key.m0 = 0;
		key.m4 = 0;
		key.m8 = 0;
		GetKey(&key);
		FUN_0067c380_0067C380(0xc53d10aa, &key, reinterpret_cast<int>(this));
	}
}
#pragma code_seg()
// merge-vas: 0067C7B0 0067C9B0
