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
	virtual int GetAutomataGroup();              // +0x30
};

class cISC4Automaton
{
public:
	virtual bool QueryInterface(unsigned id, void **object);
	virtual unsigned AddRef();
	virtual unsigned Release();
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT(0x70) SLOT(0x74) SLOT(0x78)
	virtual bool CheckAutomataFlag(unsigned flag);         // +0x7c
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT(0xe0) SLOT(0xe4) SLOT(0xe8)
	virtual int GetBehavior();
};

struct cPointerHash
{
	size_t operator()(cISC4Automaton *automaton) const { return reinterpret_cast<size_t>(automaton); }
};
typedef std::hash_set<cISC4Automaton *, cPointerHash> cAutomatonSet;

class cSC4AutomatonOwner   // TODO(layout): only one slot is known
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80)
	virtual void ReleaseAutomata(cAutomatonSet &automata);   // +0x84
};
extern cSC4AutomatonOwner *gAutomatonOwner;   // 0x00B43D44

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != p)
		{
			T *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	operator T *() const { return p; }
	T *p;
};

class cSC4CitySituationManager
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT(0x60) SLOT(0x64) SLOT(0x68)
	virtual unsigned char vfn_0x6c();   // +0x6c
	char pad_0x004[0xa04];
	cAutomatonSet trackedAutomata;                      // +0xa08
	bool GetAutomataInGroup(int group, cAutomatonSet &automata);   // 0x00525640
	__forceinline bool IsIdle(cISC4Automaton *automaton)
	{
		if (automaton && automaton->CheckAutomataFlag(2) && !automaton->CheckAutomataFlag(1) && !automaton->CheckAutomataFlag(0x8000000)
			&& !automaton->CheckAutomataFlag(0x10000000))
		{
			int type = automaton->GetBehavior();
			return type != 0x34 && type != 0x14;
		}
		return false;
	}
	cRZAutoRefCount<cISC4Automaton> PickAutomaton(cISC4Situation *situation);
};
#pragma code_seg(".text$0052A1E0")
// Picks an automaton of the situation's group that is not in use by another situation.
cRZAutoRefCount<cISC4Automaton> cSC4CitySituationManager::PickAutomaton(cISC4Situation *situation)
{
	cRZAutoRefCount<cISC4Automaton> result;
	cAutomatonSet candidates(100);
	int group = situation->GetAutomataGroup();
	GetAutomataInGroup(group, candidates);
	for (cAutomatonSet::iterator it = candidates.begin(); it != candidates.end(); ++it)
	{
		cISC4Automaton *automaton = *it;
		if (IsIdle(automaton) && trackedAutomata.count(automaton) == 0)
		{
			result = automaton;
			break;
		}
	}
	gAutomatonOwner->ReleaseAutomata(candidates);
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0052A1E0
