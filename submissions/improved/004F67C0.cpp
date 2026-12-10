struct LockI { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct Timer { unsigned FUN_00890198(); };
void __cdecl FUN_0090cf63(void*);
struct Node { Node* next; Node* prev; void* val; };
struct NList {
    Node* head;
    __forceinline void clear() {
        Node* p = head->next;
        while (p != head) { Node* t = p; p = p->next; FUN_0090cf63(t); }
        head->next = head;
        head->prev = head;
    }
    __forceinline ~NList() { clear(); if (head) FUN_0090cf63(head); }
};
struct Tick { char p0[0x24]; NList l24; NList l28; unsigned t; char FUN_004f5b80(); __forceinline ~Tick() {} };
struct Fade { char p0[0x38]; int a[2]; int b[2]; int FUN_004f56b0(int, int); };
struct FadeOwner { char p0[0x1c]; Node* l1c; };
struct Pool { void FUN_004f5670(void*); };
extern Pool DAT_00b098a8;
struct AudioMgr {
    char p0[0x1c]; Timer timer; char p1d[0x34 - 0x1d]; unsigned last; char p38[0x40 - 0x38]; LockI lk40; int pad44; LockI lk48; int pad4c; Node* l50; Node* l54;
    char OnTick(unsigned);
};
struct Guard { LockI* p; int n; __forceinline Guard(LockI* l) : p(l) { p->Lock(); } __forceinline ~Guard() { p->Unlock(); } };
struct GuardB { int n; LockI* p; __forceinline GuardB(LockI* l) : p(l) { p->Lock(); } __forceinline ~GuardB() { p->Unlock(); } };
#pragma code_seg(".text$004F67C0")
char AudioMgr::OnTick(unsigned)
{
    GuardB g1(&lk48);
    unsigned now = timer.FUN_00890198();
    unsigned dt = now - last;
    last = now;
    Node* head = l54;
    Node* n = head->next;
    while (n != head)
    {
        Tick* e = (Tick*)n->val;
        if (e == 0) {
            return 0;
        }
        unsigned* r = dt < e->t ? &dt : &e->t;
        if ((e->t -= *r) == 0)
        {
            e->FUN_004f5b80();
            Node* nx = n->next;
            Node* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63(n);
            n = nx;
            e->l28.~NList();
            e->l24.~NList();
            DAT_00b098a8.FUN_004f5670(e);
        }
        else
            n = n->next;
    }
    GuardB g2(&lk40);
    Node* h50 = l50;
    for (Node* o = h50->next; o != h50; o = o->next)
    {
        FadeOwner* fo = (FadeOwner*)o->val;
        for (Node* m = fo->l1c->next; m != fo->l1c; m = m->next)
        {
            Fade* g = (Fade*)m->val;
            int i;
            for (i = 0; i < 2; i++)
                if (g->a[i] != g->b[i])
                    break;
            if (i < 2)
            {
                for (i = 0; i < 2; i++)
                {
                    int d = g->b[i] - g->a[i];
                    int s = d / 7;
                    if (s == 0)
                    {
                        s = d;
                        if (s == 0)
                            continue;
                    }
                    g->FUN_004f56b0(i, g->a[i] + s);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: x1-a; model claude-opus-5-5
// improves: 004F67C0

// submitted: noratheexplora; model claude-opus-5-5
// improves: 004F67C0
