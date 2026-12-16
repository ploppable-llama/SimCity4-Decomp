#include <vector>
#include <hash_map>
struct cIGZMessageTarget2_0060E570_0060E570 { virtual void vfn_0x0_0060E570(); };
struct cIGZMessageServer2_0060E570_0060E570 {
    virtual void vfn_0x0_0060E570(); virtual void vfn_0x4_0060E570(); virtual void vfn_0x8_0060E570(); virtual void vfn_0xc_0060E570(); virtual void vfn_0x10_0060E570(); virtual void vfn_0x14_0060E570();
    virtual bool RemoveNotification(cIGZMessageTarget2_0060E570_0060E570 *target, unsigned long type);
};
extern cIGZMessageServer2_0060E570_0060E570 *DAT_00b43ccc_0060E570;
struct Obj_0060E570_0060E570 {
    virtual void vfn_0x0_0060E570(); virtual unsigned AddRef(); virtual unsigned Release();
    virtual void vfn_0xc_0060E570(); virtual void vfn_0x10_0060E570(); virtual void vfn_0x14_0060E570(); virtual void vfn_0x18_0060E570(); virtual void vfn_0x1c_0060E570();
    virtual void Shutdown(int);
};
typedef std::hash_map<unsigned short, Obj_0060E570_0060E570 *> ObjMap_0060E570_0060E570;
typedef std::hash_map<unsigned long, std::vector<Obj_0060E570_0060E570 *> > ListMap_0060E570_0060E570;
struct cSC4NetworkLotManager_0060E570_0060E570 {
    void *vt;
    cIGZMessageTarget2_0060E570_0060E570 target;
    char pad_0x8[4];
    ObjMap_0060E570_0060E570 lots;
    ListMap_0060E570_0060E570 lists;
    char pad_0x34[0x58 - 0x34];
    ObjMap_0060E570_0060E570 others;
    char pad_0x6c[0x70 - 0x6c];
    bool initialized;
    bool Shutdown();
};
#pragma code_seg(".text$0060E570")
bool cSC4NetworkLotManager_0060E570_0060E570::Shutdown()
{
    if (initialized)
    {
        initialized = false;
        DAT_00b43ccc_0060E570->RemoveNotification(&target, 0x89d3e9f3);
        DAT_00b43ccc_0060E570->RemoveNotification(&target, 0x99ef1143);
        DAT_00b43ccc_0060E570->RemoveNotification(&target, 0xa9b6c2d6);
        DAT_00b43ccc_0060E570->RemoveNotification(&target, 0x07699455);
        DAT_00b43ccc_0060E570->RemoveNotification(&target, 0xe8bda2e7);
        DAT_00b43ccc_0060E570->RemoveNotification(&target, 0x69247dc8);
        for (ObjMap_0060E570_0060E570::iterator it = lots.begin(); it != lots.end(); ++it)
            (*it).second->Release();
        for (ListMap_0060E570_0060E570::iterator it2 = lists.begin(); it2 != lists.end(); ++it2)
        {
            const std::vector<Obj_0060E570_0060E570 *> &v = (*it2).second;
            for (unsigned i = 0; i < v.size(); i++)
                v[i]->Release();
        }
        lists.clear();
        for (ObjMap_0060E570_0060E570::iterator it3 = others.begin(); it3 != others.end(); ++it3)
        {
            Obj_0060E570_0060E570 *o = (*it3).second;
            o->Shutdown(1);
            o->Release();
        }
        others.clear();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
