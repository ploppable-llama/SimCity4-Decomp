#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cSC4OccupantGroupTemplate_00528ED0 { int GetSituationIndicatorImageId(); };
struct AutoTmpl_00528ED0 { char p[0xc]; cSC4OccupantGroupTemplate_00528ED0* mC; char p10[0x68 - 0x10]; int m68; };
struct SitTarget_00528ED0 { virtual void t0_00528ED0(); };
struct cISC4Automaton_00528ED0 {
    virtual void a0_00528ED0(); virtual void AddRef(); virtual void Release();
    V1 V1
    virtual int GetOccupant();
    V16 V16 V1
    virtual void AddCallback(SitTarget_00528ED0*);
    virtual void RemoveCallback(SitTarget_00528ED0*);
    V16 V4 V4 V1 V1
    virtual AutoTmpl_00528ED0* GetTemplate();
};
struct cSC4DispatchVehicleView_00528ED0 {
    int TrackOccupant(int occ, int kind, int img, int z);
    bool UntrackOccupant(int v, int z);
};
struct SitSrc_00528ED0 { V16 V4 V1 V1 virtual cSC4DispatchVehicleView_00528ED0* Get22(); };
extern SitSrc_00528ED0* DAT_00b43d04_00528ED0;
struct HashAuto_00528ED0 { size_t operator()(cISC4Automaton_00528ED0* p) const { return (size_t)p; } };
typedef std::hash_set<cISC4Automaton_00528ED0*, HashAuto_00528ED0> AutoSet_00528ED0;
struct SitBase0_00528ED0 { virtual void s0_00528ED0(); };
struct cSC4CitySituationManager_00528ED0 : SitBase0_00528ED0, SitTarget_00528ED0 {
    char pad[0xa08 - 8];
    AutoSet_00528ED0 mTracked;
    void TrackAutomaton(cISC4Automaton_00528ED0* a, int* view, bool track);
};
#pragma code_seg(".text$00528ED0")
void cSC4CitySituationManager_00528ED0::TrackAutomaton(cISC4Automaton_00528ED0* a, int* view, bool track)
{
    cSC4DispatchVehicleView_00528ED0* dv = DAT_00b43d04_00528ED0->Get22();
    if (!dv || !a) return;
    if (track) {
        AutoTmpl_00528ED0* t = a->GetTemplate();
        if (!t) return;
        int img;
        if (t->m68) img = t->m68;
        else {
            if (!t->mC) return;
            img = t->mC->GetSituationIndicatorImageId();
        }
        if (!img) return;
        *view = dv->TrackOccupant(a->GetOccupant(), 4, img, 0);
        if (mTracked.count(a) == 0) {
            mTracked.insert(a);
            a->AddCallback(this);
            a->AddRef();
        }
    } else {
        if (*view) {
            dv->UntrackOccupant(*view, 0);
            *view = 0;
            if (mTracked.count(a)) {
                mTracked.erase(a);
                a->RemoveCallback(this);
                a->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
