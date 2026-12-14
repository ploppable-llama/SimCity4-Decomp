struct TN { unsigned char color; TN *parent; TN *left; TN *right; unsigned val; };
struct TSet { TN *head; int count; void FUN_0046f820(TN *); void FUN_0049a050(void *, unsigned *); };
struct LN { LN *next; LN *prev; int a; int b; };
struct Ent { int row; LN *list; };
struct EV { Ent *b; Ent *e; Ent *c; };
struct Slot { unsigned short id; unsigned char val; unsigned char pad; };
struct V36 { char p[0x16]; Slot s[3]; char t[2]; };
struct O32 { char p[0xf]; unsigned char f; char q[0x10]; };
struct Ctx { void FUN_007d4070(void *, int); };
struct VB { void FUN_0075cad0(); void FUN_0075c9f0(); void FUN_0075cb50(int, int, int); };
__forceinline unsigned char FindVal(Slot *p, unsigned key)
{
    for (int i = 0; i < 3; i++)
    {
        if (p[i].id == key) return p[i].val;
        if (p[i].id == 0) break;
    }
    return 0;
}
struct Inner { char p[0x6c]; V36 *verts; };
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
void FUN_007599b0(Ent *, Ent *, void *);
extern int DAT_00b4c70c;
extern void ****DAT_00b4c670[];
extern int DAT_00b4c74c;
extern O32 *DAT_00b4c758;
struct T {
    char p[0x20]; Inner *m20;
    void FUN_0075b1d0(int, int *, TSet *, unsigned *, EV *);
    void FUN_0075b790(Ctx *ctx, VB *vb, int arg3);
};
#pragma code_seg(".text$0075B790")
void T::FUN_0075b790(Ctx *ctx, VB *vb, int arg3)
{
    TSet s;
    s.head = 0;
    s.head = (TN *)FUN_0090cf54(0x14);
    s.count = 0;
    s.head->color = 0;
    s.head->parent = 0;
    s.head->left = s.head;
    s.head->right = s.head;
    V36 *verts = m20->verts;
    unsigned key;
    int state;
    EV v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    state = 0;
    FUN_0075b1d0(arg3, &state, &s, &key, &v);
    Ent *bb = v.b;
    while (bb != v.e)
    {
        char ret[8];
        vb->FUN_0075cad0();
        vb->FUN_0075c9f0();
        s.FUN_0049a050(ret, &key);
        ctx->FUN_007d4070((*DAT_00b4c670[DAT_00b4c70c][key & 0xffff0fff])[(key >> 12) & 0xf], 0);
        for (Ent *it = bb; it != v.e; it++)
        {
            int base = it->row * DAT_00b4c74c;
            LN *hd = it->list;
            for (LN *n = hd->next; n != hd; n = n->next)
            {
                int a = n->a;
                int b = n->b;
                int x = base + a;
                int y = DAT_00b4c74c + x;
                int last = b + base;
                for (; x <= last; x++, y++)
                {
                    DAT_00b4c758[x].f = FindVal(verts[x].s, key);
                    DAT_00b4c758[y].f = FindVal(verts[y].s, key);
                }
                if ((b - a) * 2 > 0)
                    vb->FUN_0075cb50(it->row, a, b);
            }
        }
        FUN_0075b1d0(arg3, &state, &s, &key, &v);
        bb = v.b;
    }
    FUN_007599b0(bb, v.e, &vb);
    if (bb)
        FUN_0090cf63(bb);
    if (s.count)
    {
        TN *n = s.head->parent;
        while (n != 0)
        {
            s.FUN_0046f820(n->right);
            TN *nx = n->left;
            FUN_0090cf63(n);
            n = nx;
        }
        s.head->left = s.head;
        s.head->parent = 0;
        s.head->right = s.head;
        s.count = 0;
    }
    if (s.head)
        FUN_0090cf63(s.head);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile, a 40-byte vertex struct with the slot array at +0x1a (original: 36-byte stride, slots at +0x16), reads an uninitialised set/vector (s_s1/v_s1) instead of the constructed ones, and computes x from n->a before loading it; clean rewrite with inline FindVal helper
// improves: 0075B790
