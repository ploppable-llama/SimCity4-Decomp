//@@block 00690530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cIGZOStream_00690530 {
    V4 V1 V1 V1
    virtual void SetUint16(unsigned char v);
    virtual void SetSint32(int v);
    virtual void SetUint32(int v);
    virtual void SetSint64(__int64 v);
    V1
    virtual void SetInt32(int v);
    V1 V1
    virtual void SetGZStr(void* s);
    V1 V1
    virtual char GetError();
};
struct cISerializable_00690530;
unsigned char SC4WriteGZSerializable_00690530(cIGZOStream_00690530* s, cISerializable_00690530* v);
struct TNode_00690530 { int color; TNode_00690530* parent; TNode_00690530* left; TNode_00690530* right; int key; cISerializable_00690530* val; };
struct SNode_00690530 { int color; SNode_00690530* parent; SNode_00690530* left; SNode_00690530* right; int key; };
struct OuterNode_00690530 {
    int color; OuterNode_00690530* parent; OuterNode_00690530* left; OuterNode_00690530* right;
    int m10; int m14; int m18; char str[0x14];
    __int64 m30, m38;
    SNode_00690530* m40; int m44;
};
struct LNode_00690530 { LNode_00690530* next; LNode_00690530* prev; int a, b; __int64 c[6]; };
struct Elem_00690530 { int a, b; __int64 c[12]; __int64 d, e, f; };
template <class N> __forceinline void Inc(N*& p)
{
    if (p->right != 0) {
        p = p->right;
        while (p->left != 0) p = p->left;
    } else {
        N* y = p->parent;
        while (p == y->right) { p = y; y = y->parent; }
        if (p->right != y) p = y;
    }
}
template <class N> __forceinline N* Next_00690530(N* n)
{
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        N* y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
struct cSC4Self_00690530 {
    char pad_0xad0[0x20];
    __int64 m20, m28, m30;
    char pad_0x38[0x4c - 0x38];
    TNode_00690530* m4c;
    int m50;
    char pad_0xad54[4];
    OuterNode_00690530* m58;
    unsigned m5c;
    char pad_0xad60[8];
    Elem_00690530 e[12];
    __int64 m668;
    char pad_0xad670[8];
    __int64 m678, m680;
    __int64 a688[12];
    __int64 a6e8[12];
    __int64 m748, m750, m758, m760, m768, m770;
    LNode_00690530* m778;
    char pad_0xad77c[4];
    __int64 m780;
    char pad_0x788[0x828 - 0x788];
    __int64 m828, m830, m838, m840;
    int Write(cIGZOStream_00690530* s);
};
#pragma code_seg(".text$00690530")
int cSC4Self_00690530::Write(cIGZOStream_00690530* s)
{
    int i;
    s->SetUint16(5);
    s->SetSint64(m20);
    s->SetSint64(m28);
    s->SetSint64(m30);
    s->SetSint64(m668);
    s->SetUint32(m50);
    for (TNode_00690530* n = m4c->left; n != m4c; (n = Next_00690530(n)))
    {
        cISerializable_00690530* v = n->val; s->SetUint32(n->key); SC4WriteGZSerializable_00690530(s, v);
    }
    for (i = 0; i < 12; ++i)
    {
        Elem_00690530& r = e[i];
        s->SetInt32(r.a);
        s->SetInt32(r.b);
        for (int j = 0; j < 12; ++j)
            s->SetSint64(r.c[j]);
        s->SetSint64(r.d);
        s->SetSint64(r.e);
        s->SetSint64(r.f);
    }
    s->SetSint64(m678);
    s->SetSint64(m680);
    __int64* q = a688;
    for (i = 12; i != 0; --i, ++q)
        s->SetSint64(*q);
    q = a6e8;
    for (i = 12; i != 0; --i, ++q)
        s->SetSint64(*q);
    s->SetSint64(m748);
    s->SetSint64(m750);
    s->SetSint64(m758);
    s->SetSint64(m760);
    s->SetSint64(m768);
    s->SetSint64(m770);
    int cnt = 0;
    for (LNode_00690530* l = m778->next; l != m778; l = l->next)
        cnt++;
    s->SetUint32(cnt);
    for (LNode_00690530* w = m778->next; w != m778; w = w->next)
    {
        s->SetSint32(w->a);
        s->SetSint32(w->b);
        s->SetSint64(w->c[0]);
        s->SetSint64(w->c[1]);
        s->SetSint64(w->c[2]);
        s->SetSint64(w->c[3]);
        s->SetSint64(w->c[4]);
        s->SetSint64(w->c[5]);
    }
    s->SetSint64(m780);
    s->SetSint64(m828);
    s->SetSint64(m830);
    s->SetSint64(m838);
    s->SetSint64(m840);
    s->SetUint32(m5c);
    OuterNode_00690530* head = m58;
    for (OuterNode_00690530* o = head->left; o != head; (o = Next_00690530(o)))
    {
        s->SetUint32(o->m10);
        s->SetUint32(o->m18);
        s->SetGZStr(o->str);
        s->SetSint64(o->m30);
        s->SetSint64(o->m38);
        s->SetUint32(o->m44);
        SNode_00690530* ih = o->m40;
        for (SNode_00690530* t = ih->left; t != ih; (t = Next_00690530(t)))
            s->SetUint32(t->key);
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: wave18-b; model claude-opus-5-5
