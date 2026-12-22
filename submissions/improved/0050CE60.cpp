#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;
struct cAutomataGroup {
    char pad_0x0[0xc];
    cAutomataGroup *parent;   // 0xc
    int GetDepth();
};
struct cAutomataGroupManager { V4 V1 V1 virtual cAutomataGroup *GetGroup(uint32_t id); };   // 0x18
struct cSC4City { V16 V16 V16 virtual cAutomataGroupManager *vfn_0xc0(); };
extern cSC4City *DAT_00b43cec;
struct cISC4Occupant { V16 V4 V4 virtual bool GetGroups(std::set<uint32_t> &groups); };   // 0x60
class cSC4Automaton {
public:
    char pad_0x0[4];
    cISC4Occupant occupant;       // 0x4
    char pad_0x8[0x3c - 0x8];
    bool isInitialized;           // 0x3c
    char pad_0x3d[0x1c4 - 0x3d];
    uint32_t groupId;             // 0x1c4
    bool PostInit();
};
#pragma code_seg(".text$0050CE60")
bool cSC4Automaton::PostInit()
{
    if (isInitialized && groupId == 0)
    {
        cAutomataGroupManager *manager = DAT_00b43cec->vfn_0xc0();
        std::set<uint32_t> groups;
        if (manager && occupant.GetGroups(groups))
        {
            for (std::set<uint32_t>::iterator it = groups.begin(); it != groups.end(); ++it)
            {
                uint32_t id = *it;
                if (groupId != 0)
                    manager->GetGroup(id)->GetDepth();
                groupId = id;
            }
        }
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft's loop tests an iterator that is never initialised (the asm loads it from header->left before the loop; the draft assigns it after the loop) and the main path falls off the end without a return value (the asm returns true)
// improves: 0050CE60
