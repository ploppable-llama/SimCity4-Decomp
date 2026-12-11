inline void *operator new(unsigned, void *p) { return p; }
void * __cdecl FUN_0090cf54(unsigned n);
__forceinline const unsigned &Min(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct Alloc { Alloc() {} };
struct Str {
    char *b, *e, *cap;
    void Init(const char *f, const char *l, const Alloc &a);
    __forceinline Str(const Str &s, unsigned pos, unsigned n, const Alloc &a = Alloc()) : b(0), e(0), cap(0) {
        Init(s.b + pos, s.b + pos + Min(n, s.e - s.b - pos), a);
    }
};
struct __declspec(novtable) IGZ { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct Val : IGZ, Str {
    int ref;
    __forceinline Val(const Val &o) : Str(o, 0, 0xffffffff), ref(0) {}
};
struct TNode { unsigned char color; TNode *parent; TNode *left; TNode *right; Val val; };
struct Tree {
    TNode *Clone(TNode *x);
    TNode *Copy(TNode *x, TNode *p);
    __forceinline TNode *Create(const Val &v) {
        TNode *y = (TNode *)FUN_0090cf54(sizeof(TNode));
        new (&y->val) Val(v);
        return y;
    }
    __forceinline TNode *CloneI(TNode *x) {
        TNode *y = Create(x->val);
        y->color = x->color;
        y->left = 0;
        y->right = 0;
        return y;
    }
};
#pragma code_seg(".text$005C81B0")
TNode *Tree::Copy(TNode *x, TNode *p)
{
    TNode *top = Clone(x);
    top->parent = p;
    if (x->right)
        top->right = Copy(x->right, top);
    p = top;
    x = x->left;
    while (x) {
        TNode *y = CloneI(x);
        p->left = y;
        y->parent = p;
        if (x->right)
            y->right = Copy(x->right, y);
        p = y;
        x = x->left;
    }
    return top;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the volatile draft links the copied left spine under the caller's p instead of the new top (it sets p = top only after the loop)
// improves: 005C81B0
