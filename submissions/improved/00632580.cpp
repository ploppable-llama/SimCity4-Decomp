//@@block 00632580
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Al { V1 V1 V1 virtual void* Alloc(unsigned); virtual void Free(void*); };
struct AP { Al* p; void FUN_00411870(); };
struct Sv { V4 V1 virtual void Get(unsigned, unsigned, AP*); };
Sv* FUN_008793ec();
extern Al* DAT_00b207e4;
__forceinline Al* GetAl()
{
    if (DAT_00b207e4 == 0) {
        AP t;
        t.p = 0;
        Sv* s = FUN_008793ec();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    return DAT_00b207e4;
}
struct LN { LN* next; LN* prev; void* val; };
struct OList { LN* head; void FUN_00413e60(); void FUN_00413fe0(); };
struct OMgr {
    V16 V16 V4 V4 virtual char Find(OList*, unsigned*, unsigned*, int, int);
    V1 V1 V1 V4 virtual void Rel(OList*);
};
struct Ent { int a, b, c, d, e, f; char g; char pad[4]; void* v0; void* v1; void* v2; };
struct EVec { Ent* b; Ent* e; Ent* c; long FUN_00632510(Ent*); };
struct MN { char color; MN* parent; MN* left; MN* right; int key; int val; };
struct Rec { char pad[0x16c]; MN* map; char pad2[8]; };
struct Db { char pad[0x30]; Rec* recs; };
struct Elem { int a; int b; int flag; };
struct Pt { unsigned x, y; };
struct Err { void FUN_00413e30(); };
__forceinline const unsigned& MinU(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
__forceinline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct Net {
    char pad0[0x46];
    OMgr* mgr;
    char pad4c[8];
    Elem* elems;
    char pad58[8];
    Pt* pts;
    char pad64[0x74];
    EVec ents;
    char pade4[0x110];
    Err err;
    char pad1f5[0x163];
    Db* db;
    int a35c;
    int FUN_0062f760(int*, int*, int, int, int);
    void FUN_00632060(Ent*, int*);
    void FUN_00631300(Ent*);
    char FUN_00632580(int start, int end, int arg3, int arg4);
};
#pragma code_seg(".text$00632580")
char Net::FUN_00632580(int start, int end, int arg3, int arg4)
{
    int s;
    s = start;
    int e = end;
    int idx = FUN_0062f760(&s, &e, 0, 0, arg4);
    if (idx < 0)
    {
        return 0;
    }
    Rec* rec = &db->recs[idx];
    Pt* p2 = &pts[elems[e].b];
    unsigned mn[2], mx[2];
    {
        Pt* p1 = &pts[elems[s].a];
        mn[0] = MinU(p2->x, p1->x) - 1;
        mn[1] = MinU(p2->y, p1->y) - 1;
        mx[0] = MaxU(p1->x, p2->x) + 1;
        const unsigned a_43 = p2->y;
        mx[1] = MaxU(p1->y, a_43) + 1;
    }
    OList l;
    l.head = 0;
    LN* h = (LN*)GetAl()->Alloc(0xc);
    h->next = h;
    h->prev = h;
    l.head = h;
    if (mgr->Find(&l, mn, mx, 0, -1))
    {
        bool hit = l.head->next != l.head;
        mgr->Rel(&l);
        if (hit)
        {
            err.FUN_00413e30();
            l.FUN_00413fe0();
            return 0;
        }
    }
    for (int i = s; i <= e; ++i)
        elems[i].flag = 1;
    Ent ent;
    ent.v0 = 0;
    ent.v1 = 0;
    ent.v2 = 0;
    ents.FUN_00632510(&ent);
    Ent* b = ents.e - 1;
    b->a = a35c;
    b->d = idx;
    b->f = arg3;
    b->b = s;
    b->c = e;
    b->e = arg3;
    b->g = 1;
    int key = e - s + 1;
    MN* head = rec->map;
    MN* f = head;
    for (MN* p = head->parent; p; )
    {
        if (p->key < key)
            p = p->right;
        else
        {
            f = p;
            p = p->left;
        }
    }
    if (f == head || key < f->key)
        f = head;
    if (f != rec->map)
        FUN_00632060(b, &f->val);
    else
        FUN_00631300(b);
    l.FUN_00413e60();
    Al* al = GetAl();
    al->Free(l.head);
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) flagged elements from an uninitialised index instead of start, looped forever in the map lower_bound (left-descent after continue), tested the found list after Rel() instead of before, and used a 0x180 record stride instead of 0x178; volatiles removed
// improves: 00632580
