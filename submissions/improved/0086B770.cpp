// flags: vc70
struct G196V_0086B770 { int a, b, c; };
extern unsigned char DAT_00b52885;
extern unsigned short DAT_00b5093a;
extern void *DAT_00b529f8[];
void *__cdecl FUN_00868a60(int n);
void __cdecl FUN_00868b80(void *p);
void __cdecl FUN_0086f3a0(void *p);
void __cdecl FUN_0086f3d0(void *p, G196V_0086B770 *v);
#pragma code_seg(".text$0086B770")
void G196F_0086B770(float f)
{
    G196V_0086B770 v = { 0 };
    for (int i = 0; i < DAT_00b52885; i++) {
        if (f < 1.0f) {
            if (!DAT_00b529f8[i]) {
                DAT_00b529f8[i] = FUN_00868a60(0x28);
                FUN_0086f3a0(DAT_00b529f8[i]);
                *(int *)((char *)DAT_00b529f8[i] + 8) = 0;
            }
            int rate = DAT_00b5093a;
            v.b = rate << 8;
            v.a = (int)(rate * f) << 7;
            v.c = 0x100;
            FUN_0086f3d0(DAT_00b529f8[i], &v);
        } else if (DAT_00b529f8[i]) {
            FUN_00868b80(DAT_00b529f8[i]);
            DAT_00b529f8[i] = 0;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0086B770
