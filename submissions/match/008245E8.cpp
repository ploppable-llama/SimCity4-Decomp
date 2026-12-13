// flags: icl /Od
#pragma code_seg(".text$008245E8")
void FUN_008245e8(int base, int off, int stride, int dst, int add)
{
    int i;
    unsigned char *s = (unsigned char *)(base + off);
    unsigned char *d = (unsigned char *)dst;
    stride <<= 3;
    for (i = 0; i < 8; i++) {
        d[2] = s[0] + add;
        d[6] = s[4] + add;
        d[0xa] = s[8] + add;
        d[0xe] = s[0xc] + add;
        d[0x12] = s[0x10] + add;
        d[0x16] = s[0x14] + add;
        d[0x1a] = s[0x18] + add;
        d[0x1e] = s[0x1c] + add;
        s += stride;
        d += 0x20;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
