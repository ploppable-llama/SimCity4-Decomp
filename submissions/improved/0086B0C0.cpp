// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
void __cdecl SNDSYS_entercritical(void);          // 0x864D10
void __cdecl SNDSYS_leavecritical(void);          // 0x864D30
int __cdecl SNDSYS_alloc(int size);               // 0x868A60
void __cdecl SNDSYS_memclear(int p, int size);    // 0x8688B0
int __cdecl SNDSYS_start(void);                   // 0x86A930
extern int DAT_00b50900;
extern unsigned int DAT_00b50904;
extern int DAT_00b50908;
extern unsigned char DAT_00b5095d;
extern unsigned short DAT_00b50960[];
extern short DAT_00b50a80;
extern unsigned char DAT_00b508e8;
extern int DAT_00b508ec[2];
extern int DAT_00b508f4[2];
#pragma code_seg(".text$0086B0C0")
int __cdecl SNDSYS_init(void)
{
    int i, n;
    int* p;
    *(unsigned short*)&DAT_00b50904 = 0x100;
    SNDSYS_entercritical();
    for (i = 0; i < DAT_00b5095d; i++) {
        if (((unsigned char)DAT_00b50960[i] & 0x11) == 0x11) {
            DAT_00b50908 = SNDSYS_alloc((DAT_00b50904 & 0xffff) << 3);
            break;
        }
        DAT_00b50908 = 0;
    }
    DAT_00b50900 = SNDSYS_alloc(DAT_00b50a80 * 0x104);
    SNDSYS_memclear(DAT_00b50900, DAT_00b50a80 * 0x104);
    if (DAT_00b508e8) {
        p = DAT_00b508f4;
        do {
            int m = SNDSYS_alloc(0x2020);
            p[-2] = m;
            m += 8;
            *p = m;
            if (m & 0xf) {
                do
                    m += 4;
                while (m & 0xf);
                *p = m;
            }
            p++;
        } while ((int)p < 0xb508fc);
    }
    SNDSYS_leavecritical();
    return SNDSYS_start();
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0086B0C0
