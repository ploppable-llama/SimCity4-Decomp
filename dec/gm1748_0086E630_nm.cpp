// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// NM 0086E630 G132L_Flush: orig 93 B, 18 diff lines (was 16 with volatile junk); clean VC6 code identical except VC6 tail-duplicates 'count = 0; pop edi; ret' into the empty-loop path (orig shares it).
struct G132L_D {
 char pad[0x2c];
 void (__cdecl *f2c)(unsigned, int);
 void (__cdecl *f30)(unsigned, unsigned, int);
 int v34;
};
struct G132L_E { unsigned short flag; unsigned short idx; unsigned data; };
extern int DAT_00b52a98;
extern G132L_E DAT_00b52a9c[];
extern G132L_D *DAT_00b52d9c[];
#pragma code_seg(".text$0086E630")
void __cdecl G132L_Flush()
{
    int i;
    for (i = 0; i < DAT_00b52a98; i++)
    {
        G132L_E *e = &DAT_00b52a9c[i];
        G132L_D *d = DAT_00b52d9c[e->idx];
        if (e->flag == 0)
            d->f30(e->idx, e->data, d->v34);
        else
            d->f2c(e->data, d->v34);
    }
    DAT_00b52a98 = 0;
}
#pragma code_seg()
