// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDef_008664F0 { int a, b, c; int divisor; int count; };
struct OpNode_008664F0 { OpDef_008664F0 *def; int x4, x8; int *args; int result; };
#pragma code_seg(".text$008664F0")
void __cdecl OpScale_008664F0_008664F0(OpNode_008664F0 *n)
{
    OpDef_008664F0 *d = n->def;
    int *args = n->args;
    n->result = args[0];
    for (int i = 1; i < d->count; i++)
        n->result = (int)((__int64)args[i] * n->result / d->divisor);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
