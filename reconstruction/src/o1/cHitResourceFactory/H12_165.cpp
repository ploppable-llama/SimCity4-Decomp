// flags: o1
// cH12Cls5B (vtable 0x00AD40D0; names inferred): the factory of the sound
// property maps. Slot 3 creates a property map for the key a source object
// gives (slot 4 builds the object by key), Slot 6 asks an object for its
// property map and loads it from another, Slot 14 writes a property map
// out to a stream.
#include "gzcom.h"
#include <string.h>
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
#include <new>

template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};

template <class T> struct cH12Ref
{
	T *p;
	cH12Ref() : p(0) {}
	~cH12Ref() { if (p) p->Release(); }
};

struct cKey3 { uint32_t a, b, c; };

// source object that yields its key (slot 3)
struct cISrc : public FillB<cIGZUnknown, 0> {
	virtual const cKey3 *GetKey(cKey3 *buf) = 0;
};

// the property map as the factory sees it
struct cIMap : public cIGZUnknown
{
	virtual void S3() = 0;
	virtual void SetKey(const cKey3 *key) = 0;               // slot 4
	virtual void S5() = 0; virtual void S6() = 0; virtual void S7() = 0; virtual void S8() = 0;
	virtual void S9() = 0; virtual void S10() = 0; virtual void S11() = 0;
	virtual bool Load(cIGZUnknown *src, uint32_t a, uint32_t b) = 0;   // slot 12 (+0x30)
};
struct cIMap13 : public FillB<cIGZUnknown, 10>
{
	virtual bool Copy(cIGZUnknown *src, uint32_t a, uint32_t b) = 0;   // slot 13 (+0x34)
};

// the input / output streams (the same slot numbers, different arguments)
struct cIOut : public cIGZUnknown
{
	virtual void S3() = 0; virtual void S4() = 0;
	virtual bool PutU8(uint8_t v) = 0;       // 5
	virtual void S6() = 0;
	virtual bool PutU16(uint32_t v) = 0;      // 7
	virtual void S8() = 0;
	virtual bool PutU32(uint32_t v) = 0;      // 9
	virtual void S10() = 0; virtual void S11() = 0;
	virtual bool PutFloat(float v) = 0;       // 12
	virtual void S13() = 0; virtual void S14() = 0;
	virtual bool PutString(void *s) = 0;      // 15
};

// the property enumerator
struct cIItem : public FillB<cIGZUnknown, 1>
{
	virtual uint32_t GetType() = 0;          // slot 4
};
struct cIEnum : public cIGZUnknown
{
	virtual void S3() = 0; virtual void S4() = 0; virtual void S5() = 0;
	virtual bool Begin(uint32_t *idx, cIItem **item) = 0;   // 6
	virtual bool Next(uint32_t *idx, cIItem **item) = 0;    // 7
	virtual void S8() = 0; virtual void S9() = 0;
	virtual uint32_t GetCount() = 0;                        // 10
};

// typed values (as in SndValue.cpp; the base has vtable 0x00AD251C)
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
	tSndValue() : value(0) {}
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
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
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

// the string value (0x0094002A destructor, 0x009407F4 constructor from a string)
class cSndStringValue : public cSndValue
{
public:
	cSndStringValue(const cIGZString &text);
	cSndStringValue(const char *text);
	~cSndStringValue();
	virtual bool CopyFrom(const cSndValue *other);
	virtual bool Assign(const cSndValue &other);
	virtual cSndValue *CloneInto(void *buffer) const;
	virtual uint32_t GetType() const;
	virtual uint32_t GetSize() const;
	virtual uint32_t GetDataSize() const;
	virtual int Compare(const cSndValue &other) const;
	virtual int Compare2(const cSndValue &other) const;
private:
	void *value;
};

// input stream and property destination of the reader
struct cIIn : public cIGZUnknown
{
	virtual void S3() = 0; virtual void S4() = 0;
	virtual bool GetU8(uint8_t *v) = 0;       // 5
	virtual void S6() = 0;
	virtual bool GetU16(uint16_t *v) = 0;     // 7
	virtual void S8() = 0;
	virtual bool GetU32(uint32_t *v) = 0;     // 9
	virtual void S10() = 0; virtual void S11() = 0;
	virtual bool GetFloat(float *v) = 0;      // 12
	virtual void S13() = 0; virtual void S14() = 0;
	virtual bool GetString(cIGZString *s) = 0;   // 15
};
struct cIDst : public cIGZUnknown
{
	virtual bool Set(const uint32_t &key, const cSndValue &value) = 0;   // 3
};

// the typed values read through the enumerator (a byte value; a string value)
struct cVB { void *vt; uint8_t value; uint8_t Get() const { return value; } };
template <class T> struct cRefS { T *p; operator T *() const { return p; } };
struct cVS { void *vt; cRefS<void> value; };

// the property maps the factory creates (constructors only; 0x28 or 0x114 bytes)
struct cMapA : public cIGZUnknown { cMapA(const cKey3 *key); virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); char pad_0xad[0x24]; };   // 0x009396D8 (key 0xEBFEE345 / 0xEBFEE349)
struct cMapB : public cIGZUnknown { cMapB(const cKey3 *key); virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); char pad_0xad[0x110]; };   // 0x009402A1 (key 0xA3CD96CF)
struct cMapC : public cIGZUnknown { cMapC(const cKey3 *key); virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); char pad_0xad[0x24]; };   // 0x0094048B (key 0x7B1ACFCD)
struct cMapD : public cIGZUnknown { cMapD(const cKey3 *key); virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); char pad_0xad[0x24]; };   // 0x00939750 (keys 0x0B8D821A, 0x0B9EB87E)
// counted reference (constructor 0x0096E773 adds a reference; no null check on release)
template <class T> struct cH12Held
{
	T *p;
	cH12Held(T *q);
};
// value holders (the stack copies the factory seeds the new map with)
struct cIMapSet : public cIGZUnknown
{
	virtual bool Set(const uint32_t &key, const cSndValue &value) = 0;   // 3
};

// out-of-line smart pointer assignment (0x0094909A) with a plain pointer
struct cH12Ptr
{
	cIGZUnknown *p;
	cH12Ptr() : p(0) {}
	cH12Ptr &operator=(cIGZUnknown *q);   // 0x0094909A
};
// a readable resource (interface 0xC56B8F08); slot 55 (+0xDC) rewinds it
struct cIRd : public FillB<cIGZUnknown, 52> { virtual bool Rewind(uint32_t pos) = 0; };
// the factory (vtable 0x00AD40D0; names inferred)
class cH12Fac
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);        // 0x00975436
	virtual uint32_t AddRef();                                     // 0x00968B60
	virtual uint32_t Release();                                    // 0x0093FF38
	virtual bool CreateInstance(cISrc *src, uint32_t iid, void **out, uint32_t a, uint32_t b);
	virtual bool Slot4(uint32_t key, uint32_t iid, void **out, uint32_t a, uint32_t b);
	virtual void Slot5();                                          // 0x0093877E
	virtual bool Write(cIGZUnknown *a, cIGZUnknown *b);
	virtual void Slot7();                                          // 0x0093FF1B
	virtual void Slot8();                                          // 0x0093FF03
	virtual void Slot9();                                          // 0x0093FEEB
};

// the binary property file reader/writer (vtable 0x00AD40F8, 0xC bytes)
class cISerial : public cIGZUnknown
{
public:
	virtual bool Read(cIIn *a, cIDst *dst) = 0;
	virtual bool Write(cIOut *a, cIEnum *b, uint32_t unused) = 0;
};
class cH12Ser : public cISerial
{
public:
	cH12Ser() : refs(0), version(0) {}
	virtual bool QueryInterface(uint32_t iid, void **out);        // 0x0093FFE8
	virtual uint32_t AddRef();                                     // 0x00968B60
	virtual uint32_t Release();                                    // 0x0093FFD4
	virtual bool Read(cIIn *a, cIDst *dst);
	virtual bool Write(cIOut *a, cIEnum *b, uint32_t unused);
	virtual ~cH12Ser() {}                                          // 0x0094000D (deleting)
	int32_t refs;
	uint16_t version;     // +8
};

// the text property file reader/writer (0x54 bytes, constructor 0x009406CB)
class cH12Txt : public cISerial
{
public:
	cH12Txt();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Read(cIIn *a, cIDst *dst);
	virtual bool Write(cIOut *a, cIEnum *b, uint32_t unused);
	char pad_0xad[0x50];
};
// the primary interface of the property maps (Set at slot 3, a load at slot 12)
struct cIMapX : public cIGZUnknown
{
	virtual bool Set(const uint32_t &key, const cSndValue &value) = 0;   // 3
	virtual void S4() = 0; virtual void S5() = 0; virtual void S6() = 0; virtual void S7() = 0;
	virtual void S8() = 0; virtual void S9() = 0; virtual void S10() = 0; virtual void S11() = 0;
	virtual bool Load3(cIIn *a, uint32_t b, uint32_t c) = 0;             // 12
};
// the key sub-object at +0x18 of the 0x28-byte property maps
struct cMapEmb
{
	void *vt;
	cKey3 key;
	bool Method(cIIn *a, uint32_t b, uint32_t c);   // 0x00940DFF
};

// the object whose method loads a property file (the this pointer is not used)
struct cH12Loader
{
	bool Load(cIIn *s, cIDst *dst);   // 0x009408A5
	bool Save(cIOut *a, cIEnum *b, bool binary);   // 0x00940973
};


#pragma code_seg(".text$00940041")
bool cH12Fac::Write(cIGZUnknown *a, cIGZUnknown *b)
{
	cH12Ref<cIGZUnknown> p;
	if (b->QueryInterface(0xC51B11CB, (void **)&p.p))
	{
		cH12Ref<cIMap13> q;
		a->QueryInterface(0x3B93C5E7, (void **)&q.p);
		return q.p->Copy(p.p, 0, 0);
	}
	return false;
}

#pragma code_seg(".text$009400B2")
bool cH12Fac::CreateInstance(cISrc *src, uint32_t iid, void **out, uint32_t a, uint32_t b)
{
	cKey3 key;
	cH12Ref<cIMap> map;
	if (!Slot4(src->GetKey(&key)->a, 0x3B93C5E7, (void **)&map.p, a, b))
		return false;
	cIMap *m = map.p;
	m->SetKey(src->GetKey(&key));
	cH12Ref<cIGZUnknown> other;
	if (!src->QueryInterface(0x051B11BD, (void **)&other.p))
		return false;
	if (!map.p->QueryInterface(iid, out))
		return false;
	if (!map.p->Load(other.p, a, b))
		return false;
	return true;
}

#pragma code_seg(".text$0094017F")
bool cH12Ser::Write(cIOut *a, cIEnum *b, uint32_t)
{
	uint32_t idx;
	cIItem *item;
	if (!b->Begin(&idx, &item))
		return false;
	if (!a->PutU32(0x2BEA4862))
		return false;
	if (!a->PutU16(1))
		return false;
	if (!a->PutU32(b->GetCount()))
		return false;
	do
	{
		if (!a->PutU32(item->GetType()))
			return false;
		if (!a->PutU32(idx))
			return false;
		bool ok;
		switch (item->GetType())
		{
		case 0xEB61E4F7:
			ok = a->PutU32(((uint32_t *)item)[1]);
			break;
		case 0xCBA908E1:
			ok = a->PutU8(((cVB *)item)->Get());
			break;
		case 0xABC78708:
			ok = a->PutFloat(((float *)item)[1]);
			break;
		case 0x0B8BEA18:
			ok = a->PutString(((cVS *)item)->value);
			break;
		default:
			return false;
		}
		if (!ok)
			return false;
	} while (b->Next(&idx, &item));
	return true;
}
#pragma code_seg(".text$00940DFF")
bool cMapEmb::Method(cIIn *a, uint32_t b, uint32_t c)
{
	cIMapX *m = (cIMapX *)((char *)this - 0x18);
	uint32_t k = 0xFF6F9546;
	tSndValue<uint32_t, 0xEB61E4F7> v(key.c);
	m->Set(k, v);
	if (key.a == 0x0B8D821A)
		return m->Load3(a, b, c);
	return ((cH12Loader *)&v)->Load(a, (cIDst *)m);
}
#pragma code_seg()

#pragma code_seg(".text$00940973")
bool cH12Loader::Save(cIOut *a, cIEnum *b, bool binary)
{
	cH12Ptr p;
	if (binary)
		p = new cH12Ser;
	else
		p = new cH12Txt;
	cISerial *o = *(cISerial * volatile *)&p.p;
	bool r = o->Write(a, b, 0);
	o->Release();
	return r;
}
#pragma code_seg()
