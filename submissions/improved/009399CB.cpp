// flags: o1
// cHitMan::Init (vtable 0x00AD2A40 slot 8): once per object, sets up the
// sound property maps (three handler objects built from a GUID triple),
// registers them with the resource service and fills the first and third map
// with the default properties from two tables. Names inferred.
#include "gzcom.h"

typedef unsigned int size_t;
void *operator new(size_t size);   // 0x005E55E0

// typed property value temporary (vtables 0x00AD25FC / base 0x00AD251C, as in SndValue.cpp)
class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue(T v) : value(v) {}
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const;
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}

	T value;
};
typedef tSndValue<uint32_t, 0xEB61E4F7> cSndUint32Value;

struct Triple { uint32_t a, b, c; };

// property map interface of the handler objects
class cISndPropMap
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);                // +0x00
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetProperty(const uint32_t &key, const cSndValue &value);   // +0x0C
};
struct cPropMapKeyed3A : public cISndPropMap { cPropMapKeyed3A(const Triple *t); char pad_0x4[0x24]; };   // 0x009396D8
struct cPropMapKeyed3B : public cISndPropMap { cPropMapKeyed3B(const Triple *t); char pad_0x4[0x24]; };   // 0x00939750

class cIResService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void Register(const Triple *id, cISndPropMap *map);   // +0x20
};
// the resource service holder
struct cResPtr
{
	cResPtr();    // 0x004496C0
	~cResPtr();   // 0x004495C0
	cIResService *p;
};
struct cSvcPtr
{
	cSvcPtr();    // 0x004302E0
	~cSvcPtr();   // 0x00430310
	void *p;
};

struct cPropMapRef { cISndPropMap *p; void **AsPPVoid(); };   // 0x004F20A0
struct cObjRef { cIGZUnknown *p; void **AsPPVoid(); };        // 0x00874DA3

struct sListAlloc { sListAlloc() {} };
struct sHitListBase   // TODO(layout): a list head built by 0x004F5A00
{
	sHitListBase(const sListAlloc &a);   // 0x004F5A00
	void *head;
};
struct sHitList : public sHitListBase
{
	sHitList(const sListAlloc &a = sListAlloc()) : sHitListBase(a) {}
};

struct sPropInit { uint32_t key; uint32_t value; };
extern sPropInit kHitPropsA[54];   // 0x00B16B38
extern sPropInit kHitPropsB[29];   // 0x00B16CE8

class cIHitDirectory
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void Attach(void *item);   // +0x4C
};

// TODO(layout): only the members used here; vptrs at +0 and +4 are padding.
class cHitMan
{
public:
	bool Init();

	void *vptr0;
	void *vptr4;
	char pad_0x8[0x14];
	cIHitDirectory dir;          // +0x1C
	bool inited;                 // +0x20
	char pad_0x21[0x0b];
	void *svc;                   // +0x2C
	sHitList *list;              // +0x30
	char pad_0x34[0x10];
	cPropMapRef map1;            // +0x44
	cObjRef obj1;                // +0x48
	cPropMapRef map2;            // +0x4C
	cObjRef obj2;                // +0x50
	cPropMapRef map3;            // +0x54
	cObjRef obj3;                // +0x58
	char pad_0x5c[0x80];
	char itemDC[0x20];           // +0xDC
	char itemFC[0x20];           // +0xFC
};

#pragma code_seg(".text$009399CB")
bool cHitMan::Init()
{
	if (!inited)
	{
		dir.Attach(itemDC);
		dir.Attach(itemFC);
		cSvcPtr service;
		svc = service.p;
		list = new sHitList;

		{
			Triple id = { 0xEBFEE345, 0xFC45CAF7, 0x0BFD8404 };
			cISndPropMap *propMap = new cPropMapKeyed3A(&id);
			propMap->QueryInterface(0x456B8F1D, map1.AsPPVoid());
			cResPtr res;
			res.p->Register(&id, map1.p);
			cISndPropMap *registered = map1.p;
			registered->QueryInterface(0xEBB10CDD, obj1.AsPPVoid());
		}
		{
			Triple id = { 0x0B8D821A, 0xFC45CAF7, 0xAB903A1B };
			cISndPropMap *propMap = new cPropMapKeyed3B(&id);
			propMap->QueryInterface(0x456B8F1D, map2.AsPPVoid());
			cResPtr res;
			res.p->Register(&id, map2.p);
			cISndPropMap *registered = map2.p;
			registered->QueryInterface(0xEBB10CDD, obj2.AsPPVoid());
			for (int i = 0; i < 54; i++)
			{
				uint32_t key = kHitPropsA[i].key;
				propMap->SetProperty(key, cSndUint32Value(kHitPropsA[i].value));
			}
		}
		{
			Triple id = { 0xEBFEE345, 0xFC45CAF7, 0xCB954E2C };
			cISndPropMap *propMap = new cPropMapKeyed3B(&id);
			propMap->QueryInterface(0x456B8F1D, map3.AsPPVoid());
			cResPtr res;
			res.p->Register(&id, map3.p);
			cISndPropMap *registered = map3.p;
			registered->QueryInterface(0xEBB10CDD, obj3.AsPPVoid());
			{
				uint32_t key = 0xFF4C97BE;
				propMap->SetProperty(key, cSndUint32Value(0));
			}
			for (uint32_t i = 0; i < 29; i++)
			{
				uint32_t key = kHitPropsB[i].key;
				propMap->SetProperty(key, cSndUint32Value(kHitPropsB[i].value));
			}
		}
		inited = true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 009399CB
