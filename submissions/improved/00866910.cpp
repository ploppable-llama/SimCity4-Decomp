// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct RampNode { void *def; int x4, x8; int *args; int result; int count; int start; int target; char pad_0x20[0x14]; __int64 *step; __int64 *acc; };
extern int g_rate_B5089C;
#pragma code_seg(".text$00866910")
void __cdecl OpRamp_00866910(RampNode *n)
{
    int *a = n->args;
    if (a[2] == n->result)
        return;
    if (a[2] == n->target && a[0] == n->count) {
        int up = n->result < n->target;
        *n->acc += *n->step * a[1];
        n->result = (int)(*n->acc >> 36);
        if ((up && n->result > n->target) || (!up && n->result < n->target))
            n->result = n->target;
        return;
    }
    int result = n->result;
    n->start = result;
    *n->acc = (__int64)result << 36;
    n->target = n->args[2];
    n->count = n->args[0];
    if (n->count <= 0) {
        n->result = n->target;
        return;
    }
    *n->step = (__int64)(n->target - n->start) * g_rate_B5089C << 24;
    *n->step /= n->count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00866910
