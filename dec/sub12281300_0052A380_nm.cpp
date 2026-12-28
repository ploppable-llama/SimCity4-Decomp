#include <algorithm>
#include <list>
#include <vector>
#include <hash_set>
typedef unsigned int uint32_t;

class cISC4Automaton
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool CheckAutomataFlag(uint32_t flag);   // +0x7c
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual int GetBehavior();                       // +0xec
};

class cISC4CitySituationAdvice
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const std::vector<uint32_t> &GetAutomataGroups();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual bool IsAutomatonRelevant(cISC4Automaton *automaton);   // +0xd4
};

struct cAutomatonHash
{
	size_t operator()(const cISC4Automaton *automaton) const { return reinterpret_cast<size_t>(automaton); }
};
typedef std::hash_set<cISC4Automaton *, cAutomatonHash> cAutomatonSet;

class cISC4AutomataManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void ReleaseAutomatonSet(cAutomatonSet &automata);   // +0x84
};
extern cISC4AutomataManager *gAutomataManager;   // 0x00B43D44

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	// codegen-only: noinline copy of 0x0054DB10, visible so that cl knows that the source is not changed
	__declspec(noinline) cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
		{
			T *old = p;
			T *object = other.p;
			if (object != old)
			{
				if (object)
					object->AddRef();
				p = object;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	cRZAutoRefCount &operator=(T *object);   // 0x005447B0
	__forceinline void Clear()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
	}
	operator T *() const { return p; }
	T *p;
};

struct cSituationEntry
{
	cRZAutoRefCount<cISC4CitySituationAdvice> situation;   // +0x00
	cRZAutoRefCount<cISC4Automaton> automaton;             // +0x04
	int viewID;                                            // +0x08
	cSituationEntry() {}
	cSituationEntry(cISC4CitySituationAdvice *situation);  // 0x00524A00
	bool operator==(const cSituationEntry &other) const { return situation.p == other.situation.p; }
	bool operator<(const cSituationEntry &other) const;    // 0x00524A50
};
typedef std::list<cSituationEntry> cSituationList;
struct cSituationEntryLess { cSituationEntryLess() {} bool operator()(const cSituationEntry &a, const cSituationEntry &b) const; };

class cSC4CitySituationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual unsigned char GetMaxCSI();   // +0x6c

	void HandleSituationTriggered(cISC4CitySituationAdvice *situation);

private:
	bool GetInstancesOfGroup(const std::vector<uint32_t> &groups, cAutomatonSet &instances);   // 0x00525640
	void TrackAutomaton(cISC4Automaton *automaton, int *viewID, bool track);                   // 0x00528ED0
	// codegen-only: noinline body of 0x0052A1E0 (383 of 415 B: count() is expanded there), visible so that cl knows
	// that the address of the result does not escape
	__declspec(noinline) cRZAutoRefCount<cISC4Automaton> PickAutomaton(cISC4CitySituationAdvice *situation)
	{
		cRZAutoRefCount<cISC4Automaton> result;
		cAutomatonSet candidates(100);
		GetInstancesOfGroup(situation->GetAutomataGroups(), candidates);
		for (cAutomatonSet::iterator it = candidates.begin(); it != candidates.end(); ++it)
		{
			cISC4Automaton *candidate = *it;
			if (candidate && candidate->CheckAutomataFlag(2) && !candidate->CheckAutomataFlag(1)
				&& !candidate->CheckAutomataFlag(0x8000000) && !candidate->CheckAutomataFlag(0x10000000))
			{
				int behavior = candidate->GetBehavior();
				if (behavior != 0x34 && behavior != 0x14 && mTracked.count(candidate) == 0)
				{
					candidate->AddRef();
					result.p = candidate;
					break;
				}
			}
		}
		gAutomataManager->ReleaseAutomatonSet(candidates);
		return result;
	}

	char pad_0x004[0xa00];
	cSituationList mSituations;    // +0xa04
	cAutomatonSet mTracked;        // +0xa08
};

// Lists a triggered situation and gives it an automaton: a free one, or that of a lower ranked situation after it.
#pragma code_seg(".text$0052A380")
void cSC4CitySituationManager::HandleSituationTriggered(cISC4CitySituationAdvice *situation)
{
	if (!situation)
		return;

	cSituationList::iterator found = std::find(mSituations.begin(), mSituations.end(), cSituationEntry(situation));
	if (found == mSituations.end())
	{
		cSituationEntry newEntry;
		situation->AddRef();
		newEntry.situation.p = situation;
		newEntry.viewID = 0;
		mSituations.insert(mSituations.begin(), newEntry);
		mSituations.sort(cSituationEntryLess());
		found = std::find(mSituations.begin(), mSituations.end(), newEntry);
	}
	if (found != mSituations.end())
	{
		cSituationEntry &entry = *found;
		bool taken = false;
		if (!entry.automaton)
		{
			cRZAutoRefCount<cISC4Automaton> automaton = PickAutomaton(situation);
			if (!automaton)
			{
				// none is free: take over a used one from a lower ranked entry further down the list
				cAutomatonSet::iterator used;
				for (used = mTracked.begin(); !taken && used != mTracked.end(); ++used)
				{
					cISC4Automaton *candidate = *used;
					if (situation->IsAutomatonRelevant(candidate))
					{
						cSituationList::iterator other = found;
						cSituationList::iterator last = mSituations.end();
						for (++other; other != last; ++other)
						{
							cSituationEntry &otherEntry = *other;
							if (otherEntry.automaton == candidate && otherEntry < entry)
							{
								entry.automaton = *used;
								entry.viewID = otherEntry.viewID;
								otherEntry.automaton.Clear();
								otherEntry.viewID = 0;
								taken = true;
								break;
							}
						}
					}
				}
			}
			else if (mTracked.size() < GetMaxCSI())
			{
				TrackAutomaton(automaton, &entry.viewID, true);
				entry.automaton = automaton;
			}
			else
			{
				cSituationList::iterator other = found;
				cSituationList::iterator last = mSituations.end();
				for (++other; other != last; ++other)
				{
					cSituationEntry &otherEntry = *other;
					if (otherEntry.automaton && otherEntry < entry)
					{
						entry.automaton = otherEntry.automaton;
						entry.viewID = otherEntry.viewID;
						otherEntry.automaton.Clear();
						otherEntry.viewID = 0;
						break;
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0052A380
