#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned long uint32_t;

class cAutomataGroup
{
public:
	int GetDepth();   // 0x0051C4A0, length of the parent chain
};
class cISC4AutomataScriptSystem { public: V4 V1 V1 virtual cAutomataGroup *GetAutomataGroup(uint32_t id); };   // +0x18
class cISC4City { public: V16 V16 V16 virtual cISC4AutomataScriptSystem *GetAutomataScriptSystem(); };   // +0xC0
extern cISC4City *DAT_00b43cec;

class cISC4Automaton { public: virtual void vfn_0x00(); };
class cISC4Occupant { public: V16 V4 V4 virtual bool GetOccupantGroups(std::set<uint32_t> &groups); };   // +0x60
class cSC4Automaton : public cISC4Automaton, public cISC4Occupant
{
public:
	bool PostInit();
private:
	char pad_0x08[0x3C - 0x08];
	bool mIsInitialized;          // +0x3C
	char pad_0x3D[0x1C4 - 0x3D];
	uint32_t mAutomataGroupID;    // +0x1C4
};
#undef V16
#undef V4
#undef V1

#pragma code_seg(".text$0050CE60")
bool cSC4Automaton::PostInit()
{
	if (mIsInitialized && mAutomataGroupID == 0)
	{
		cISC4AutomataScriptSystem *scriptSystem = DAT_00b43cec->GetAutomataScriptSystem();
		std::set<uint32_t> groups;
		if (scriptSystem && GetOccupantGroups(groups))
		{
			for (std::set<uint32_t>::iterator it = groups.begin(); it != groups.end(); ++it)
			{
				uint32_t id = *it;
				// (the store in both arms was found by trying: with one store after the if, scriptSystem and the set header swap registers)
				if (mAutomataGroupID == 0)
					mAutomataGroupID = id;
				else
				{
					scriptSystem->GetAutomataGroup(id)->GetDepth();
					mAutomataGroupID = id;
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
