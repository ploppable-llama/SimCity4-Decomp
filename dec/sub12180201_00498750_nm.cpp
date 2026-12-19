//@@block 00498750
#include <string>
#include <list>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5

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

class cSC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual int vfn_0x104();
};

struct CityNode { CityNode *next; CityNode *prev; cSC4City *city; };
struct CityList
{
	CityNode *head;
	void Clear();   // 0x00411DF0
};

class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(int size);
	virtual void Deallocate(void *p);
};
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void *out);
};
struct AllocatorRef { cIGZAllocatorService *p; bool Release();   /* 0x00411870 */ };
cIGZFramework *RZGetFramework();
extern cIGZAllocatorService *DAT_00b207e0;

__forceinline cIGZAllocatorService *GetAllocator()
{
	if (DAT_00b207e0 == 0) {
		AllocatorRef ref;
		ref.p = 0;
		cIGZFramework *fw = RZGetFramework();
		if (fw != 0)
			fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
		DAT_00b207e0 = ref.p;
		ref.Release();
	}
	return DAT_00b207e0;
}

class cISC4Region
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZString *GetName();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void GetCities(CityList *out);
};

struct RegionVec
{
	cISC4Region **b, **e, **c;
	int size() const { return e - b; }
	void Erase(cISC4Region **first, cISC4Region **last);   // 0x00527180
	void PushBack(cISC4Region *const *r);                   // 0x00442E40
};

class cSC4TutorialRegistry
{
public:
	cRZString GetDefDir(long language);   // 0x004B6F60
};
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cSC4TutorialRegistry *GetTutorialRegistry();
	virtual bool vfn_0xc8();
};
class cIGZLanguageManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual long GetLanguage();
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00();
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type);
};
extern cISC4App *DAT_00b43c94;
extern cIGZLanguageManager *DAT_00b43c98;
extern cIGZMessageServer2 *DAT_00b43ccc;

void StaticInit_498160();

class cSC4NationBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool Init();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool GetIndexOfCurrentRegionSettingInPreferences(int *idx);
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void ResetTutorialCities();
};
class cIGZSerializable
{
public:
	virtual void vfn_0x00();
};

class cSC4Nation : public cSC4NationBase, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	bool Init();
	void ReadRegionTunables();   // 0x00497B90
	bool LoadRegions();          // 0x00497CF0
	bool LoadTutorialRegions();  // 0x004985A0

	bool mbInitialized;
	char pad_0x10[4];
	RegionVec mRegions;
	int mActiveRegion;
};
cISC4Region *CreateDefaultRegion();
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void*, const void*, unsigned);
void* RZSTLAlloc(unsigned);
void RZSTLFree(void*);
void ThrowLen(const char*);
extern "C" void* memmove(void*, const void*, unsigned);
extern void *VT_a80810[];
// cRZString layout, built inline (the real class's inline ctor schedules differently here)
struct RZ { void* vt; char* b; char* e; char* c; int rc; void MakeLower(); /* 0x0090EAC5 */ };
__forceinline void MakeLowerName(RZ* t, cIGZString* r)
{
    int len = r->Strlen();
    const char* first = r->Data();
    const char* last = first + len;
    int n = last - first;
    unsigned sz = n + 1;
    char* q;
    t->b = 0;
    t->e = 0;
    t->c = 0;
    if (sz <= 0xffffffffu && sz > 0) {
        q = (char*)RZSTLAlloc(sz);
        t->b = q;
        t->e = q;
        t->c = q + sz;
    } else {
        ThrowLen("basic_string");
        q = t->b;
    }
    if (last != first) {
        memmove(q, first, n);
        q += n;
    }
    t->e = q;
    *q = 0;
    t->vt = VT_a80810;
    t->rc = 0;
    t->MakeLower();
}

#pragma code_seg(".text$00498750")
bool cSC4Nation::Init()
{
	if (!mbInitialized) {
		mbInitialized = true;
		StaticInit_498160();
		ReadRegionTunables();
		mRegions.Erase(mRegions.b, mRegions.e);
		if (!LoadRegions() && !LoadTutorialRegions()) {
			cISC4Region *region = CreateDefaultRegion();
			cISC4Region *ref = region;
			if (region)
				region->AddRef();
			mRegions.PushBack(&ref);
			if (region)
				region->Release();
		}
		int count = mRegions.size();
		cSC4TutorialRegistry *registry = DAT_00b43c94->GetTutorialRegistry();
		cRZString defName(registry->GetDefDir(DAT_00b43c98->GetLanguage()));
		mActiveRegion = -1;
		int index;
		if (GetIndexOfCurrentRegionSettingInPreferences(&index)) {
			mActiveRegion = index;
		} else {
			// regions with at least one established city
			std::list<int> candidates;
			for (int i = 0; i < count; i++) {
				if (mActiveRegion < 0)
					mActiveRegion = i;
				if (mRegions.b[i]->vfn_0x20()) {
					CityList cities;
					cities.head = 0;
					CityNode *h = (CityNode *)GetAllocator()->Allocate(sizeof(CityNode));
					h->next = h;
					h->prev = h;
					cities.head = h;
					mRegions.b[i]->GetCities(&cities);
					for (CityNode *n = cities.head->next; n != cities.head; n = n->next) {
						if (n->city->vfn_0x104() != -1) {
							candidates.push_back(i);
							break;
						}
					}
					mRegions.b[i]->vfn_0x24();
					cities.Clear();
					CityNode *head = cities.head;
					GetAllocator()->Deallocate(head);
				}
			}
			while (!candidates.empty()) {
				int idx = candidates.front();
				candidates.pop_front();
				cIGZString *regionName = mRegions.b[idx]->GetName();
				cRZString name(regionName->Data(), regionName->Strlen());
				name.MakeLower();
				if (defName == name) {
					mActiveRegion = idx;
					break;
				}
			}
		}
		bool noActive;
		if (mActiveRegion >= 0 && mRegions.b[mActiveRegion]->vfn_0x20())
			noActive = false;
		else
			noActive = true;
		cIGZMessageServer2 *ms = DAT_00b43ccc;
		if (ms) {
			ms->AddNotification(this, 0x26d31ec1);
			ms->AddNotification(this, 0x26d31ec2);
			ms->AddNotification(this, 0xac3b3fa6);
		}
		bool found = false;
		if (noActive) {
			ResetTutorialCities();
		} else {
			int n = mRegions.e - mRegions.b;
			for (int i = 0; i < n; i++) {
				if (found)
					break;
				RZ name;
				MakeLowerName(&name, mRegions.b[i]->GetName());
				found = defName.size() == (unsigned)(name.e - name.b) && memcmp(defName.data(), name.b, defName.size()) == 0;
				name.vt = VT_a80810;
				if (name.b)
					RZSTLFree(name.b);
			}
			if (!found && DAT_00b43c94->vfn_0xc8())
				ResetTutorialCities();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best draft registered the three notifications in the wrong order (ec2, ac3b3fa6, ec1; original ec1, ec2, ac3b3fa6), set the active region to the region count instead of the matched index in the candidate loop, and never initialised the city list head's next link
// improves: 00498750
