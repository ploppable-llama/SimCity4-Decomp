// flags: vc70
struct EffectState {
    unsigned short mode;
    char pad_0x02[2];
    int paramA, paramB;
    char pad_0x0c[8];
};
extern char DAT_00b50a78;
#pragma code_seg(".text$008679E0")
__declspec(noinline) unsigned FUN_008679e0(unsigned char selector)
{
    unsigned effects = 0;
    if (selector & 0x10)
        effects = 4;
    if (selector & 0x80)
        effects |= 0x10;
    return effects;
}
EffectState* FUN_008679a0(unsigned index, unsigned effect);
int FUN_0086b470(unsigned index, unsigned effect);
int FUN_00867ab0(unsigned selector, int level);
#pragma code_seg(".text$00867A00")
int FUN_00867a00(unsigned selector, int level, int mode, int paramA, int paramB)
{
    if (!DAT_00b50a78)
        return -10;
    if (!(selector & 0x1f8))
        selector |= 0x1f8;
    unsigned remaining = FUN_008679e0(static_cast<unsigned char>(selector));
    unsigned index = selector & ~0x1f8u;
    for (unsigned effect = 4; remaining; effect <<= 1) {
        if (remaining & effect) {
            EffectState* state = FUN_008679a0(index, effect);
            state->mode = static_cast<unsigned short>(mode);
            state->paramA = paramA;
            state->paramB = paramB;
            FUN_0086b470(index, effect);
            remaining &= ~effect;
        }
    }
    if (!mode)
        level = 0;
    FUN_00867ab0(selector, level);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// fixes-bug: The old draft writes the second parameter after effect initialization and overwrites the first parameter with the effect bit for later iterations. Store both original parameters before every call. The selector is preserved, not a high return word from 008679E0.
// improves: 00867A00
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/PRM_008679E0_M.cpp
// merge-vas: 00867A00
