#include <list>
class Obj_004B48B0 {
public:
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool HasFlag(int f);
    virtual void ClearFlags(unsigned int f);
    virtual void SetFlags(unsigned int f);
};
struct HNode_004B48B0 { HNode_004B48B0 *next; int key; };
struct HTab_004B48B0;
struct HIt_004B48B0 {
    HNode_004B48B0 *cur;
    const HTab_004B48B0 *ht;
    void Next();
    HNode_004B48B0 *Skip();
};
struct HTab_004B48B0 {
    int fns;
    HNode_004B48B0 **bBegin;
    HNode_004B48B0 **bEnd;
    HNode_004B48B0 **bCap;
    unsigned int num;
    HIt_004B48B0 begin() const;
    void clear();
    unsigned int buckets() const { return bEnd - bBegin; }
};
__forceinline HNode_004B48B0 *HIt_004B48B0::Skip()
{
    unsigned int b = (unsigned int)cur->key % ht->buckets();
    unsigned int sz = ht->buckets();
    HNode_004B48B0 *i = 0;
    while (i == 0 && ++b < sz)
        i = ht->bBegin[b];
    return i;
}
__forceinline void HIt_004B48B0::Next()
{
    HNode_004B48B0 *n = cur->next;
    cur = n != 0 ? n : Skip();
}
struct VNode_004B48B0 : HNode_004B48B0 { Obj_004B48B0 **vb; Obj_004B48B0 **ve; };
struct PNode_004B48B0 : HNode_004B48B0 { int val; };
struct Cell_004B48B0 { Obj_004B48B0 *occ; char pad[0x50]; Cell_004B48B0 *next; };
class NetMap_004B48B0 {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
    virtual void Detach(Obj_004B48B0 *o, int n);
    virtual void Attach(Obj_004B48B0 *o);
    virtual bool Rebuild();
    void Prep(Obj_004B48B0 *o);
    void Restore(int key, int *val);
    char pad04[0x14];
    Cell_004B48B0 **cells;   // +0x18
    unsigned int w;          // +0x1c
    unsigned int h;          // +0x20
    char f24;
    bool active;             // +0x25
    char pad26[2];
    HTab_004B48B0 saved;     // +0x28
    char pad3c[0xa70 - 0x3c];
    HTab_004B48B0 groups;    // +0xa70
};
#pragma code_seg(".text$004B48B0")
bool NetMap_004B48B0::Rebuild()
{
    if (active)
    {
        HIt_004B48B0 it;
        for (it = groups.begin(); it.cur; it.Next())
        {
            VNode_004B48B0 *n = (VNode_004B48B0 *)it.cur;
            for (Obj_004B48B0 **p = n->vb; p != n->ve; ++p)
            {
                Obj_004B48B0 *o = *p;
                o->SetFlags(0x4000);
                o->ClearFlags(0x10000000);
                o->Release();
                Detach(o, 0);
            }
        }
        groups.clear();
        for (it = saved.begin(); it.cur; it.Next())
        {
            PNode_004B48B0 *n = (PNode_004B48B0 *)it.cur;
            Restore(n->key, &n->val);
        }
        std::list<Obj_004B48B0 *> lst;
        unsigned int count = h * w;
        for (unsigned int i = 0; i < count; ++i)
        {
            for (Cell_004B48B0 *c = cells[i]; c; c = c->next)
            {
                if (c->occ)
                {
                    Prep(c->occ);
                    Obj_004B48B0 *o = c->occ;
                    if (o->HasFlag(0x30))
                    {
                        lst.push_back(o);
                        o->AddRef();
                    }
                }
            }
        }
        while (!lst.empty())
        {
            Obj_004B48B0 *o = lst.front();
            Attach(o);
            lst.pop_front();
            o->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004B48B0
