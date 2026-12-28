// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDfxinitbus (from a fuzzy name map).
// Sound layer: sets the effect type and its two parameters on every effect bus the selector names (none named: all).
struct Effect_00867A00 {
    unsigned short type;
    char pad_0x02[2];
    int paramA;
    int paramB;
    char pad_0x0c[8];
};
extern char DAT_00b50a78_00867A00;
Effect_00867A00* FUN_008679a0_00867A00(int bus, int effect);
void FUN_0086b470_00867A00(int bus, int effect);
int FUN_00867ab0_00867A00(int selector, int level);
#pragma code_seg(".text$008679E0")
unsigned FUN_008679e0_00867A00(unsigned char selector)
{
    unsigned effects = 0;
    if (selector & 0x10)
        effects = 4;
    if (selector & 0x80)
        effects |= 0x10;
    return effects;
}
#pragma code_seg(".text$00867A00")
int FUN_00867a00_00867A00(int selector, int level, int type, int paramA, int paramB)
{
    if (!DAT_00b50a78_00867A00)
        return -10;
    if (!(selector & 0x1f8))
        selector |= 0x1f8;
    int effects = FUN_008679e0_00867A00(selector);
    int bus = selector & ~0x1f8;
    for (int effect = 4; effects; effect <<= 1) {
        if (effects & effect) {
            Effect_00867A00* state = FUN_008679a0_00867A00(bus, effect);
            state->type = type;
            state->paramA = paramA;
            state->paramB = paramB;
            FUN_0086b470_00867A00(bus, effect);
            effects &= ~effect;
        }
    }
    if (type == 0)
        level = 0;
    FUN_00867ab0_00867A00(selector, level);
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
