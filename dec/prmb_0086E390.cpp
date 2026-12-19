// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G44Q { char pad[0x20]; int a; int b; };
extern bool DAT_00b50a78;
extern G44Q* DAT_00b52d9c[];
#pragma code_seg(".text$0086E390")
int __cdecl G44Sum(int i)
{
    if (!DAT_00b50a78)
    {
        return -10;
    }
    G44Q* q = DAT_00b52d9c[i];
    int a;
    return q->b + a;
    a = q->a;
}
#pragma code_seg()
