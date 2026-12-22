#include <hash_map>
#include <hash_set>
#include <list>
struct cISC4AutomatonGroups
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsInGroup(unsigned long group);   // +0x58
};
struct cISC4Automaton
{
	virtual void vfn_0x00();
	virtual unsigned long AddRef();                // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4AutomatonGroups *GetGroups();     // +0x14
};
struct AutomatonHash { size_t operator()(cISC4Automaton *automaton) const { return reinterpret_cast<size_t>(automaton); } };
typedef std::hash_set<cISC4Automaton *, AutomatonHash> AutomatonSet;
typedef std::hash_map<unsigned long, AutomatonSet> AutomatonGroupMap;
struct cSC4AutomataManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual bool IsAutomataGroup(unsigned long group);   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void ReleaseInstances(AutomatonSet &instances);   // +0x84
	char pad_0x4[0x40];
	std::list<cISC4Automaton *> automata;                // +0x44
	char pad_0x48[0xa50 - 0x48];
	AutomatonGroupMap trackedGroups;                     // +0xa50
	bool TrackAutomataGroupInstances(unsigned long group, bool track);
};
#pragma code_seg(".text$00513C40")
bool cSC4AutomataManager::TrackAutomataGroupInstances(unsigned long group, bool track)
{
	bool result = true;
	if (IsAutomataGroup(group))
	{
		if (track)
		{
			AutomatonGroupMap::iterator found = trackedGroups.find(group);
			if (found == trackedGroups.end())
			{
				std::pair<AutomatonGroupMap::iterator, bool> inserted = trackedGroups.insert(AutomatonGroupMap::value_type(group, AutomatonSet()));
				result = inserted.second;
				if (result)
				{
				found = inserted.first;
				AutomatonSet &instances = found->second;
				for (std::list<cISC4Automaton *>::iterator it = automata.begin(); it != automata.end(); ++it)
				{
					cISC4Automaton *automaton = *it;
					if (automaton->GetGroups()->IsInGroup(group))
					{
						instances.insert(automaton);
						automaton->AddRef();
					}
				}
				}
			}
		}
		else
		{
			AutomatonGroupMap::iterator found = trackedGroups.find(group);
			if (found != trackedGroups.end())
			{
				ReleaseInstances(found->second);
				trackedGroups.erase(found);
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
