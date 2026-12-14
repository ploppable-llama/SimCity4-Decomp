#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key { unsigned type, group, inst; };
struct IBase { V1 V1 virtual void Release(); };
struct Model {
    V4 virtual void Attach(void* owner);
    V4 V4 V1 virtual void SetFlag(int);
};
struct Inst : virtual IBase {
    virtual Model* GetModel();
    V4 V1 V1 V1
    virtual void SetPos(int, int);
};
struct Selector { V1 V1 virtual void Select(IBase*); virtual IBase* GetSelected(); };
struct IRef { IBase* p; void Assign(IBase*); };
struct World { void GetPos(int*, int*); };
extern World* g_world_b43dd8;
bool GetModelInstance(const Key*, Inst**);
struct cSC4Automaton {
    V16 V16 V16 V16 V4 V1 V1 V1
    virtual void SetVisible(bool);
    V16 V16 V1 V1
    virtual void Refresh();
    char p04[0x33 - 4];
    unsigned char flags33;
    char p34[0xc0 - 0x34];
    Key* keys;
    char pc4[0x110 - 0xc4];
    std::vector<Inst*> models;
    char p11c[0x128 - 0x11c];
    unsigned lastInst;
    IRef selected;
    char p130[0x18c - 0x130];
    Selector selector;
    void SetModel(IBase*);
    void ReplaceModelInstance(Inst* oldInst, const Key& key);
};
#pragma code_seg(".text$0050E620")
void cSC4Automaton::ReplaceModelInstance(Inst* oldInst, const Key& key)
{
    bool reselect = false;
    if (key.inst == lastInst)
        return;
    lastInst = key.inst;
    if (!models.empty()) {
        IBase* first = *models.begin();
        if (selector.GetSelected() == first) {
            reselect = true;
            selector.Select(0);
        }
    }
    bool visible = (flags33 >> 1) & 1;
    if (visible)
        SetVisible(false);
    int idx = 0;
    std::vector<Inst*>::iterator it;
    for (it = models.begin(); it != models.end(); ++it, ++idx) {
        if (*it == oldInst)
            break;
    }
    Inst* inst = 0;
    if (!GetModelInstance(&key, &inst) && key.type == 0x29a5d1ec) {
        Key k;
        k.group = key.group;
        k.inst = key.inst;
        k.type = 0x5ad0e817;
        GetModelInstance(&k, &inst);
    }
    if (inst) {
        Model* m = inst->GetModel();
        m->Attach((char*)this + 4);
        m->SetFlag(1);
        int x, z;
        g_world_b43dd8->GetPos(&z, &x);
        inst->SetPos(z, x);
        SetModel(inst);
        if (it != models.end()) {
            models.erase(it);
            if (oldInst) {
                if (selected.p == oldInst)
                    selected.Assign(0);
                ((IBase*)oldInst)->Release();
            }
            models.insert(it, inst);
        } else {
            models.push_back(inst);
        }
        Key* d = &keys[idx];
        d->type = key.type; d->group = key.group; d->inst = key.inst;
    }
    if (visible)
        SetVisible(true);
    if (reselect && !models.empty())
        selector.Select(*models.begin());
    Refresh();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) left the SetVisible(true) restore dead after return, never called selector Select(0) (tested before set) and called SetPos on an uninitialised object; clean rewrite with STLport vector and virtual-base Inst
// improves: 0050E620
