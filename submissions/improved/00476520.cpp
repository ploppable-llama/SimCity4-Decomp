struct G167It_476520 { int *node; int x; };
struct G167R2_476520 { int a, b, c; int *d; };
struct G167Mp_476520 { void Find(G167It_476520 *out, int *key); };
struct G167Sub_476520 { void Lk(G167R2_476520 *out, int p3, int p4, int z); };
struct G167Str_476520 { void Cp(int s); };
struct G167H_476520 { char pad[0xc]; G167Mp_476520 map; int endn; };
struct G167X_476520 : G167H_476520 {
    unsigned char Ins(int k, int p3, int p4, int p5);
};
struct G167Ins_476520 { unsigned Do(int k, G167It_476520 *i, G167It_476520 *j, int p5); };
struct G167Rng_476520 { int a, b, c; int *d; G167Rng_476520(void *tree, int p3, int p4, int z); };   // 0x009126xx-style range ctor
struct G167S_476520 { int a, b; G167S_476520(int s); };   // 0x009126F3
struct G167Op_476520 { unsigned char Do(int k, G167S_476520 *i, G167S_476520 *j, int p5); };   // 0x00475FD0
#pragma code_seg(".text$00476520")
unsigned char G167X_476520::Ins(int k, int p3, int p4, int p5)
{
    {
        G167It_476520 it;
        ((G167Mp_476520 *)&map)->Find(&it, &k);
        if ((int)it.node == *(int *)&map)
            return 0;
        {
            G167Rng_476520 r((char *)it.node + 0x14, p3, p4, 0);
            if (r.a == *r.d)
                return 0;
        }
    }
    {
        G167S_476520 s4(p4);
        G167S_476520 s3(p3);
        G167Op_476520 op;
        return op.Do(k, &s3, &s4, p5);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: range lookup used an uninitialised node pointer and Do was called on a null object
// improves: 00476520
