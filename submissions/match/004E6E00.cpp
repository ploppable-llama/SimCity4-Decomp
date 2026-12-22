#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cGZPersistResourceKey
{
	unsigned type, group, instance;
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other) : type(other.type), group(other.group), instance(other.instance) {}
	bool operator==(const cGZPersistResourceKey &other) const { return type == other.type && group == other.group && instance == other.instance; }
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(T *object) : pointer(object) { if (pointer) pointer->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : pointer(other.pointer) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	void **AsPPVoid()
	{
		if (pointer)
		{
			T *old = pointer;
			pointer = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&pointer);
	}
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != pointer)
		{
			T *old = pointer;
			if (object)
				object->AddRef();
			pointer = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other) { return *this = other.pointer; }
	operator T *() const { return pointer; }
	T *operator->() const { return pointer; }
	T *pointer;
};
struct cIGZFreshnessScore { V1 virtual void AddRef(); virtual void Release(); };
struct cIGZSoundSettings
{
	V4 V4 V1 V1 V1
	virtual void SetType(unsigned type);              // +0x2c
	V4
	virtual void SetGroup(unsigned group);            // +0x40
	V4
	virtual void SetInstance(unsigned instance);      // +0x54
	V4 V4 V1 V1 V1
	virtual void SetTarget(cIGZFreshnessScore *score);   // +0x84
};
struct cIGZSoundRequest
{
	V1 virtual void AddRef(); virtual void Release();
	V1 V1 V1
	virtual cIGZSoundSettings *GetSettings();         // +0x18
};
struct cIGZSoundSystem
{
	V4 V4 V4
	virtual void Submit(cIGZSoundRequest *request);   // +0x30
	virtual bool CreateRequest(unsigned classID, unsigned iid, void **request, int, int, int, int);   // +0x34
};
struct cIGZCOM { V1 V1 V1 virtual bool GetClassObject(unsigned classID, unsigned iid, void **object); };   // +0x0c
cIGZCOM *GetCOM();                                    // 0x0090DDF1
extern cIGZSoundSystem *gSoundSystem;                 // 0x00B21954
struct cFreshnessEntry
{
	bool field_0x0;
	bool field_0x1;
	int field_0x4;
	int field_0x8;
	cGZPersistResourceKey key;                        // +0x0c
	cRZAutoRefCount<cIGZFreshnessScore> score;        // +0x18
	cFreshnessEntry() : field_0x0(false), field_0x1(true), field_0x4(0), field_0x8(0) {}
};
typedef std::list<cFreshnessEntry> FreshnessList;
struct cSC4AudioAmbienceLayer
{
	char pad_0x0[0x180];
	FreshnessList freshnessScores;                    // +0x180
	bool AddFreshnessScore(const cGZPersistResourceKey &key);
};
#pragma code_seg(".text$004E6E00")
bool cSC4AudioAmbienceLayer::AddFreshnessScore(const cGZPersistResourceKey &key)
{
	for (FreshnessList::iterator it = freshnessScores.begin(); it != freshnessScores.end(); ++it)
	{
		if ((*it).key == key)
			return false;
	}
	cRZAutoRefCount<cIGZFreshnessScore> score;
	if (!GetCOM()->GetClassObject(0x3c1cf59e, 0xdc1cf595, score.AsPPVoid()))
		return false;
	cRZAutoRefCount<cIGZSoundRequest> request;
	if (!gSoundSystem->CreateRequest(0x2a2c0384, 0x5b523ba4, request.AsPPVoid(), 0, 0, 0, 0))
		return false;
	request->GetSettings()->SetTarget(score);
	request->GetSettings()->SetType(key.type);
	request->GetSettings()->SetGroup(key.group);
	request->GetSettings()->SetInstance(key.instance);
	gSoundSystem->Submit(request);
	cFreshnessEntry entry;
	entry.score = score;
	entry.key = key;
	freshnessScores.push_back(entry);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
