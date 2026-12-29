// flags: o1
// Persist-database style manager (inferred): dispatches key based requests to
// the segment registered for the key in a hash map at +0x54 (the map is a
// stand-in; find() is the library instance at 0x0096F290).
#include <hash_map>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(cGZPersistResourceKey const &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	bool operator==(cGZPersistResourceKey const &other) const;   // 0x00431180

	uint32_t type;
	uint32_t group;
	uint32_t instance;
};
typedef cGZPersistResourceKey tKey;

// (buckets by instance)
struct ResourceKeyHash
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
	virtual void SetKey(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetGroup() const = 0;
	virtual uint32_t GetInstance() const = 0;
	virtual void SetType(uint32_t value) = 0;
	virtual void SetGroup(uint32_t value) = 0;
	virtual void SetInstance(uint32_t value) = 0;
	virtual uint32_t GetRefCount() = 0;
};

struct tSeg
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual bool S4C(const cGZPersistResourceKey &k);     // +0x4C
	virtual uint32_t S50(const cGZPersistResourceKey &k); // +0x50
	virtual bool S54(const tKey &k, uint32_t a, uint32_t b);   // +0x54
	virtual void v22(); virtual void v23();
	virtual bool S60(void *o);           // +0x60
	virtual void v25();
	virtual bool S68(void *o);           // +0x68
	virtual void v27();
	virtual uint32_t S70(const tKey &k, uint32_t a, uint32_t b);   // +0x70
};

typedef std::hash_map<cGZPersistResourceKey, cIGZPersistResource *, ResourceKeyHash> tMap;


struct tMgr
{
	char pad_0xad[0x44];
	bool open;       // +0x44
	char pad_0x45[0x54 - 0x45];
	tMap map;        // +0x54
	bool DoTestForRecord(const cGZPersistResourceKey &k);
	uint32_t DoGetRecordSize(const cGZPersistResourceKey &k);
	bool DoOpenRecord(const tKey &k, uint32_t a, uint32_t b);
	bool DoCloseRecord(cIGZPersistResource *o);
	bool DoAbortRecord(cIGZPersistResource *o);
	uint32_t DoReadRecord(const tKey &k, uint32_t a, uint32_t b);
};

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();

	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();

protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);

private:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
	{
		criticalSection.Lock();
	}
	virtual ~cRZCriticalSectionHolder()
	{
		criticalSection.Unlock();
	}

private:
	cRZCriticalSection &criticalSection;
};

struct tSegB : cIGZUnknown
{
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void S14() = 0;      // +0x14
	virtual void s6() = 0; virtual void s7() = 0;
	virtual void S20() = 0;      // +0x20
	virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0;
	virtual void s17() = 0;
	virtual uint32_t S48(uint32_t a, uint32_t b) = 0;   // +0x48
};

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<2> { virtual void f(Idx<2>) = 0; virtual void g(Idx<3>) = 0; };

struct tSegP : Fill<26>
{
	virtual uint32_t S68(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // +0x68
};

struct tSegU
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
};

struct tList : cIGZUnknown
{
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual uint32_t Count() = 0;         // +0x1C
	virtual tSegU *Item(uint32_t i) = 0;  // +0x20
};

struct tListIf
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual uint32_t Count();             // +0x1C
};

struct tVec
{
	tSegB **start;
	tSegB **finish;
	tSegB **endOfStorage;
	void Erase(tSegB **first, tSegB **last);   // 0x009A1ADD
};

struct tHash
{
	void Clear();        // 0x0097C1A2
};

struct tMgr3 : tList
{
	char pad_0xad4[4];
	cRZCriticalSection cs;     // +8
	tListIf list;              // +0x10 (own vptr)
	char pad_0x14[0x44 - 0x14];
	bool open;                 // +0x44
	char pad_0xad2[3];
	tVec vec;                  // +0x48
	tHash hash;                // +0x54
	uint32_t SumSegments(uint32_t a, uint32_t b);
	uint32_t SumSegments2(uint32_t a, uint32_t b);
	bool ShutDown();
};


#pragma code_seg(".text$0097E61C")
bool tMgr::DoTestForRecord(const cGZPersistResourceKey &k)
{
	if (open)
	{
		tMap::const_iterator it = map.find(k);
		if (it != map.end())
			return ((tSeg *)it->second)->S4C(k);
	}
	return false;
}

#pragma code_seg(".text$0097E658")
uint32_t tMgr::DoGetRecordSize(const cGZPersistResourceKey &k)
{
	if (open)
	{
		tMap::const_iterator it = map.find(k);
		if (it != map.end())
			return ((tSeg *)it->second)->S50(k);
	}
	return 0;
}

#pragma code_seg(".text$0097E694")
bool tMgr::DoOpenRecord(const tKey &k, uint32_t a, uint32_t b)
{
	if (open)
	{
		tMap::const_iterator it = map.find(k);
		if (it != map.end())
			return ((tSeg *)it->second)->S54(k, a, b);
	}
	return false;
}
#pragma code_seg(".text$0097E6D6")
bool tMgr::DoCloseRecord(cIGZPersistResource *o)
{
	if (open)
	{
		tMap::const_iterator it = map.find(o->GetKey());
		if (it != map.end())
			return ((tSeg *)it->second)->S60(o);
	}
	return false;
}

#pragma code_seg(".text$0097E723")
bool tMgr::DoAbortRecord(cIGZPersistResource *o)
{
	if (open)
	{
		tMap::const_iterator it = map.find(o->GetKey());
		if (it != map.end())
			return ((tSeg *)it->second)->S68(o);
	}
	return false;
}

#pragma code_seg(".text$0097E770")
uint32_t tMgr::DoReadRecord(const cGZPersistResourceKey &k, uint32_t a, uint32_t b)
{
	if (open)
	{
		tMap::const_iterator it = map.find(k);
		if (it != map.end())
			return ((tSeg *)it->second)->S70(k, a, b);
	}
	return 0;
}


#pragma code_seg(".text$0097E351")
uint32_t tMgr3::SumSegments2(uint32_t a, uint32_t b)
{
	uint32_t total = 0;
	uint32_t n = Count();
	for (uint32_t i = 0; i < n; i++)
	{
		tSegP *p = 0;
		if (Item(i)->QueryInterface(0x286D4A6A, (void **)&p))
		{
			total += p->S68(a, b, 0, 1);
			((cIGZUnknown *)p)->Release();
		}
	}
	return total;
}
#pragma code_seg(".text$0097E43D")
uint32_t tMgr3::SumSegments(uint32_t a, uint32_t b)
{
	cRZCriticalSectionHolder h(cs);
	uint32_t n = list.Count();
	uint32_t total = 0;
	for (uint32_t i = 0; i < n; i++)
		total += vec.start[i]->S48(a, b);
	return total;
}

#pragma code_seg(".text$0097E5AB")
bool tMgr3::ShutDown()
{
	cRZCriticalSectionHolder h(cs);
	uint32_t n = list.Count();
	for (uint32_t i = 0; i < n; i++)
	{
		tSegB *s = vec.start[i];
		s->S20();
		s->S14();
		s->Release();
	}
	tVec *v = &vec;
	v->Erase(v->start, v->finish);
	hash.Clear();
	open = false;
	return true;
}
struct tIfX
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5();
	virtual bool S18(uint32_t a, uint32_t b);   // +0x18
	virtual void vfn_0x1c();
	virtual void S20();                          // +0x20
};

struct tObjX : cIGZUnknown
{
	tObjX();                                     // 0x0097212D
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void s3(); 
	virtual bool S10();                          // +0x10
	virtual void S14();                          // +0x14
	virtual void s6(); virtual void s7(); virtual void s8();
	virtual bool S24(uint32_t a);                // +0x24
	char body[0x1C8 - 4];
};

struct tLd
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual int Load(tIfX *p, uint32_t b);       // +0x14
	int LoadWith(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$0097E3B5")
int tLd::LoadWith(uint32_t a, uint32_t b)
{
	int result = -1;
	tObjX *o = new tObjX;
	o->AddRef();
	if (o->S10())
	{
		if (o->S24(a))
		{
			tIfX *p = (tIfX *)((char *)o + 4);
			if (p->S18(1, 1))
			{
				result = Load(p, b);
				p->S20();
			}
		}
		o->S14();
	}
	o->Release();
	return result;
}
// the manager's second interface (+0x10): the lock sits 8 bytes before it
struct tMgrIf
{
	char pad_0xad[0x34];
	bool open;           // +0x34 (object +0x44)
	char pad_0x35[0x44 - 0x35];
	tMap map;            // +0x44 (object +0x54)
	bool GetSeg(const cGZPersistResourceKey &k, cIGZPersistResource **out);
};

#pragma code_seg(".text$0097E7B2")
bool tMgrIf::GetSeg(const cGZPersistResourceKey &k, cIGZPersistResource **out)
{
	cRZCriticalSectionHolder h(*(cRZCriticalSection *)((char *)this - 8));
	bool ok = false;
	if (open)
	{
		tMap::const_iterator it = map.find(k);
		if (it != map.end())
		{
			cIGZPersistResource *r = it->second;
			*out = r;
			r->AddRef();
			ok = true;
		}
	}
	return ok;
}
#pragma code_seg()
