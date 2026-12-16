// flags: o1
typedef struct Row16 { int w[8]; } Row16;
extern short DAT_00aff920[];
extern short DAT_00affd20[];
extern Row16 DAT_00bb47a8[];
#pragma code_seg(".text$00A6B8AF")
void FUN_00a6b8af(void)
{
    Row16 *dst = DAT_00bb47a8;
    int i, j;
    for (i = 16; i > 0; i--) {
        Row16 *src = (Row16 *)&DAT_00aff920[i];
        for (j = 15; j != 0; j--) {
            *dst++ = *src;
            src += 2;
        }
    }
    for (i = 16; i > 0; i--) {
        Row16 *src = (Row16 *)&DAT_00affd20[i];
        for (j = 17; j != 0; j--) {
            *dst++ = *src;
            src += 2;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
