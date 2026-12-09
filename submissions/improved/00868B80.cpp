// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct P { int k, v; };
struct G { int base; P *arr; int f8; int c; int f10; int top; };
extern G *g_b50b14;
#pragma code_seg(".text$00868B80")
void FUN_00868b80(int x)
{
    G *g = g_b50b14;
    int k = x - g->base;
    int t = g->top;
    int i = 0;
    if (t < 0) {
        P *p = g->arr;
        do {
            if (p->k == k) goto found;
            --i; --p;
        } while (i > t);
        return;
found:
        g->top = t + 1;
        g_b50b14->c += 8;
        while (i > g_b50b14->top) {
            P *q = &g_b50b14->arr[i];
            --i;
            *q = q[-1];
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00868B80
