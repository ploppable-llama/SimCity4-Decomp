struct N474 { char pad_0xad[0x14]; int val; };
struct T474 { N474 *end; void Find_00497520(N474 **out, int *k); };
struct C474 {
    char pad_0xad[0x30];
    T474 tree;
    unsigned char Compute_00474780(int k);
    unsigned char RemoveChildEntry(int k);
};
#pragma code_seg(".text$00474DA0")
unsigned char C474::RemoveChildEntry(int k)
{
    N474 *it;
    unsigned char r_3;
    tree.Find_00497520(&it, &k);
    if (it != tree.end)
    {
        int a_95 = it->val;
        r_3 = Compute_00474780(a_95);
    }
    else
    {
        r_3 = 0;
    }
    return r_3;
}
#pragma code_seg()
