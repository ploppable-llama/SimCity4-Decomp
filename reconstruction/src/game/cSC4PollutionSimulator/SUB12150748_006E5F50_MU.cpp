//@@block 006E5F50
#include <vector>
#include <list>

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vfn_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cIGZUnknown {
public:
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
class cIGZMessageTarget2_006E5F50 : public cIGZUnknown {};
class cIGZSerializable_006E5F50 : public cIGZUnknown {};
class cISC4Occupant_006E5F50;
typedef std::list<cISC4Occupant_006E5F50 *> OccupantList_006E5F50;

// per-tract pollution entry
class cISC4PollutionEntry_006E5F50 : public cIGZUnknown {
public:
    virtual void vfn_0xc_006E5F50();
    virtual void Shutdown(bool notify);
    virtual bool IsActive();
};
// grids released with Shutdown first
class cISC4SimGrid_006E5F50 : public cIGZUnknown {
public:
    virtual void vfn_0xc_006E5F50();
    virtual void Shutdown();
};
class cIGZMessageServer2_006E5F50 : public cIGZUnknown {
public:
    virtual void vfn_0xc_006E5F50();
    virtual void vfn_0x10_006E5F50();
    virtual void vfn_0x14_006E5F50();
    virtual void RemoveNotification(cIGZMessageTarget2_006E5F50 *target, unsigned long msgType);
};
class cISC4OccupantManager_006E5F50 {
public:
    V16 V16 V16                                        // 0x00..0xbc
    virtual void ReleaseOccupantList(OccupantList_006E5F50 &list);   // 0xc0
};
class cISC4SimulatorList_006E5F50 {                             // returned by city slot 0x29 (+0xa4)
public:
    V4 V1 V1
    virtual void RemoveSimulator(cIGZSerializable_006E5F50 *sim);    // +0x18
};
class cISC4AdvisorList_006E5F50 {                               // returned by city slot 0x32 (+0xc8)
public:
    V16 V4
    virtual void RemoveAdvisor(cIGZMessageTarget2_006E5F50 *target); // +0x50
};
class cISC4City_006E5F50 {
public:
    V16 V16                                            // 0x00..0x7c
    V1 V1                                              // 0x80, 0x84
    virtual cISC4OccupantManager_006E5F50 *GetOccupantManager(); // 0x88
    V4 V1 V1                                           // 0x8c..0xa0
    virtual cISC4SimulatorList_006E5F50 *GetPropDeveloper();    // 0xa4
    V4 V4                                              // 0xa8..0xc4
    virtual cISC4AdvisorList_006E5F50 *GetSimulator();        // 0xc8
    V16 V16 V4 V4 V1 V1                                // 0xcc..0x170
    virtual int CellCountX();                       // 0x174
    virtual int CellCountZ();                       // 0x178
};
extern cISC4City_006E5F50 *DAT_00b43cec_006E5F50;

template <class T> struct AutoRef_006E5F50 {
    T *p;
    operator T *() const { return p; }
    __forceinline void Reset() { if (p) { T *old = p; p = 0; old->Release(); } }
};
class cSC4PollutionSimulatorBase_006E5F50 {
public:
    virtual void vfn_0x0_006E5F50();
};

class cSC4PollutionSimulator_006E5F50 : public cSC4PollutionSimulatorBase_006E5F50, public cIGZMessageTarget2_006E5F50, public cIGZSerializable_006E5F50 {
public:
    bool Shutdown();

    int pad_0xc;
    bool initialized_;                  // 0x10
    char pad_0x11[3];
    int pad_0x14;
    cIGZUnknown *pad_0x18_obj;          // 0x18
    cIGZMessageServer2_006E5F50 *messageServer_; // 0x1c
    cIGZUnknown *services_[6];          // 0x20
    cIGZUnknown *budgetDepartment_;     // 0x38
    int pending_;                       // 0x3c
    cISC4SimGrid_006E5F50 *gridsA_[4];           // 0x40
    cISC4SimGrid_006E5F50 *gridsB_[4];           // 0x50
    char pad_0x60[8];
    OccupantList_006E5F50 lists_[4];             // 0x68
    char pad_0x78[0xa8 - 0x78];
    std::vector<cISC4PollutionEntry_006E5F50 *> entries_[4];   // 0xa8
    AutoRef_006E5F50<cIGZUnknown> pad_0xd8_obj;          // 0xd8
    char pad_0xdc[0xfc - 0xdc];
    int listSize_;                      // 0xfc
};

__forceinline void ReleaseEntry_006E5F50(std::vector<cISC4PollutionEntry_006E5F50 *> &entries, unsigned int i)
{
    if (entries[i]) {
        if (entries[i]->IsActive())
            entries[i]->Shutdown(true);
        entries[i]->Release();
        entries[i] = 0;
    }
}

#pragma code_seg(".text$006E5F50")
bool cSC4PollutionSimulator_006E5F50::Shutdown()
{
    if (initialized_) {
        initialized_ = false;
        pending_ = 0;
        if (services_[0]) { services_[0]->Release(); services_[0] = 0; }
        if (services_[1]) { services_[1]->Release(); services_[1] = 0; }
        if (services_[2]) { services_[2]->Release(); services_[2] = 0; }
        if (services_[3]) { services_[3]->Release(); services_[3] = 0; }
        if (services_[4]) { services_[4]->Release(); services_[4] = 0; }
        if (services_[5]) { services_[5]->Release(); services_[5] = 0; }
        if (pad_0xd8_obj)
            pad_0xd8_obj.Reset();

        cISC4OccupantManager_006E5F50 *occupantManager = DAT_00b43cec_006E5F50->GetOccupantManager();
        occupantManager->ReleaseOccupantList(lists_[0]);
        occupantManager->ReleaseOccupantList(lists_[1]);
        occupantManager->ReleaseOccupantList(lists_[2]);
        occupantManager->ReleaseOccupantList(lists_[3]);
        listSize_ = lists_[3].size();

        int tractsX = DAT_00b43cec_006E5F50->CellCountX() / 8;
        int tractsZ = DAT_00b43cec_006E5F50->CellCountZ() / 8;
        unsigned int count = tractsX * tractsZ;
        for (unsigned int i = 0; i < count; i++) {
            ReleaseEntry_006E5F50(entries_[0], i);
            ReleaseEntry_006E5F50(entries_[1], i);
            ReleaseEntry_006E5F50(entries_[2], i);
            ReleaseEntry_006E5F50(entries_[3], i);
        }
        entries_[0].resize(0);
        entries_[1].resize(0);
        entries_[2].resize(0);
        entries_[3].resize(0);

        if (budgetDepartment_) { budgetDepartment_->Release(); budgetDepartment_ = 0; }
        if (pad_0x18_obj) { pad_0x18_obj->Release(); pad_0x18_obj = 0; }

        for (int g = 0; g < 4; g++) {
            if (gridsA_[g]) {
                gridsA_[g]->Shutdown();
                gridsA_[g]->Release();
                gridsA_[g] = 0;
            }
            if (gridsB_[g]) {
                gridsB_[g]->Shutdown();
                gridsB_[g]->Release();
                gridsB_[g] = 0;
            }
        }

        if (messageServer_) {
            messageServer_->RemoveNotification(this, 0x99ef1142);
            messageServer_->RemoveNotification(this, 0x99ef1143);
            messageServer_->RemoveNotification(this, 0x26d31ec1);
            messageServer_->RemoveNotification(this, 0xca1b151c);
            messageServer_->RemoveNotification(this, 0xc6cdbf1a);
            messageServer_->Release();
            messageServer_ = 0;
        }

        cISC4AdvisorList_006E5F50 *advisors = DAT_00b43cec_006E5F50->GetSimulator();
        if (advisors)
            advisors->RemoveAdvisor(this);
        cISC4SimulatorList_006E5F50 *simulators = DAT_00b43cec_006E5F50->GetPropDeveloper();
        if (simulators)
            simulators->RemoveSimulator(this);
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
