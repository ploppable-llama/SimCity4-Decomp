#include <list>
#include <vector>
#include <hash_set>

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4Situation
{
public:
	virtual bool QueryInterface(unsigned id, void **object);
	virtual unsigned AddRef();
	virtual unsigned Release();
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2)
	virtual int GetOccupantGroup();              // +0x30
};

class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned id, void **object);
	virtual unsigned AddRef();
	virtual unsigned Release();
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT(0x70) SLOT(0x74) SLOT(0x78)
	virtual bool HasFlag(unsigned flag);         // +0x7c
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT(0xe0) SLOT(0xe4) SLOT(0xe8)
	virtual int vfn_0xec();
};

struct cPointerHash
{
	size_t operator()(cISC4Occupant *occupant) const { return reinterpret_cast<size_t>(occupant); }
};
typedef std::hash_set<cISC4Occupant *, cPointerHash> cOccupantSet;

class cSC4OccupantOwner   // TODO(layout): only one slot is known
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80)
	virtual void ReleaseOccupants(cOccupantSet &occupants);   // +0x84
};
extern cSC4OccupantOwner *gOccupantOwner;   // 0x00B43D44

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	// codegen-only: noinline copy of 0x0054DB10 (written from its asm), visible so cl knows the source is not changed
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
	void Clear()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
	}
	T *p;
};

struct cSituationEntry
{
	cRZAutoRefCount<cISC4Situation> situation;   // +0x00
	cRZAutoRefCount<cISC4Occupant> occupant;     // +0x04
	int field_0x08;
	cSituationEntry(cISC4Situation *situation);  // 0x00524A00
	bool operator==(const cSituationEntry &other) const { return situation.p == other.situation.p; }
};
typedef std::list<cSituationEntry> cSituationList;

class cSC4CitySituationManager
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT(0x60) SLOT(0x64) SLOT(0x68)
	virtual unsigned char GetMaxOccupantCount();   // +0x6c
	char pad_0x004[0xa00];
	cSituationList situations;                   // +0xa04
	cOccupantSet occupants;                      // +0xa08
	void MarkOccupant(cISC4Occupant *occupant, int &field_0x08, bool mark);       // 0x00528ED0
	bool GetOccupantsInGroup(int group, cOccupantSet &occupants);                 // 0x00525640
	// codegen-only: noinline body of 0x0052A1E0 (written from its asm, not byte-verified), visible so cl knows that the
	// address of the returned reference does not escape
	__declspec(noinline) cRZAutoRefCount<cISC4Occupant> PickOccupant(cISC4Situation *situation)
	{
		cRZAutoRefCount<cISC4Occupant> result;
		cOccupantSet candidates(100);
		GetOccupantsInGroup(situation->GetOccupantGroup(), candidates);
		for (cOccupantSet::iterator it = candidates.begin(); it != candidates.end(); ++it)
		{
			cISC4Occupant *occupant = *it;
			if (occupant && occupant->HasFlag(2) && !occupant->HasFlag(1) && !occupant->HasFlag(0x8000000)
				&& !occupant->HasFlag(0x10000000))
			{
				int type = occupant->vfn_0xec();
				if (type != 0x34 && type != 0x14 && occupants.count(occupant) == 0)
				{
					occupant->AddRef();
					result.p = occupant;
					break;
				}
			}
		}
		gOccupantOwner->ReleaseOccupants(candidates);
		return result;
	}
	void HandleSituationUntriggered(cISC4Situation *situation);
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$0052A650")
void cSC4CitySituationManager::HandleSituationUntriggered(cISC4Situation *situation)
{
	if (!situation)
		return;
	cSituationList::iterator found = std::find(situations.begin(), situations.end(), cSituationEntry(situation));
	if (found != situations.end())
	{
		if (found->occupant.p)
		{
			MarkOccupant(found->occupant.p, found->field_0x08, false);
			found->occupant.Clear();
		}
		found->situation.Clear();
		situations.erase(found);
	}
	unsigned count = occupants.size();
	unsigned char maxCount = GetMaxOccupantCount();
	cSituationList::iterator end = situations.end();
	for (cSituationList::iterator it = situations.begin(); it != end && count < maxCount; ++it)
	{
		if (it->situation.p != situation && !it->occupant.p)
		{
			cRZAutoRefCount<cISC4Occupant> occupant = PickOccupant(it->situation.p);
			if (occupant.p)
			{
				MarkOccupant(occupant.p, it->field_0x08, true);
				it->occupant = occupant;
				++count;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
