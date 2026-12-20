// DecodeDXT3to1555 (names inferred): DXT3 blocks to 16-bit 1555 pixels (1-bit alpha from the
// block alpha bits), with the 4-colour palette built in a u16[4].
typedef unsigned short u16;
typedef unsigned int u32;

#pragma code_seg(".text$008D1240")
void __cdecl DecodeDXT3to1555(u16 *dst, int dpitch, u16 *src, int spitch, int bw, int bh)
{
    if (!bw)
    {
        return;
    }
    if (bh == 0)
    {
        return;
    }
    do
    {
        long n = bw;
        do
        {
            u16 pal[4];
            u32 idx = *(u32 *)(src + 6);
            u16 a = (u16)(((src[4] >> 1) & 0x7fe0) + (src[4] & 0x1f));
            u16 b = (u16)(((src[5] >> 1) & 0x7fe0) + (src[5] & 0x1f));
            pal[1] = b;
            if (src[4] > src[5])
            {
                u32 g1 = b & 0x83e0;
                u32 g0 = a & 0x83e0;
                u32 rb1 = b & 0x7c1f;
                u32 rb0 = 0x7c1f & a;
                u32 t = (g0 * 21 + g1 * 11 + 0x80200) >> 5;
                u32 u = (rb0 * 21 + rb1 * 11 + 0x4010) >> 5;
                pal[2] = (u16)(((u ^ t) & 0x7c1f) ^ t);
                t = (g1 * 21 + g0 * 11 + 0x80200) >> 5;
                u = (rb1 * 21 + rb0 * 11 + 0x4010) >> 5;
                pal[3] = (u16)(((u ^ t) & 0x7c1f) ^ t);
            }
            else
            {
                pal[2] = (u16)((a | b) - (((a >> 1) ^ (b >> 1)) & 0x3def));
                pal[3] = 0;
            }
            pal[0] = a;
            u16 *row0 = dst;
            u16 *row1 = (u16 *)((char *)dst + dpitch);
            u16 *row2 = (u16 *)((char *)dst + dpitch * 2);
            u16 *row3 = (u16 *)((char *)dst + dpitch * 3);
            row0[0] = (u16)((((src[0] & 0xfff8) << 12)) + pal[idx & 3]);
            row0[1] = (u16)((((src[0] & 0xff80) << 8)) + pal[(idx >> 2) & 3]);
            row0[2] = (u16)((((src[0] & 0xf800) << 4)) + pal[(idx >> 4) & 3]);
            row0[3] = (u16)(((src[0] & 0x8000)) + pal[(idx >> 6) & 3]);
            row1[0] = (u16)((((*(u32 *)(src + 0) >> 4) & 0x8000)) + pal[(idx >> 8) & 3]);
            row1[1] = (u16)((((*(u32 *)(src + 0) >> 8) & 0x8000)) + pal[(idx >> 10) & 3]);
            row1[2] = (u16)((((*(u32 *)(src + 0) >> 12) & 0x8000)) + pal[(idx >> 12) & 3]);
            row1[3] = (u16)(((src[1] & 0x8000)) + pal[(idx >> 14) & 3]);
            row2[0] = (u16)((((src[2] & 0xfff8) << 12)) + pal[(idx >> 16) & 3]);
            row2[1] = (u16)((((src[2] & 0xff80) << 8)) + pal[(idx >> 18) & 3]);
            row2[2] = (u16)((((src[2] & 0xf800) << 4)) + pal[(idx >> 20) & 3]);
            row2[3] = (u16)(((src[2] & 0x8000)) + pal[(idx >> 22) & 3]);
            row3[0] = (u16)((((*(u32 *)(src + 2) >> 4) & 0x8000)) + pal[(idx >> 24) & 3]);
            row3[1] = (u16)((((*(u32 *)(src + 2) >> 8) & 0x8000)) + pal[(idx >> 26) & 3]);
            row3[2] = (u16)((((*(u32 *)(src + 2) >> 12) & 0x8000)) + pal[(idx >> 28) & 3]);
            row3[3] = (u16)(((src[3] & 0x8000)) + pal[(idx >> 30) & 3]);
            dst += 4;
            src += 8;
        }
        while (--n);
        dst = (u16 *)((char *)dst + (dpitch - bw * 2) * 4);
        src = (u16 *)((char *)src + (spitch - bw) * 16);
    }
    while (--bh != 0);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft advances src by the row remainder (spitch - bw) * 16 before the first block row instead of after each row (asm adds it after the inner loop), so every row reads the wrong blocks; also 'typedef unsigned unsigned short'
// improves: 008D1240
