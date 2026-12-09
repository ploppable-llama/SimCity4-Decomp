// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct P { unsigned char *p; unsigned st; unsigned data; unsigned char *dp; unsigned len; };
unsigned FUN_008723a0(unsigned char *p, unsigned n);
#pragma code_seg(".text$00870F90")
int FUN_00870f90(P *s)
{
    while (*s->p == 0xfc) s->p++;
    s->st = *s->p;
    if (s->st == 0xff) return 0;
    s->p++;
    if (s->st != 0xfd && s->st != 0xfe) {
        s->len = *s->p;
        if (s->len == 0xff) {
            s->len = FUN_008723a0(s->p + 1, 4);
            s->p += 4;
        }
        s->p++;
        s->dp = s->p;
        if (s->len <= 4) s->data = FUN_008723a0(s->p, s->len);
        s->p += s->len;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
