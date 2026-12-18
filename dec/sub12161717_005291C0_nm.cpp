// cSC4CitySituationManager::HandleInsertAutomaton (TODO(layout): offsets from the asm)
struct cISC4Automaton {
    virtual bool QueryInterface(unsigned riid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct cISC4Path {   // TODO(layout): only slot 0xd4 is known
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual bool CanAccept(cISC4Automaton *a);   // +0xd4
};
struct AutRef { cISC4Automaton *p; AutRef &operator=(cISC4Automaton *a); };
struct TrackSlot {
    cISC4Path *path; AutRef aut; int index;
    bool operator<(const TrackSlot &o) const;
};
struct TrackNode { TrackNode *next; TrackNode *prev; TrackSlot val; };
struct AutSet { int pad; void *b; void *e; unsigned count(cISC4Automaton *const *k); unsigned count2(cISC4Automaton *const &k); };
struct cSC4CitySituationManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual unsigned char GetMaxCSI();   // +0x6c
    char pad_0x04[0xa00]; TrackNode *slots; AutSet tracked;
    bool CanPlayerDrive(cISC4Automaton *a);
    void TrackAutomaton(cISC4Automaton *a, int *index, int flag);
    void HandleInsertAutomaton(cISC4Automaton *a);
};
#pragma code_seg(".text$005291C0")
void cSC4CitySituationManager::HandleInsertAutomaton(cISC4Automaton *a)
{
    cISC4Automaton *aut = a;
    if (!CanPlayerDrive(aut))
        return;
    unsigned count;
    { cISC4Automaton *key = aut; count = tracked.count(&key); }
    unsigned char maxCount = GetMaxCSI();
    unsigned used = 0;
    TrackNode *head = slots;
    for (TrackNode *n = head->next; n != head; n = n->next) {
        TrackSlot *t = &n->val;
        cISC4Automaton *cur = t->aut.p;
        if (cur == aut)
            return;
        if (cur && ++used >= maxCount)
            return;
        if (!t->aut.p && t->path->CanAccept(aut)) {
            if (!count) {
                TrackAutomaton(aut, &t->index, 1);
                t->aut = aut;
                return;
            }
            for (TrackNode *m = n->next; m != head; m = m->next) {
                TrackSlot *t2 = &m->val;
                if (t2->aut.p == aut && *t2 < *t) {
                    t->aut = aut;
                    t->index = t2->index;
                    cISC4Automaton *old = t2->aut.p;
                    if (old) {
                        t2->aut.p = 0;
                        old->Release();
                    }
                    t2->index = 0;
                    return;
                }
            }
            return;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005291C0
