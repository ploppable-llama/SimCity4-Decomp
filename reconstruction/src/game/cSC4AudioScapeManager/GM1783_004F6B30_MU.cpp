//@@block 004F6B30
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct AsLock_004F6B30 { V1 virtual void Lock(); virtual void Unlock(); };
struct AsUNode_004F6B30 { AsUNode_004F6B30 *next; AsUNode_004F6B30 *prev; unsigned v; };
struct AsUList_004F6B30
{
    AsUNode_004F6B30 *node;
    bool empty() const { return node->next == node; }
    ~AsUList_004F6B30();
};
struct AsRegion_004F6B30 { unsigned lo, hi; };
struct AsInst_004F6B30
{
    char pad_0xad[0x24];
    AsUList_004F6B30 l24;
    AsUList_004F6B30 l28;
    int x2c;
    unsigned pos;
    bool Remove(int x);
    bool Enter(AsRegion_004F6B30 *r);
    bool Leave(AsRegion_004F6B30 *r);
    void Update();
    bool Clear();
    ~AsInst_004F6B30() { Clear(); }
};
struct AsGuard_004F6B30 { int n; AsLock_004F6B30 *l; AsGuard_004F6B30(AsLock_004F6B30 *p) : l(p) { l->Lock(); } ~AsGuard_004F6B30() { l->Unlock(); } };
struct AsPool_004F6B30 { void Free(AsInst_004F6B30 *p); };
extern AsPool_004F6B30 g_asPool_b098a8_004F6B30;
struct AsGroup_004F6B30
{
    char pad_0xad[0x18];
    int id;
    std::list<AsInst_004F6B30 *> insts;
    int nInsts;
    int x24;
    std::list<AsRegion_004F6B30 *> regions;
    int x2c;
    int count;
};
struct cSC4AudioScapeManager_004F6B30
{
    char pad_0xad[0xc];
    int x0c;
    char pad_0x10[0x44 - 0x10];
    AsLock_004F6B30 lock;
    char pad_0x48[0x54 - 0x48];
    std::list<AsGroup_004F6B30 *> groups;
    bool RemoveInstance(int id, int x);
};
#pragma code_seg(".text$004F6B30")
bool cSC4AudioScapeManager_004F6B30::RemoveInstance(int id, int x)
{
    AsGuard_004F6B30 guard(&lock);
    std::list<AsGroup_004F6B30 *>::iterator gend = groups.end();
    std::list<AsGroup_004F6B30 *>::iterator gi;
    for (gi = groups.begin(); gi != gend; ++gi)
    {
        AsGroup_004F6B30 *g;
        g = *gi;
        if (g->id == id)
        {
            std::list<AsInst_004F6B30 *>::iterator iend = g->insts.end();
            for (std::list<AsInst_004F6B30 *>::iterator ii = g->insts.begin(); ii != iend; ii++)
            {
                AsInst_004F6B30 *in = *ii;
                if (!in->Remove(x))
                {
                    continue;
                }
                g->count--;
                if (in)
                {
                    std::list<AsRegion_004F6B30 *>::iterator rend = g->regions.end();
                    for (std::list<AsRegion_004F6B30 *>::iterator ri = g->regions.begin(); ri != rend; ++ri)
                    {
                        AsRegion_004F6B30 *r = *ri;
                        if (r)
                        {
                            if (in->pos >= r->lo && in->pos <= r->hi)
                            {
                                in->Enter(r);
                            }
                            else
                            {
                                in->Leave(r);
                            }
                        }
                    }
                    in->Update();
                }
                if (in->l24.empty())
                {
                    AsInst_004F6B30 *p;
                    p = *ii;
                    if (p && x0c)
                    {
                        p->~AsInst_004F6B30();
                        g_asPool_b098a8_004F6B30.Free(p);
                        g->insts.erase(ii);
                        g->nInsts--;
                    }
                }
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
