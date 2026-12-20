struct Row_7AA { unsigned int *pixels; unsigned int *p4; unsigned int *p8; };   // TODO(layout) 12-byte row source
#pragma code_seg(".text$007AABB0")
void Blend_7AA(unsigned int *dst, Row_7AA *rows, int n, int *weights)
{
    for (int i = 0; i < n; ++i)
    {
        int xa = 0, xr = 0, xg = 0, xb = 0;
        for (int k = 0; k < 2; k++)
        {
            unsigned int px = rows[k].pixels[i];
            int c = weights[k];
            xa += (px >> 24) * c;
            xr += ((px >> 16) & 0xff) * c;
            xg += ((px >> 8) & 0xff) * c;
            xb += (px & 0xff) * c;
        }
        int ra = (xa + 0x2000) >> 14;
        int rr = (xr + 0x2000) >> 14;
        int rg = (xg + 0x2000) >> 14;
        int rb = (xb + 0x2000) >> 14;
        if ((unsigned int)ra >= 0x100)
            ra = (unsigned char)~(ra >> 31);
        if ((unsigned int)rr >= 0x100)
            rr = (unsigned char)~(rr >> 31);
        if ((unsigned int)rg >= 0x100)
            rg = (unsigned char)~(rg >> 31);
        if ((unsigned int)rb >= 0x100)
            rb = (unsigned char)~(rb >> 31);
        *dst++ = (((((ra << 8) + rr) << 8) + rg) << 8) + rb;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
