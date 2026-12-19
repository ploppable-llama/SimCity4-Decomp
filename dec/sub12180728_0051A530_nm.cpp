#include <hash_map>
#include <list>
#include <string>
struct cIGZString { virtual void vfn_0x0(); };
struct cRZString : cIGZString, std::string { int refCount; };
struct cISC4Occupant { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct cSC4AutomataController {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc();
    virtual void Shutdown(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual const cRZString *GetName();
};
struct cIGZMessage2 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void SetType(unsigned long); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void SetVoid1(void *);
};
struct cRZMessage2Standard : cIGZMessage2 {
    static void *operator new(unsigned size);
    cRZMessage2Standard();
    char pad_0x4[0x28];
};
struct cIGZMessageServer2 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void MessageSend(cIGZMessage2 *); };
extern cIGZMessageServer2 *DAT_00b43ccc;
struct ControllerGrid { void Remove(cSC4AutomataController *); };
struct OccupantInfo { void Clear(); };
struct PtrHash { size_t operator()(const cISC4Occupant *p) const { return (size_t)p; } };
typedef std::list<cSC4AutomataController *> ControllerList;
typedef std::hash_map<cISC4Occupant *, ControllerList, PtrHash> ControllerMap;
struct ControllerTable : ControllerMap { void Erase(const const_iterator &it); };
typedef std::hash_map<unsigned int, OccupantInfo> OccupantMap;
struct OccupantTable : OccupantMap { iterator FindImpl(const unsigned int &key);
    iterator Find(const unsigned int &key) { return FindImpl(key); } void Erase(const const_iterator &it); };

struct cSC4AutomataControllerManager {
    char pad_0x0[0x1c];
    ControllerGrid grid;
    char pad_0x1d[0x58 - 0x1d];
    ControllerTable controllers;
    OccupantTable occupants;
    bool RemoveController(cISC4Occupant *occupant, const cRZString &name);
};

#pragma code_seg(".text$0051A530")
bool cSC4AutomataControllerManager::RemoveController(cISC4Occupant *occupant, const cRZString &name)
{
    ControllerMap::iterator it = controllers.find(occupant);
    if (it != controllers.end()) {
        ControllerList &list = (*it).second;
        for (ControllerList::iterator li = list.begin(); li != list.end(); ) {
            cSC4AutomataController *controller = *li;
            if (*controller->GetName() == name) {
                li = list.erase(li);
                cIGZMessageServer2 *server = DAT_00b43ccc;
                cRZMessage2Standard *msg = new cRZMessage2Standard;
                msg->AddRef();
                msg->SetType(0xea298d50);
                msg->SetVoid1(controller);
                server->MessageSend(msg);
                msg->Release();
                grid.Remove(controller);
                controller->Shutdown();
                controller->Release();
            } else {
                ++li;
            }
        }
        if (list.empty()) {
            ControllerMap::const_iterator ci = it;
            controllers.Erase(ci);
            if (occupant)
                occupant->Release();
            OccupantMap::iterator oi;
            oi = occupants.Find((unsigned int)occupant);
            if (oi != occupants.end()) {
                (*oi).second.Clear();
                if (occupant)
                    occupant->Release();
                occupants.Erase(oi);
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0051A530
