#include <string>
#include <list>
#include <math.h>
struct PoolItem_004F7850 { PoolItem_004F7850 *next; };
struct PoolData_004F7850 { int p0, p4; PoolItem_004F7850 *free; int count; };
struct Pool_004F7850 {
    int p0; PoolData_004F7850 *d;
    PoolItem_004F7850 *Grow();
    __forceinline void *Alloc()
    {
        PoolItem_004F7850 *it = d->free;
        if (!it)
            it = Grow();
        d->free = it->next;
        d->count++;
        return it;
    }
};
extern Pool_004F7850 g_entPool_004F7850;
struct Vec3_004F7850 { float x, y, z; };
struct Ent_004F7850 {
    Vec3_004F7850 pos;
    char pc[0x1c - 0xc];
    int refs;
    float r;
    Ent_004F7850();
    void *operator new(size_t) { return g_entPool_004F7850.Alloc(); }
};
struct __declspec(novtable) IS_004F7850 { virtual void f0() = 0; };
struct RZS_004F7850 : IS_004F7850, std::string
{
    RZS_004F7850() : rc(0) {}
    virtual ~RZS_004F7850() {}
    virtual void f0();
    unsigned rc;
};
void *G20NewArray(unsigned n);
void G84L_DelArr_005E5620(void *p);
// sound of a layer, 0x18 bytes
struct tLayerSound_004F5E30
{
    int field_0x0, field_0x4, field_0x8;
    int soundID;             // +0x0c
    bool field_0x10;
    float volume;            // +0x14
    tLayerSound_004F5E30() : field_0x0(1), field_0x4(0x7fffffff), field_0x8(0), soundID(0), field_0x10(false), volume(50.0f) {}
    void *operator new(size_t n) { return G20NewArray(n); }
};
struct G127_Layer_004F58B0
{
    RZS_004F7850 s0;
    int i14;
    int id;                  // +0x18
    std::list<Ent_004F7850 *> ents;
    int count;
    int pad24;
    std::list<tLayerSound_004F5E30 *> l28;
    float r;
    int n30;
    G127_Layer_004F58B0();
    ~G127_Layer_004F58B0() { Clear(); }
    void Clear();
    void *operator new(size_t n) { return G20NewArray(n); }
    void operator delete(void *p) { G84L_DelArr_005E5620(p); }
};
struct Lock_004F7850 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
// scoped lock; the first word is never touched in this function
struct ScopedLock_004F7850   // TODO(layout): 8 bytes, the lock pointer at +4
{
    int pad_0x0;
    Lock_004F7850 *lock;
    __forceinline ScopedLock_004F7850(Lock_004F7850 *l) : lock(l) { lock->Lock(); }
    __forceinline ~ScopedLock_004F7850() { lock->Unlock(); }
};
typedef std::list<Ent_004F7850 *>::iterator It_004F7850;
struct G127_Node_004F58B0 { G127_Node_004F58B0 *next; G127_Node_004F58B0 *prev; G127_Layer_004F58B0 *val; };
struct G127_ASM_004F58B0 {
    char p[0x44];
    Lock_004F7850 lk;
    char pad_0x48[0x54 - 0x48];
    G127_Node_004F58B0 *head;
    bool FindLayer(int id, G127_Layer_004F58B0 **out);
    bool Run(G127_Layer_004F58B0 *g, int, int, int *, int, int);
    bool RegisterLayerSound(int layerID, int soundID, bool a3, int a4, int a5, int a6);
    bool GetDistributedGroupPositionsAvgIntersected(int firstID, int secondID, int a3, int a4, int *out, int a6, int a7);
};
#pragma code_seg(".text$004F58B0")
bool G127_ASM_004F58B0::FindLayer(int id, G127_Layer_004F58B0 **out)
{
    lk.Lock();
    G127_Node_004F58B0 *h = head;
    for (G127_Node_004F58B0 *n = h->next; n != h; n = n->next) {
        G127_Layer_004F58B0 *v = n->val;
        *out = v;
        if (v->id == id) {
            lk.Unlock();
            return true;
        }
    }
    lk.Unlock();
    return false;
}
#pragma code_seg()
#pragma code_seg(".text$004F7850")
bool G127_ASM_004F58B0::GetDistributedGroupPositionsAvgIntersected(int firstID, int secondID, int a3, int a4, int *out, int a6, int a7)
{
    ScopedLock_004F7850 guard(&lk);
    G127_Layer_004F58B0 *first;
    G127_Layer_004F58B0 *second;
    if (!FindLayer(firstID, &first))
    {
        *out = 0;
        return false;
    }
    if (!FindLayer(secondID, &second))
    {
        *out = 0;
        return false;
    }
    G127_Layer_004F58B0 *common = new G127_Layer_004F58B0;
    common->r = first->r;
    for (It_004F7850 it = first->ents.begin(), last = first->ents.end(); it != last; ++it)
        (*it)->refs = 0;
    int remaining = first->count;
    It_004F7850 secondIt = second->ents.begin(), secondEnd = second->ents.end();
    while (remaining != 0)
    {
        if (secondIt == secondEnd)
            break;
        Ent_004F7850 *target = *secondIt;
        It_004F7850 firstIt = first->ents.begin(), firstEnd = first->ents.end();
        while (remaining != 0)
        {
            if (firstIt == firstEnd)
                break;
            Ent_004F7850 *source = *firstIt;
            if (source->refs == 0)
            {
                float dx = target->pos.x - source->pos.x;
                float dy = target->pos.y - source->pos.y;
                float dz = target->pos.z - source->pos.z;
                float len = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (len < second->r + first->r)
                {
                    Ent_004F7850 *copy = new Ent_004F7850;
                    copy->r = common->r;
                    copy->pos.x = source->pos.x;
                    copy->pos.y = source->pos.y;
                    copy->pos.z = source->pos.z;
                    common->ents.push_back(copy);
                    common->n30++;
                    common->count++;
                    source->refs++;
                    --remaining;
                }
            }
            ++firstIt;
        }
        ++secondIt;
    }
    bool result = Run(common, a3, a4, out, a6, a7);
    delete common;
    return result;
}
#pragma code_seg()
// cSC4AudioScapeManager::RegisterLayerSound
#pragma code_seg(".text$004F5E30")
bool G127_ASM_004F58B0::RegisterLayerSound(int layerID, int soundID, bool a3, int a4, int a5, int a6)
{
    lk.Lock();
    G127_Layer_004F58B0 *layer;
    if (!FindLayer(layerID, &layer))
    {
        lk.Unlock();
        return false;
    }
    for (std::list<tLayerSound_004F5E30 *>::iterator it = layer->l28.begin(); it != layer->l28.end(); ++it)
    {
        if ((*it)->soundID == soundID)
        {
            lk.Unlock();
            return false;
        }
    }
    tLayerSound_004F5E30 *sound = new tLayerSound_004F5E30;
    sound->field_0x10 = a3;
    sound->field_0x8 = a4;
    sound->soundID = soundID;
    sound->field_0x0 = a5;
    sound->field_0x4 = a6;
    layer->l28.push_back(sound);
    lk.Unlock();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4AudioScapeManager/GM127_004F58B0_M.cpp
// merge-vas: 004F5E30
