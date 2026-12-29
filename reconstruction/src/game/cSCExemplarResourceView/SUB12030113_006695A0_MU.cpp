//@@block 0066AB50
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char g_a80810_006695A0[];
void FUN_0090cf63_006695A0(void*);
struct S { void* vt; char* b; char* e; char* c; int rc; void FUN_00578390(); };
void FUN_0090f574_006695A0(S*, const char*, ...);
struct K_006695A0 { uint a, b, c; };
struct LB_006695A0 { V1 V1 virtual void rel(); V16 V16 V4 V1 V1 V1 virtual void getSel(int*, int*); virtual void setA(int, int); V16 V16 V16 V4 V1 V1 virtual void clear(); V4 V1 V1 virtual void setB(int, int); V16 V4 V4 V1 virtual void f131(int, int, int, int); };
struct W { virtual char QI(uint, void*); };
struct Mgr_006695A0 { V1 V1 V1 virtual char get(void*, uint, void*, int, int); };
struct P { V1 V1 virtual void rel(); virtual int id(); };
struct E { V1 V1 virtual void rel(); virtual uint count(); V4 V4 virtual char next(uint, P**); };
struct Unk_006695A0 { V1 V1 virtual void rel(); };
struct Y { V16 V16 V16 V4 V1 V1 V1 virtual void setName(S*); };
struct X { V4 V1 virtual Y* y(); };
struct It { V4 virtual char get(E**); V4 virtual X* find(int); };
struct D { V4 V4 V1 V1 V1 virtual void getKey(K_006695A0*); };
struct A { V1 V1 virtual void rel(); V4 virtual It* it(); virtual char f8(int); virtual D* d(); };
struct B { V1 V1 virtual void rel(); V1 V1 V1 virtual D* d(); V1 V1 virtual It* it(); virtual char f10(int); };
struct T { V64 V4 V1 virtual void s69(); virtual void s70(); V1 V1 V1 virtual void s74(S*); };
extern Mgr_006695A0* g_b43ca8_006695A0;
struct cSCExemplarResourceView_006695A0 {
  V16 V16 V1 V1 virtual W* GetChildWindowFromID(uint);
  char pad_u1[0xe4]; uint kind; unsigned pec; char key[4];
  void FUN_0066a7c0_006695A0(); void FUN_0066aa00_006695A0(LB_006695A0*, P*, int, char);
  void updateView(bool keep);
};
#pragma code_seg(".text$006695A0")
// file-static helper: the original compiler passes k in eax (custom convention); it only matches next to updateView
static bool GetName_006695A0(const K_006695A0* k, S* s)
{
    Mgr_006695A0* m = g_b43ca8_006695A0;
    X* x;
    Unk_006695A0* obj;
    if (k->a == 0x6534284a) {
        if (!m->get((void*)k, 0xa52160f5, &obj, 0, 0))
            return false;
        x = ((A*)obj)->it()->find(0x20);
    } else if (k->a == 0x5342861) {
        if (!m->get((void*)k, 0x452160fb, &obj, 0, 0))
            return false;
        x = ((B*)obj)->it()->find(0x20);
    } else
        return false;
    obj->rel();
    if (!x)
        return false;
    x->y()->setName(s);
    return true;
}
#pragma code_seg()
#pragma code_seg(".text$0066AB50")
void cSCExemplarResourceView_006695A0::updateView(bool keep)
{
    W* w = GetChildWindowFromID(0x3a0f0f21);
    A* a = 0;
    B* b = 0;
    bool isX = kind == 0x5342861;
    if (w)
    {
        LB_006695A0* lb;
        if (w->QI(0xdaa6b9be, &lb))
        {
            Mgr_006695A0* m = g_b43ca8_006695A0;
            int sel, sel2;
            lb->getSel(&sel2, &sel);
            lb->clear();
            char ok;
            uint n = 0;
            if (isX)
            {
                ok = m->get(key, 0x452160fb, &b, 0, 0);
            }
            else
            {
                ok = m->get(key, 0xa52160f5, &a, 0, 0);
            }
            if (ok)
            {
                FUN_0066a7c0_006695A0();
                It* itp;
                if (isX)
                    itp = b->it();
                else
                    itp = a->it();
                E* e;
                if (itp->get(&e))
                {
                    n = e->count();
                    if (n > 0)
                    {
                        uint i = n;
                        do
                        {
                            P* p;
                            if (e->next(0x452160ec, &p))
                            {
                                char r;
                                if (isX)
                                {
                                    r = b->f10(p->id());
                                }
                                else
                                {
                                    r = a->f8(p->id());
                                }
                                FUN_0066aa00_006695A0(lb, p, 1, r);
                                p->rel();
                            }
                        }
                        while (--i);
                    }
                    e->rel();
                }
            }
            lb->f131(0, 0, 1, 0);
            if (keep && sel >= 0)
            {
                int last = n - 1;
                const int* q = last < sel ? &last : &sel;
                sel = *q;
                lb->setA(0, sel);
                lb->setB(0, sel);
            }
            else
            {
                lb->setA(0, 0);
                lb->setB(0, 0);
            }
            lb->rel();
        }
        T* t = (T*)GetChildWindowFromID(0x3a0f0f23);
        D* d;
        if (isX)
        {
            d = b->d();
        }
        else
        {
            if (!a)
            {
                goto noData;
            }
            d = a->d();
        }
        if (d)
        {
            if (t)
            {
                S s;
                s.FUN_00578390();
                K_006695A0 k;
                k.a = 0;
                k.b = 0;
                k.c = 0;
                d->getKey(&k);
                if (!GetName_006695A0(&k, &s))
                {
                    FUN_0090f574_006695A0(&s, "(0x%08X, 0x%08X)", k.b, k.c);
                }
                t->s74(&s);
                t->s69();
                s.vt = g_a80810_006695A0;
                if (s.b)
                {
                    FUN_0090cf63_006695A0(s.b);
                }
            }
        }
        else
        {
            noData:
            if (t)
            {
                t->s70();
            }
        }
        if (a)
        {
            a->rel();
            a = 0;
        }
        if (b)
        {
            b->rel();
        }
    }
}
#pragma code_seg()
// submitted: wave11-a; model claude-opus-5-5

//@@block 0066AB50
#pragma code_seg()
#pragma code_seg()
//@@block 00685AE0
#include <vector>
#include "models/RZString.h"
struct cGZPersistResourceKey { unsigned type, group, instance; };
struct cSCResourceItem_00685AE0 { int pad0; unsigned type; unsigned instance; };
struct cSCResourceList_00685AE0 { V4 V4 V1 virtual unsigned GetCount(); virtual cSCResourceItem_00685AE0* GetItem(unsigned i); };
struct cISCResourceManager_00685AE0 { V16 V1 V1 virtual int GetResourceList(cSCResourceList_00685AE0** list, unsigned type); };
struct cSCGrid_00685AE0 {
    V16 V16 V4 V4 V1 V1 V1 virtual void SelectRow(int col, int row);
    V16 V4 V1 V1 V1 virtual void SetRowCount(int col, int count, int flags);
    V16 V4 V4 V4 V1 V1 virtual void Clear();
    V4 V4 V4 V1 virtual void SetText(int col, int row, const char* text, int len, int a, int b);
    V4 V1 V1 virtual void SetItemData(int col, int row, cSCResourceItem_00685AE0* item);
    virtual cGZPersistResourceKey* GetItemKey(int col, unsigned row);
    V4 V4 V1 V1 virtual void Sort(int col, int a, int b, int c);
};
struct cSCResourceType_00685AE0 { unsigned type; unsigned instance; char pad_0xad[24]; };
extern cISCResourceManager_00685AE0* gResourceManager_00685AE0;
struct cSCResourceCatalogView_00685AE0 {
    char pad0[0xf4];
    unsigned typeIndex;
    char pad_0xadf8[8];
    std::vector<cSCResourceType_00685AE0> types;
    char pad_0xad10c[4];
    cSCGrid_00685AE0* grid;
    void SetKey(cGZPersistResourceKey* key);
    void UpdateKeyList(cGZPersistResourceKey* key);
};
#pragma code_seg(".text$00685AE0")
void cSCResourceCatalogView_00685AE0::UpdateKeyList(cGZPersistResourceKey* key)
{
    cISCResourceManager_00685AE0* mgr = gResourceManager_00685AE0;
    if (types.empty())
        return;
    if (typeIndex >= types.size())
        return;
    unsigned instance = types[typeIndex].instance;
    unsigned type = types[typeIndex].type;
    if (!grid)
        return;
    grid->Clear();
    cSCResourceList_00685AE0* list;
    if (!mgr->GetResourceList(&list, type))
        return;
    int rows = 0;
    for (unsigned i = 0; i < list->GetCount(); ++i)
    {
        cSCResourceItem_00685AE0* item = list->GetItem(i);
        if (item->type == instance)
        {
            cRZString name;
            if (!GetName_006695A0((const K_006695A0*)item, (S*)&name))
                name.Sprintf("0x%08X", item->instance);
            grid->SetText(0, rows, name.ToChar(), -1, 1, 0);
            grid->SetItemData(0, rows, item);
            ++rows;
        }
    }
    grid->Sort(0, 0, 1, 0);
    if (rows > 0)
    {
        grid->SetRowCount(0, rows, 0xf);
        cGZPersistResourceKey sel;
        sel.type = 0;
        sel.group = 0;
        sel.instance = 0;
        for (unsigned j = 0; j < (unsigned)rows; ++j)
        {
            cGZPersistResourceKey* k = grid->GetItemKey(0, j);
            if (j == 0 || (key->type == k->type && key->group == k->group && key->instance == k->instance))
            {
                sel = *k;
                grid->SelectRow(0, j);
            }
        }
        SetKey(&sel);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// merge-into: src/game/cSCExemplarResourceView/SUB12030113_006695A0_MU.cpp
// merge-vas: 00685AE0
