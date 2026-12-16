// flags: o1
typedef struct Row16_00A6B8AF { int w[8]; } Row16_00A6B8AF;
extern short DAT_00aff920_00A6B8AF[];
extern short DAT_00affd20_00A6B8AF[];
extern Row16_00A6B8AF DAT_00bb47a8_00A6B8AF[];
#pragma code_seg(".text$00A6B8AF")
void FUN_00a6b8af_00A6B8AF(void)
{
    Row16_00A6B8AF *dst = DAT_00bb47a8_00A6B8AF;
    int i, j;
    for (i = 16; i > 0; i--) {
        Row16_00A6B8AF *src = (Row16_00A6B8AF *)&DAT_00aff920_00A6B8AF[i];
        for (j = 15; j != 0; j--) {
            *dst++ = *src;
            src += 2;
        }
    }
    for (i = 16; i > 0; i--) {
        Row16_00A6B8AF *src = (Row16_00A6B8AF *)&DAT_00affd20_00A6B8AF[i];
        for (j = 17; j != 0; j--) {
            *dst++ = *src;
            src += 2;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
