// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Cb { int (*fn)(Cb *c, int n, int *out, int a, int f); };
struct S { char pad[8]; Cb *cb; char pad2[0x1a - 0xc]; unsigned char f1a; char pad3[0x20 - 0x1b]; int f20; char pad4[0x30 - 0x24]; int f30; };
int FUN_0086fdc0(S *s, int n);
int FUN_0086e390(int h);
int FUN_0086ff80(S *s, int n, int a, int *out);
void FUN_008688b0(int *p, int bytes);
#pragma code_seg(".text$00870300")
int FUN_00870300(S *s, int n, int a, int *out)
{
    if (!s->f30) return s->cb->fn(s->cb, 200, out, a, s->f1a);
    int m = FUN_0086fdc0(s, n);
    if (s->f20 >= 0 && m > FUN_0086e390(s->f20)) return 0;
    if (m > 0) {
        int r = s->cb->fn(s->cb, m, out, a, s->f1a);
        if (r <= 0) return r;
    }
    int r = FUN_0086ff80(s, n, a, out);
    if (r < n) FUN_008688b0(out + r, (n - r) * 4);
    return n;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
