// @place 006E7B60 ?DoMonthlySimulation@cSC4PollutionSimulator@@QAEXXZ
// cSC4PollutionSimulator::DoMonthlySimulation
class cIGZFramework;
cIGZFramework *RZGetFramework();
struct Fw { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool GetSystemService(unsigned int, unsigned int, void **); };
struct Alloc { virtual void a0(); virtual void a1(); virtual void a2();
    virtual void *Allocate(unsigned int); virtual void Free(void *); };
struct AllocRef { Alloc *p; void Release(); };
extern Alloc *g_alloc;   // b20d58

struct Occ { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual int GetValue(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14();
    virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19();
    virtual void b20(); virtual void Touch(int); };
struct Node { Node *next; Node *prev; Occ *val; };
struct OccList { Node *head; void Clear(); void Destroy(); };

struct OccMgr { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
    virtual void GetOccupants(unsigned int, OccList *); };
struct Stat { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void Set(__int64); };
struct StatMgr { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
    virtual Stat *Get(int); };
struct Recorder { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void Record(unsigned int, int); };
struct View { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
    virtual void d0(); virtual void Refresh(); };
extern Recorder *g_recorder;  // b43dc0
extern View *g_view;          // b43d8c

__forceinline Alloc *GetAlloc()
{
    if (g_alloc == 0) {
        AllocRef tmp;
        tmp.p = 0;
        Fw *fw = (Fw *)RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&tmp.p);
        g_alloc = tmp.p;
        tmp.Release();
    }
    return g_alloc;
}

class cSC4PollutionSimulator {
public:
    char pad0[0x30];
    OccMgr *occMgr;            // 30
    char pad34[0x68 - 0x34];
    int grid68;                // 68
    int grid6c;                // 6c
    int grid70;                // 70
    int grid74;                // 74
    char pad78[0xd8 - 0x78];
    StatMgr *stats;            // d8
    char padDC[0x140 - 0xdc];
    __int64 a140;              // 140
    __int64 a148;              // 148
    __int64 a150;              // 150
    double a158;               // 158
    __int64 a160;              // 160
    __int64 a168;              // 168
    __int64 a170;              // 170
    __int64 p178;              // 178
    __int64 p180;              // 180
    __int64 p188;              // 188
    double p190;               // 190
    __int64 p198;              // 198
    __int64 p1a0;              // 1a0
    __int64 p1a8;              // 1a8
    int a1b0;                  // 1b0
    int a1b4;                  // 1b4
    int p1b8;                  // 1b8
    char pad1BC[0x1c8 - 0x1bc];
    __int64 p1c8;              // 1c8
    float scale;               // 1d0

    void Decay(int *grid, unsigned int a, unsigned int b);    // 6e3d00
    void Spread(int *grid, unsigned int a, unsigned int b);   // 6e3c80
    void UpdateGarbage();                                     // 6e3f50
    void UpdateWater();                                       // 6e63c0
    void DoMonthlySimulation();
};

void cSC4PollutionSimulator::DoMonthlySimulation()
{
    OccList list;
    list.head = 0;
    Node *n = (Node *)GetAlloc()->Allocate(sizeof(Node));
    n->next = n;
    n->prev = n;
    list.head = n;
    occMgr->GetOccupants(0x4773ffe5, &list);
    while (list.head->next != list.head) {
        list.head->next->val->Touch(0);
        n = list.head->next;
        Node *nx = n->next;
        Node *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        Occ *v = n->val;
        if (v != 0)
            v->Release();
        GetAlloc()->Free(n);
    }
    list.Clear();
    occMgr->GetOccupants(0x4773ffe4, &list);
    __int64 total = 0;
    while (list.head->next != list.head) {
        Occ *o = list.head->next->val;
        o->Touch(0);
        total += o->GetValue();
        n = list.head->next;
        Node *nx = n->next;
        Node *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        Occ *v = n->val;
        if (v != 0)
            v->Release();
        GetAlloc()->Free(n);
    }
    __int64 s = a168 + a170 + total + a160;
    __int64 q = (__int64)((double)s * scale);
    stats->Get(0x14)->Set(q);
    p190 = a158;
    p1b8 = a1b4;
    p178 = a140;
    p180 = a148;
    p188 = a150;
    p198 = a160;
    p1a0 = a168;
    p1c8 = q;
    p1a8 = a170;
    Recorder *g = g_recorder;
    g->Record(0xea110158, (int)a140);
    g->Record(0x8ab2f258, (int)a148);
    g->Record(0x6ab2f260, (int)a150);
    g->Record(0xea11016f, (int)a158);
    g->Record(0xea110197, (int)a160);
    g->Record(0xea1101a1, (int)a168);
    g->Record(0xea1101aa, (int)a170);
    a158 = 0.0;
    a140 = 0;
    a148 = 0;
    a150 = 0;
    a160 = 0;
    a168 = 0;
    a170 = 0;
    a1b4 = 0;
    a1b0 = 0;
    Decay(&grid68, 0x28ecf510, 0xc8ebd131);
    Decay(&grid6c, 0xe8ecf641, 0xa8ebcf0c);
    Decay(&grid74, 0, 0);
    Spread(&grid68, 0x28ecf510, 0x8fcdb69);
    Spread(&grid6c, 0xe8ecf641, 0xa8fcdba8);
    UpdateGarbage();
    Spread(&grid70, 0x88ecf76c, 0x28fcdbb0);
    UpdateWater();
    g_view->Refresh();
    list.Destroy();
}
// submitted: noratheexplora
// fixes-bug: best draft's second occupant loop calls through an uninitialised pointer and resets the 64-bit total to 0 after the loop; rewritten with the per-occupant sum and real member types
// improves: 006E7B60
