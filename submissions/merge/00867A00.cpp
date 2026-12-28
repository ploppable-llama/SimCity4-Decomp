// flags: vc70
// Sound layer: sets the effect type and its two parameters on every effect bus the selector names (none named: all).
struct Effect_00867A00 {
    unsigned short type;
    char pad_0x02[2];
    int paramA;
    int paramB;
    char pad_0x0c[8];
};
extern char DAT_00b50a78;
Effect_00867A00* FUN_008679a0(int bus, int effect);
void FUN_0086b470(int bus, int effect);
int FUN_00867ab0(int selector, int level);
#pragma code_seg(".text$008679E0")
unsigned FUN_008679e0(unsigned char selector)
{
    unsigned effects = 0;
    if (selector & 0x10)
        effects = 4;
    if (selector & 0x80)
        effects |= 0x10;
    return effects;
}
#pragma code_seg(".text$00867A00")
int FUN_00867a00(int selector, int level, int type, int paramA, int paramB)
{
    if (!DAT_00b50a78)
        return -10;
    if (!(selector & 0x1f8))
        selector |= 0x1f8;
    int effects = FUN_008679e0(selector);
    int bus = selector & ~0x1f8;
    for (int effect = 4; effects; effect <<= 1) {
        if (effects & effect) {
            Effect_00867A00* state = FUN_008679a0(bus, effect);
            state->type = type;
            state->paramA = paramA;
            state->paramB = paramB;
            FUN_0086b470(bus, effect);
            effects &= ~effect;
        }
    }
    if (type == 0)
        level = 0;
    FUN_00867ab0(selector, level);
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/_unsorted/PRM_008679E0_M.cpp
// merge-vas: 00867A00
