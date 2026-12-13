// flags: icl /Od
#pragma code_seg(".text$00824448")
void FUN_00824448(int base, int flag, int stride, int dst, int add)
{
    int i;
    unsigned char *s = (unsigned char *)base;
    unsigned char *d = (unsigned char *)dst;
    stride <<= 2;
    if (flag) {
        for (i = 0; i < 8; i++) {
            d[2] = s[2] + add;
            d[6] = s[7] + add;
            d[0xa] = s[6] + add;
            d[0xe] = s[0xb] + add;
            d[0x12] = s[0xa] + add;
            d[0x16] = s[0xf] + add;
            d[0x1a] = s[0xe] + add;
            d[0x1e] = s[0x13] + add;
            s += stride;
            d += 0x40;
        }
    } else {
        for (i = 0; i < 8; i++) {
            d[2] = s[3] + add;
            d[6] = s[2] + add;
            d[0xa] = s[7] + add;
            d[0xe] = s[6] + add;
            d[0x12] = s[0xb] + add;
            d[0x16] = s[0xa] + add;
            d[0x1a] = s[0xf] + add;
            d[0x1e] = s[0xe] + add;
            s += stride;
            d += 0x40;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
