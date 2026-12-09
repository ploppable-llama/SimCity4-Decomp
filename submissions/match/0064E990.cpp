extern void *op_new_90cf54(unsigned);
struct LNode64 { LNode64 *next, *prev; int v; };
struct List64
{
    LNode64 *node;
    List64()
    {
        LNode64 *n = (LNode64 *)op_new_90cf54(12);
        n->next = n;
        n->prev = n;
        node = n;
    }
    ~List64();   // 0x005650A0
};
struct Vec64
{
    int *b, *e, *c;
    Vec64() : b(0), e(0), c(0) {}
    ~Vec64();    // 0x004638B0
};
struct Ctx64
{
    int a;
    List64 l;
    int x[3];
    Vec64 v1, v2;
};
struct S0064E990 { void G(int a, Ctx64 *ctx); void F(int a); };

#pragma code_seg(".text$0064E990")
void S0064E990::F(int a)
{
    Ctx64 ctx;
    G(a, &ctx);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
