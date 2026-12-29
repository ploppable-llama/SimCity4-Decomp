//@@block 00510690
#define V4_00510690(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct ResourceKey_00510690 { uint32_t type, group, instance; };

class cRZVariant
{
public:
    cRZVariant();                                      // 0x009166D4
    ~cRZVariant();                                     // 0x00915EB5
    void RefUint32(uint32_t *values, uint32_t count);  // 0x00915014
private:
    char data[0x14];
};

class cISCPropertyHolder_00510690
{
public:
    V4_00510690(0) V4_00510690(1) V4_00510690(2)
    virtual void vfn_0x30_00510690(); virtual void vfn_0x34_00510690();
    virtual bool AddProperty(uint32_t id, const cRZVariant *value, bool notify);
};

class cSC4OccupantGroupTemplate_00510690
{
public:
    uint32_t GetAutomatonClassID();             // 0x0051C3B0
    const cRZVariant *GetGroupIDVariant();      // 0x0051CD90
};

class cSC4OccupantGroupManager_00510690
{
public:
    V4_00510690(0) virtual void vfn_0x10_00510690(); virtual void vfn_0x14_00510690();
    virtual cSC4OccupantGroupTemplate_00510690 *GetGroupTemplate(uint32_t id);
};

struct AutomatonExemplarData_00510690
{
    char pad_0x00[0x10];
    ResourceKey_00510690 modelKey;                // +0x10
    char pad_0x1c[0x14];
    uint32_t exemplar;                   // +0x30
    bool alwaysVisible;                  // +0x34
    char pad_0x35[7];
    uint32_t occupantGroups[10];         // +0x3c
    uint8_t occupantGroupCount;          // +0x64
    char pad_0x65[3];
    uint32_t automatonGroup;             // +0x68
};

class cAutomatonBase_00510690
{
public:
    V4_00510690(0) V4_00510690(1) V4_00510690(2) V4_00510690(3) V4_00510690(4) V4_00510690(5) V4_00510690(6)
    virtual void vfn_0x70_00510690(); virtual void vfn_0x74_00510690();
    virtual void SetAutomataFlag(uint32_t flag, bool on);
    virtual void CheckAutomataFlag_00510690();
    virtual void vfn_0x80_00510690();
    virtual void SetOpacity(float opacity, float seconds);
    virtual void vfn_0x88_00510690(); virtual void vfn_0x8c_00510690();
    V4_00510690(9) V4_00510690(a) V4_00510690(b) V4_00510690(c) V4_00510690(d) V4_00510690(e) V4_00510690(f)
    virtual void SetPriority(uint8_t priority);
    virtual void vfn_0x104_00510690(); virtual void vfn_0x108_00510690(); virtual void vfn_0x10c_00510690();
    V4_00510690(11) V4_00510690(12) V4_00510690(13) V4_00510690(14) V4_00510690(15) V4_00510690(16)
    virtual void vfn_0x170_00510690(); virtual void vfn_0x174_00510690(); virtual void vfn_0x178_00510690();
    virtual void SetAutomataGroup(cSC4OccupantGroupTemplate_00510690 *group);
};
class cISC4Occupant_00510690
{
public:
    V4_00510690(0) virtual void vfn_0x10_00510690(); virtual void vfn_0x14_00510690();
    virtual cISCPropertyHolder_00510690 *AsPropertyHolder();
private:
    char pad_0x04[0x20 - 8];
};
class cSCBaseProperties_00510690
{
public:
    virtual void vfn_0x00_00510690(); virtual void vfn_0x04_00510690(); virtual void vfn_0x08_00510690();
    virtual void SetDefaultExemplar(uint32_t exemplar);
};
class cSC4Automaton_00510690 : public cAutomatonBase_00510690, public cISC4Occupant_00510690, public cSCBaseProperties_00510690
{
public:
    void SetModelKey(const ResourceKey_00510690 &key);   // 0x00510360
};

class cIGZCOM
{
public:
    virtual void vfn_0x00_00510690(); virtual void vfn_0x04_00510690(); virtual void vfn_0x08_00510690();
    virtual bool GetClassObject(uint32_t classID, uint32_t interfaceID, void **object);
};
cIGZCOM *RZGetFramework();                      // 0x0090DDF1

class cISC4CitySituationManager_00510690
{
public:
    V4_00510690(0) V4_00510690(1) V4_00510690(2) V4_00510690(3)
    virtual void vfn_0x40_00510690(); virtual void vfn_0x44_00510690(); virtual void vfn_0x48_00510690();
    virtual bool IsSituationAvailable(uint32_t id);
    V4_00510690(5)
    virtual void vfn_0x60_00510690(); virtual void vfn_0x64_00510690(); virtual void vfn_0x68_00510690();
    virtual uint8_t GetMaxCSI();
    virtual uint32_t GetTrackedAutomataCount();
};
class cISC4City_00510690
{
public:
    V4_00510690(0) V4_00510690(1) V4_00510690(2) V4_00510690(3) V4_00510690(4) V4_00510690(5) V4_00510690(6) V4_00510690(7) V4_00510690(8) V4_00510690(9) V4_00510690(a) V4_00510690(b)
    virtual void vfn_0xc0_00510690();
    virtual cISC4CitySituationManager_00510690 *GetCitySituationManager();
};
extern cISC4City_00510690 *gCity_00510690;                        // 0x00B43CEC
extern float gFadeInSeconds_00510690;                    // 0x00B21C84

class cSC4AutomataManager_00510690
{
public:
    V4_00510690(0) V4_00510690(1) V4_00510690(2) V4_00510690(3) V4_00510690(4) V4_00510690(5)
    virtual void vfn_0x60_00510690();
    virtual AutomatonExemplarData_00510690 *ChooseRandomExemplar_00510690(uint32_t group, int a, int b, int c);
    virtual void vfn_0x68_00510690(); virtual void vfn_0x6c_00510690();
    V4_00510690(7) V4_00510690(8) V4_00510690(9) V4_00510690(a)
    virtual AutomatonExemplarData_00510690 *FindExemplarFromModelKey_00510690(const ResourceKey_00510690 &key);
    virtual void vfn_0xb4_00510690(); virtual void vfn_0xb8_00510690();
    virtual bool AdjustCountForAutomaton_00510690(uint8_t priority);
    cSC4Automaton_00510690 *CreateAutomatonInternal(uint32_t group, uint32_t flags, const ResourceKey_00510690 &modelKey, AutomatonExemplarData_00510690 *exemplar, uint8_t requestedPriority);
private:
    char pad_0x04[0x3c - 4];
    uint32_t mMaxAutomata;                      // +0x3c
    char pad_0x40[8];
    uint32_t mAutomataCount;                    // +0x48
    bool mAutomataEnabled;                      // +0x4c
    char pad_0x4d[0xa44 - 0x4d];
    uint32_t mDefaultGroup;                     // +0xa44
    uint32_t mDefaultClassID;                   // +0xa48
    char pad_0xa4c[0xa80 - 0xa4c];
    cSC4OccupantGroupManager_00510690 *mGroupManager;    // +0xa80
};
#pragma code_seg(".text$00510690")
cSC4Automaton_00510690 *cSC4AutomataManager_00510690::CreateAutomatonInternal(uint32_t group, uint32_t flags, const ResourceKey_00510690 &modelKey, AutomatonExemplarData_00510690 *exemplar, uint8_t requestedPriority)
{
    cSC4Automaton_00510690 *newAutomaton = 0;
    uint8_t priority = requestedPriority;
    if (priority < 0xff && gCity_00510690)
    {
        cISC4CitySituationManager_00510690 *manager = gCity_00510690->GetCitySituationManager();
        if (manager && manager->IsSituationAvailable(group) && manager->GetTrackedAutomataCount() < manager->GetMaxCSI())
            priority = 0xfe;
    }
    if (priority == 0 && !mAutomataEnabled)
        return 0;
    if (mAutomataCount > mMaxAutomata && !AdjustCountForAutomaton_00510690(priority) && !(flags & 0x80) && priority < 0xff)
        return 0;

    if (!exemplar)
    {
        if (modelKey.instance)
            exemplar = FindExemplarFromModelKey_00510690(modelKey);
        else
            exemplar = ChooseRandomExemplar_00510690(group, 0, -1, -1);
    }

    cSC4OccupantGroupTemplate_00510690 *groupTemplate;
    if (exemplar)
        groupTemplate = mGroupManager->GetGroupTemplate(exemplar->automatonGroup);
    else
        groupTemplate = mGroupManager->GetGroupTemplate(group);
    if (!groupTemplate)
        groupTemplate = mGroupManager->GetGroupTemplate(mDefaultGroup);
    uint32_t classID = groupTemplate ? groupTemplate->GetAutomatonClassID() : 0;
    if (!classID)
        classID = mDefaultClassID;

    RZGetFramework()->GetClassObject(classID, 0xa9b40f05, reinterpret_cast<void **>(&newAutomaton));
    if (newAutomaton)
    {
        cSC4Automaton_00510690 *automaton = newAutomaton;
        automaton->SetPriority(priority);
        automaton->SetAutomataFlag(flags, true);
        if (modelKey.instance)
            automaton->SetModelKey(modelKey);
        else if (exemplar)
            automaton->SetModelKey(exemplar->modelKey);
        if (exemplar)
        {
            cISCPropertyHolder_00510690 *properties = automaton->AsPropertyHolder();
            automaton->SetDefaultExemplar(exemplar->exemplar);
            cRZVariant groups;
            groups.RefUint32(exemplar->occupantGroups, exemplar->occupantGroupCount);
            properties->AddProperty(0xaa1dd396, &groups, false);
            if (exemplar->alwaysVisible)
                automaton->SetAutomataFlag(0x100000, true);
        }
        else if (groupTemplate)
        {
            const cRZVariant *groups = groupTemplate->GetGroupIDVariant();
            automaton->AsPropertyHolder()->AddProperty(0xaa1dd396, groups, false);
        }
        automaton->SetAutomataGroup(groupTemplate);
        automaton->SetOpacity(0.0f, 0.0f);
        automaton->SetOpacity(1.0f, gFadeInSeconds_00510690);
    }
    return newAutomaton;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
