#include <hash_set>
#include "cRZAutoRefCount.h"
struct cISC4Occupant
{
	virtual bool QueryInterface(unsigned int id, void **out); virtual unsigned int AddRef(); virtual unsigned int Release();
};
struct cISC4Automaton
{
	virtual bool QueryInterface(unsigned int id, void **out); virtual unsigned int AddRef(); virtual unsigned int Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();                        // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetAutomataFlag(unsigned int flag, bool on);    // +0x78
};
struct cISC4CitySituationAdvice
{
	virtual bool QueryInterface(unsigned int id, void **out); virtual unsigned int AddRef(); virtual unsigned int Release();
	virtual void vfn_0x0c();
	virtual int GetSuccessCondition();                             // +0x10
};
struct AutomatonHash { size_t operator()(const cISC4Automaton *automaton) const { return (size_t)automaton; } };
struct cSC4CitySituationManager
{
	char pad_0x000[0x9f4];
	cRZAutoRefCount<cISC4CitySituationAdvice> situation;        // +0x9f4
	char pad_0x9f8[0xa08 - 0x9f8];
	std::hash_set<cISC4Automaton *, AutomatonHash> trackedAutomata;   // +0xa08
	char pad_0xa1c[0xa48 - 0xa1c];
	int status;                                                 // +0xa48
	cRZAutoRefCount<cISC4Automaton> activeAutomaton;            // +0xa4c
	cRZAutoRefCount<cISC4Occupant> targetOccupant;              // +0xa50
	bool ChooseNextTarget();                                    // 0x52BBC0
	void HandleStatusChanged(int newStatus);                    // 0x524C40
	void UntrackAutomaton(cISC4Automaton *automaton);           // 0x52A830
	void HandleRemoveAutomaton(cISC4Automaton *automaton);
};
#pragma code_seg(".text$0052C020")
void cSC4CitySituationManager::HandleRemoveAutomaton(cISC4Automaton *automaton)
{
	if (automaton)
		automaton->SetAutomataFlag(0x10000000, true);
	if (situation)
	{
		int newStatus = status;
		if (automaton == activeAutomaton)
			newStatus = 2;
		else if (automaton->AsOccupant() == targetOccupant)
		{
			switch (situation->GetSuccessCondition())
			{
			case 1:
				if (!ChooseNextTarget())
					newStatus = 1;
				break;
			case 3:   // (its own copy of the body was found by trying: with shared labels one load moves)
				if (!ChooseNextTarget())
					newStatus = 1;
				break;
			default:
				newStatus = 2;
				break;
			}
		}
		HandleStatusChanged(newStatus);
	}
	if (trackedAutomata.count(automaton))
		UntrackAutomaton(automaton);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
