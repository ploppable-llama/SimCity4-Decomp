#include <hash_map>
#include <hash_set>
#include <list>
struct cISC4AutomatonGroups_00513C40
{
	virtual void vfn_0x00_00513C40(); virtual void vfn_0x04_00513C40(); virtual void vfn_0x08_00513C40(); virtual void vfn_0x0c_00513C40(); virtual void vfn_0x10_00513C40(); virtual void vfn_0x14_00513C40(); virtual void vfn_0x18_00513C40(); virtual void vfn_0x1c_00513C40(); virtual void vfn_0x20_00513C40(); virtual void vfn_0x24_00513C40(); virtual void vfn_0x28_00513C40(); virtual void vfn_0x2c_00513C40(); virtual void vfn_0x30_00513C40(); virtual void vfn_0x34_00513C40(); virtual void vfn_0x38_00513C40(); virtual void vfn_0x3c_00513C40(); virtual void vfn_0x40_00513C40(); virtual void vfn_0x44_00513C40(); virtual void vfn_0x48_00513C40(); virtual void vfn_0x4c_00513C40(); virtual void vfn_0x50_00513C40(); virtual void vfn_0x54_00513C40();
	virtual bool IsInGroup(unsigned long group);   // +0x58
};
struct cISC4Automaton_00513C40
{
	virtual void vfn_0x00_00513C40();
	virtual unsigned long AddRef();                // +0x04
	virtual void vfn_0x08_00513C40(); virtual void vfn_0x0c_00513C40(); virtual void vfn_0x10_00513C40();
	virtual cISC4AutomatonGroups_00513C40 *AsOccupant();     // +0x14
};
struct AutomatonHash_00513C40 { size_t operator()(cISC4Automaton_00513C40 *automaton) const { return reinterpret_cast<size_t>(automaton); } };
typedef std::hash_set<cISC4Automaton_00513C40 *, AutomatonHash_00513C40> AutomatonSet_00513C40;
typedef std::hash_map<unsigned long, AutomatonSet_00513C40> AutomatonGroupMap_00513C40;
struct cSC4AutomataManager_00513C40
{
	virtual void vfn_0x00_00513C40(); virtual void vfn_0x04_00513C40(); virtual void vfn_0x08_00513C40(); virtual void vfn_0x0c_00513C40(); virtual void vfn_0x10_00513C40(); virtual void vfn_0x14_00513C40(); virtual void vfn_0x18_00513C40(); virtual void vfn_0x1c_00513C40(); virtual void vfn_0x20_00513C40(); virtual void vfn_0x24_00513C40(); virtual void vfn_0x28_00513C40(); virtual void vfn_0x2c_00513C40(); virtual void vfn_0x30_00513C40(); virtual void vfn_0x34_00513C40(); virtual void vfn_0x38_00513C40(); virtual void vfn_0x3c_00513C40(); virtual void vfn_0x40_00513C40(); virtual void vfn_0x44_00513C40(); virtual void vfn_0x48_00513C40(); virtual void vfn_0x4c_00513C40(); virtual void vfn_0x50_00513C40(); virtual void vfn_0x54_00513C40(); virtual void vfn_0x58_00513C40(); virtual void vfn_0x5c_00513C40(); virtual void vfn_0x60_00513C40(); virtual void vfn_0x64_00513C40(); virtual void vfn_0x68_00513C40(); virtual void vfn_0x6c_00513C40(); virtual void vfn_0x70_00513C40(); virtual void vfn_0x74_00513C40();
	virtual bool CanCreateGroup_00513C40(unsigned long group);   // +0x78
	virtual void vfn_0x7c_00513C40(); virtual void vfn_0x80_00513C40();
	virtual void ReleaseInstances_00513C40(AutomatonSet_00513C40 &instances);   // +0x84
	char pad_0x4[0x40];
	std::list<cISC4Automaton_00513C40 *> automata;                // +0x44
	char pad_0x48[0xa50 - 0x48];
	AutomatonGroupMap_00513C40 trackedGroups;                     // +0xa50
	bool TrackAutomataGroupInstances(unsigned long group, bool track);
};
#pragma code_seg(".text$00513C40")
bool cSC4AutomataManager_00513C40::TrackAutomataGroupInstances(unsigned long group, bool track)
{
	bool result = true;
	if (CanCreateGroup_00513C40(group))
	{
		if (track)
		{
			AutomatonGroupMap_00513C40::iterator found = trackedGroups.find(group);
			if (found == trackedGroups.end())
			{
				std::pair<AutomatonGroupMap_00513C40::iterator, bool> inserted = trackedGroups.insert(AutomatonGroupMap_00513C40::value_type(group, AutomatonSet_00513C40()));
				result = inserted.second;
				if (result)
				{
				found = inserted.first;
				AutomatonSet_00513C40 &instances = found->second;
				for (std::list<cISC4Automaton_00513C40 *>::iterator it = automata.begin(); it != automata.end(); ++it)
				{
					cISC4Automaton_00513C40 *automaton = *it;
					if (automaton->AsOccupant()->IsInGroup(group))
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
			AutomatonGroupMap_00513C40::iterator found = trackedGroups.find(group);
			if (found != trackedGroups.end())
			{
				ReleaseInstances_00513C40(found->second);
				trackedGroups.erase(found);
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
