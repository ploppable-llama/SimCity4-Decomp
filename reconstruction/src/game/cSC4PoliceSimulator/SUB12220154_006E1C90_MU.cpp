// cSC4PoliceSimulator_006E1C90::EndJailbreak (006E1C90)
#include <stddef.h>
#include <new>
#include <list>
#include <algorithm>
#include <string>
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
// List allocator on the game's allocator service (as in submissions/match/0048D800.cpp).
struct cIGZFramework {
	virtual void vfn_0x00_006E1C90(); virtual void vfn_0x04_006E1C90(); virtual void vfn_0x08_006E1C90(); virtual void vfn_0x0c_006E1C90(); virtual void vfn_0x10_006E1C90();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006E1C90 {
	virtual void vfn_0x00_006E1C90(); virtual void vfn_0x04_006E1C90(); virtual void vfn_0x08_006E1C90();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006E1C90 { cIGZAllocatorService_006E1C90 *p; ~AllocHold_006E1C90(); };   // 0x411870
extern cIGZAllocatorService_006E1C90 *gListAllocService_006E1C90;   // 0xB207E4

template <class T> class ListAlloc_006E1C90
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006E1C90<U> other; };
	ListAlloc_006E1C90() {}
	ListAlloc_006E1C90(const ListAlloc_006E1C90 &) {}
	template <class U> ListAlloc_006E1C90(const ListAlloc_006E1C90<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006E1C90 *Service_006E1C90()
	{
		if (gListAllocService_006E1C90 == 0)
		{
			AllocHold_006E1C90 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006E1C90 = hold.p;
		}
		return gListAllocService_006E1C90;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006E1C90()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006E1C90()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006E1C90<T> &, const ListAlloc_006E1C90<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006E1C90<T> &, const ListAlloc_006E1C90<U> &) { return false; }

// Virtual slots without a known role are named after their vtable offset.
#define SLOT_006E1C90(n) virtual void vfn_0x##n();
#define SLOT4_006E1C90(n) SLOT_006E1C90(n##0) SLOT_006E1C90(n##4) SLOT_006E1C90(n##8) SLOT_006E1C90(n##c)

class cISC4Occupant_006E1C90
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cGZMessage
{
public:
	cGZMessage();                                    // 0x009134D6
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT_006E1C90(0c) SLOT_006E1C90(10)
	virtual void SetType(uint32_t type);             // +0x14
	SLOT_006E1C90(18) SLOT_006E1C90(1c) SLOT4_006E1C90(2)
	virtual void SetData1(void *data);               // +0x30
	SLOT_006E1C90(34) SLOT_006E1C90(38) SLOT_006E1C90(3c) SLOT4_006E1C90(4) SLOT4_006E1C90(5) SLOT4_006E1C90(6) SLOT4_006E1C90(7) SLOT_006E1C90(80)
	virtual void SetData2(void *data);               // +0x84
	static void *operator new(size_t size);          // 0x009133DA

	char pad_0x04[0x28];                             // TODO(layout): only the size (0x2c) is known
};
class cIGZMessageServer_006E1C90
{
public:
	SLOT4_006E1C90(0)
	virtual void MessagePost(cGZMessage *message, int flags);   // +0x10
};
class cISC4SituationManager_006E1C90   // TODO(layout): the interface name is not known
{
public:
	SLOT4_006E1C90(0) SLOT4_006E1C90(1) SLOT4_006E1C90(2)
	virtual void EndSituation(const cRZString &name, cISC4Occupant_006E1C90 *occupant);   // +0x30
};
class cISC4App_006E1C90
{
public:
	SLOT4_006E1C90(0) SLOT4_006E1C90(1) SLOT4_006E1C90(2) SLOT4_006E1C90(3) SLOT4_006E1C90(4) SLOT4_006E1C90(5) SLOT4_006E1C90(6) SLOT4_006E1C90(7) SLOT4_006E1C90(8) SLOT4_006E1C90(9) SLOT4_006E1C90(a)
	SLOT_006E1C90(b0) SLOT_006E1C90(b4) SLOT_006E1C90(b8)
	virtual cISC4SituationManager_006E1C90 *GetLuaInterpreter();       // +0xbc
};
extern cISC4App_006E1C90 *gSC4App_006E1C90;                            // 0x00B43CEC
extern const char *kJailbreakSituation_006E1C90;              // 0x00B0D3F4, "jailbreak"

typedef std::list<cISC4Occupant_006E1C90 *, ListAlloc_006E1C90<cISC4Occupant_006E1C90 *> > tOccupantList_006E1C90;
class cSC4PoliceSimulator_006E1C90   // TODO(layout)
{
public:
	SLOT4_006E1C90(0) SLOT4_006E1C90(1) SLOT4_006E1C90(2) SLOT4_006E1C90(3) SLOT4_006E1C90(4) SLOT4_006E1C90(5) SLOT4_006E1C90(6) SLOT4_006E1C90(7) SLOT_006E1C90(80)
	virtual bool IsJail_006E1C90(cISC4Occupant_006E1C90 *occupant);    // +0x84
	SLOT_006E1C90(88) SLOT_006E1C90(8c) SLOT4_006E1C90(9) SLOT_006E1C90(a0)
	virtual bool EndJailbreak(cISC4Occupant_006E1C90 *jail);  // +0xa4

	char pad_0x04[0x6c];
	cIGZMessageServer_006E1C90 *messageServer;                // +0x70
	char pad_0x74[0xf0];
	tOccupantList_006E1C90 jailbreaks;                        // +0x164
};
#pragma code_seg(".text$006E1C90")
bool cSC4PoliceSimulator_006E1C90::EndJailbreak(cISC4Occupant_006E1C90 *jail)
{
	if (jail && IsJail_006E1C90(jail))
	{
		cISC4SituationManager_006E1C90 *situations = gSC4App_006E1C90->GetLuaInterpreter();
		if (situations)
			situations->EndSituation(kJailbreakSituation_006E1C90, jail);
		tOccupantList_006E1C90::iterator it = jailbreaks.begin();
		for (; it != jailbreaks.end(); ++it)
		{
			if (jail == *it)
				break;
		}
		if (it != jailbreaks.end())
		{
			cGZMessage *message = new cGZMessage;
			if (message)
				message->AddRef();
			message->SetType(0x2a614892);
			message->SetData1(this);
			message->SetData2(jail);
			messageServer->MessagePost(message, 0);
			jailbreaks.erase(it);
			jail->Release();
			message->Release();
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
