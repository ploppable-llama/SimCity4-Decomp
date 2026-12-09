// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef void (*VFn)(int);
typedef int (*IFn)(int);
struct E { char pad[0xc4]; int arg; char pad2[0xf0 - 0xc8]; VFn fn; char pad3[0x104 - 0xf4]; };
struct F { char pad[0xc4]; int arg; char pad2[0xf0 - 0xc8]; IFn fn; char pad3[0x104 - 0xf4]; };
extern "C" E *g_b50900;
extern "C" F *g_b50900f;
#pragma code_seg(".text$0086D7A0")
extern "C" int FUN_0086d7a0(int i)
{
    F *e = &g_b50900f[i];
    if (e->fn) return e->fn(e->arg);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086D7A0
