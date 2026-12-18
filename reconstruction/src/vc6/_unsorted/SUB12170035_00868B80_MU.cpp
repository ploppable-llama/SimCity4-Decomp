// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct P { int k, v; };
struct G_00868B80 { int base; P *arr; int f8; int c; int f10; int top; };
extern G_00868B80 *g_b50b14_00868B80;
#pragma code_seg(".text$00868B80")
void FUN_00868b80_00868B80(int x)
{
    x -= g_b50b14_00868B80->base;
    for (int i = 0; i > g_b50b14_00868B80->top; i--) {
        if (g_b50b14_00868B80->arr[i].k == x) {
            g_b50b14_00868B80->top++;
            g_b50b14_00868B80->c += 8;
            while (i > g_b50b14_00868B80->top) {
                P *q = &g_b50b14_00868B80->arr[i];
                --i;
                *q = q[-1];
            }
            return;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
