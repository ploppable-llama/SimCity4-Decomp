// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern "C" {
extern int DAT_00b52e2c_0086EBC0[];            /* effect bank header */
extern int *DAT_00b53000_0086EBC0;             /* -> header */
extern void **DAT_00b53004_0086EBC0;           /* effect instances */
extern unsigned char *DAT_00b53008_0086EBC0;   /* effect descriptors */
extern unsigned char *DAT_00b5300c_0086EBC0;   /* routing entries */
extern void **DAT_00b53014_0086EBC0;           /* slot -> instance */
extern int DAT_00b5301c_0086EBC0;              /* header word count */
extern unsigned char *DAT_00b52e64_0086EBC0;
extern unsigned char *DAT_00b52ff4_0086EBC0;
extern unsigned char DAT_00b52885_0086EBC0;
extern int DAT_00b10c78_0086EBC0[];            /* instance size per effect type */
extern int DAT_00b11288_0086EBC0[];            /* descriptor size per effect type */
void *__cdecl FUN_00868a60_0086EBC0(int size);
void __cdecl FUN_008688b0_0086EBC0(void *p, int size);
int __cdecl FUN_008723a0_0086EBC0(const void *p, int size);
int __cdecl FUN_0086ead0_0086EBC0(int a, int b, int c);
void __cdecl FUN_0086d1e0_0086EBC0(void *dst, void *src, int a, int b);
void __cdecl FUN_00872ca0_0086EBC0(void *fx);
void __cdecl FUN_0086f3a0_0086EBC0(void *fx);
void __cdecl FUN_0086f3d0_0086EBC0(void *fx, int *prm);
void __cdecl FUN_00872bd0_0086EBC0(void *fx);
void __cdecl FUN_00872c00_0086EBC0(void *fx, int *prm);
void __cdecl FUN_00872af0_0086EBC0(void *fx);
void __cdecl FUN_00870730_0086EBC0(void *fx, int *prm);
void __cdecl FUN_00872b20_0086EBC0(void *fx, int *prm);
void __cdecl FUN_00872a00_0086EBC0(void *fx);
void __cdecl FUN_00872a30_0086EBC0(void *fx, int *prm);
void __cdecl FUN_008728a0_0086EBC0(void *fx);
void __cdecl FUN_008728d0_0086EBC0(void *fx, int *prm);
void __cdecl FUN_008727a0_0086EBC0(void *fx);
void __cdecl FUN_008727d0_0086EBC0(void *fx, int *prm);
void __cdecl FUN_008725d0_0086EBC0(void *fx);
void __cdecl FUN_00872500_0086EBC0(void *fx);
}
#pragma code_seg(".text$0086EBC0")
extern "C" void __cdecl FUN_0086ebc0_0086EBC0(int rate)
{
    int n, count, i;
    unsigned char *p;
    void *fx;
    int prm[4];

    DAT_00b53000_0086EBC0 = DAT_00b52e2c_0086EBC0;
    DAT_00b53014_0086EBC0 = (void **)FUN_00868a60_0086EBC0(0x1c);
    FUN_008688b0_0086EBC0(DAT_00b53014_0086EBC0, 0x1c);
    n = DAT_00b5301c_0086EBC0 - 1;
    DAT_00b53008_0086EBC0 = DAT_00b52e64_0086EBC0;
    DAT_00b5300c_0086EBC0 = DAT_00b52ff4_0086EBC0;
    count = FUN_008723a0_0086EBC0(DAT_00b53000_0086EBC0 + n + 2, 4);
    DAT_00b53004_0086EBC0 = (void **)FUN_00868a60_0086EBC0(count * 4);
    p = DAT_00b53008_0086EBC0;
    for (i = 0; i < count; i++)
    {
        DAT_00b53004_0086EBC0[i] = FUN_00868a60_0086EBC0(DAT_00b10c78_0086EBC0[*p]);
        FUN_008688b0_0086EBC0(prm, 0x10);
        switch (*p)
        {
        case 0:
            FUN_00872ca0_0086EBC0(DAT_00b53004_0086EBC0[i]);
            break;
        case 1:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 4, 2) << 8;
            prm[1] = rate << 8;
            prm[2] = FUN_008723a0_0086EBC0(p + 6, 2);
            FUN_0086f3a0_0086EBC0(fx);
            FUN_0086f3d0_0086EBC0(fx, prm);
            break;
        case 2:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 2, 2) << 8;
            prm[1] = rate << 8;
            FUN_00872bd0_0086EBC0(fx);
            FUN_00872c00_0086EBC0(fx, prm);
            break;
        case 3:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 2, 2) << 8;
            prm[1] = rate << 8;
            FUN_00872af0_0086EBC0(fx);
            FUN_00870730_0086EBC0(fx, prm);
            break;
        case 4:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 4, 2) << 8;
            prm[1] = FUN_008723a0_0086EBC0(p + 6, 2) << 8;
            prm[2] = rate << 8;
            FUN_00872af0_0086EBC0(fx);
            FUN_00872b20_0086EBC0(fx, prm);
            break;
        case 5:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 2, 2) << 8;
            prm[1] = rate << 8;
            prm[2] = FUN_008723a0_0086EBC0(p + 4, 2) << 8;
            prm[3] = FUN_008723a0_0086EBC0(p + 6, 2);
            FUN_00872a00_0086EBC0(fx);
            FUN_00872a30_0086EBC0(fx, prm);
            break;
        case 6:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 2, 2);
            FUN_008728a0_0086EBC0(fx);
            FUN_008728d0_0086EBC0(fx, prm);
            break;
        case 7:
            fx = DAT_00b53004_0086EBC0[i];
            prm[0] = FUN_008723a0_0086EBC0(p + 2, 2);
            prm[1] = rate << 8;
            prm[2] = FUN_008723a0_0086EBC0(p + 4, 2) << 8;
            FUN_008727a0_0086EBC0(fx);
            FUN_008727d0_0086EBC0(fx, prm);
            break;
        case 8:
            FUN_008725d0_0086EBC0(DAT_00b53004_0086EBC0[i]);
            break;
        case 9:
            FUN_00872500_0086EBC0(DAT_00b53004_0086EBC0[i]);
            break;
        }
        if (p[1] > 0)
        {
            int slot = FUN_0086ead0_0086EBC0(DAT_00b5301c_0086EBC0, DAT_00b52885_0086EBC0, p[1]);
            DAT_00b53014_0086EBC0[slot] = DAT_00b53004_0086EBC0[i];
        }
        p += DAT_00b11288_0086EBC0[*p];
    }
    p = DAT_00b5300c_0086EBC0;
    for (i = 0; i < FUN_008723a0_0086EBC0(DAT_00b53000_0086EBC0 + n + 8, 4); i++)
    {
        FUN_0086d1e0_0086EBC0(DAT_00b53004_0086EBC0[FUN_008723a0_0086EBC0(p, 4)], DAT_00b53004_0086EBC0[FUN_008723a0_0086EBC0(p + 4, 4)], p[8], p[9]);
        p += 12;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
