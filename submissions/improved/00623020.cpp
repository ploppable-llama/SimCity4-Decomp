//@@block 00623020
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
void FUN_0090cf63(void *);
struct H8I { V1 V1 virtual void f2(); };
struct H8Tok {
    unsigned char b0;
    char p1[3];
    H8I *p4;
    unsigned char b8;
    char p9[0x2d];
    void FUN_00621c30();
    char FUN_006210b0(void *);
    void FUN_00621c90();
    const char *FUN_00622620();
    __forceinline void Close() {
        if (b0) {
            H8I *p = p4;
            b0 = 0;
            if (p) { p->f2(); p4 = 0; b8 = 0; }
        }
    }
};
struct H8Vec { int *b, *e, *c; void FUN_00621700(H8Vec *); void FUN_00621790(H8Vec *);
    __forceinline H8Vec() {}
    __forceinline ~H8Vec() { if (b) FUN_0090cf63(b); } };
struct H8Rule { unsigned long id; H8Vec a; H8Vec b; int x; int x2; char FUN_00622870(H8Tok *);
    __forceinline H8Rule() { a.b = 0; a.e = 0; a.c = 0; b.b = 0; b.e = 0; b.c = 0; x = 0; } };
struct H8Pair { unsigned long key; unsigned long id; H8Vec a; H8Vec b; int x; };
struct H8Node { int c; H8Node *p; H8Node *l, *r; unsigned long key; };
struct H8Tmp { H8Node *head; int size; void FUN_00622750(); void FUN_006225d0(); };
struct H8Map { H8Node *head; int size; void FUN_00622460(void *, H8Node *, H8Node *, H8Pair *, int);
    __forceinline void swap(H8Tmp& t) {
        H8Node *h = head; head = t.head; t.head = h;
        int s = size; size = t.size; t.size = s; } };
struct H8Eval {
    int vt;
    H8Map m;
    char FUN_00623020(void *res, void *arg2);
    void FUN_00622b50(H8Tmp *, H8Map *, void *);
};
#pragma code_seg(".text$00623020")
char H8Eval::FUN_00623020(void *res, void *arg2)
{
    H8Tok tok;
    char ret[4];
    tok.FUN_00621c30();
    char tm = 0;
    if (!tok.FUN_006210b0(res))
    {
        tok.FUN_00621c90();
        return 0;
    }
    const char *t = tok.FUN_00622620();
    if (memcmp(t, "#Transmogrify", 14) == 0)
    {
        tm = 1;
    }
    else
    {
        if (*t != '#')
        {
            tok.Close();
            tok.FUN_00621c90();
            return 0;
        }
    }
    for (;;)
    {
        H8Rule r;
        if (!r.FUN_00622870(&tok))
        {
            break;
        }
        H8Pair p;
        p.key = r.id;
        p.id = r.id;
        p.a.FUN_00621700(&r.a);
        p.b.FUN_00621790(&r.b);
        p.x = r.x;
        H8Node *y = m.head;
        H8Node *n = m.head->p;
        while (n)
        {
            y = n;
            n = p.key < n->key ? n->l : n->r;
        }
        m.FUN_00622460(ret, n, y, &p, 0);
    }
    if (tm)
    {
        H8Tmp tmp;
        tmp.FUN_00622750();
        FUN_00622b50(&tmp, &m, arg2);
        m.swap(tmp);
        tmp.FUN_006225d0();
    }
    tok.Close();
    tok.FUN_00621c90();
    return 1;
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: H8Rule ctor zeroed id and left x uninitialised; original zeroes a, b and x (0x24..0x3c) and not id
// improves: 00623020
