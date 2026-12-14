//@@block 0080EF40
extern int DAT_00b4fa08[];
extern int DAT_00b4f808[];
extern int DAT_00b4f608[];
extern int DAT_00b4f120[];
extern int DAT_00b4ece8[];
extern int DAT_00b4e740[];
extern char DAT_00b4fc08;
#pragma code_seg(".text$0080EF40")
void __stdcall FUN_0080ef40(int bpp)
{
    int i = -64;
    int val = 0x2c821871;
    int j, v, c, a, b, e, f;
    float x;
    int* p;
    for (j = 0; j < 0x200; j += 4)
    {
        *(int*)((char*)DAT_00b4fa08 + j) = val;
        x = (float)i + 0.5f;
        a = (int)(-0.3441f * x);
        b = (int)(x * 1.772f);
        *(int*)((char*)DAT_00b4f808 + j) = ((a & 0x1ff) << 11) + (b & 0x1ff);
        float y = (float)i + 0.5f;
        e = (int)(-1.402f * y);
        f = (int)(y * -0.7141f);
        *(int*)((char*)DAT_00b4f608 + j) = ((f & 0x1ff) - (e << 12)) << 11;
        i++;
        val += 0x800801;
    }
    p = DAT_00b4f120;
    for (v = -0xb9; v < 0x1bb; v += 2)
    {
        c = v;
        if (v < 0)
        {
            c = 0;
        }
        else
        {
            if (v > 0xff)
            {
                c = 0xff;
            }
        }
        if (16 == bpp)
        {
            c = ((c >> 3) + 0x20) * 0x4000400;
        }
        else
        {
            c = (c + 0xff00) << 16;
        }
        *p++ = c;
    }
    p = DAT_00b4ece8;
    for (v = -0x8d; v < 0x18f; v += 2)
    {
        c = v;
        if (v < 0)
        {
            c = 0;
        }
        else
        {
            if (v > 0xff)
            {
                c = 0xff;
            }
        }
        if (bpp == 16)
        {
            c = (c >> 3) * 0x200020;
            *p++ = c;
        }
        else
        {
            c = c << 8;
            *p++ = c;
        }
    }
    p = DAT_00b4e740;
    for (v = -0xe9; v < 0x1eb; v += 2)
    {
        c = v;
        if (v < 0)
        {
            c = 0;
        }
        else
        {
            if (v > 0xff)
            {
                c = 0xff;
            }
        }
        if (bpp == 16)
        {
            c = (c >> 3) * 0x10001;
            *p++ = c;
        }
        else
        {
            *p++ = c;
        }
    }
    DAT_00b4fc08 = 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft wrote the second table from the end of the first (p never reset to 0xB4ECE8, overrunning 0xB4F608) and clamped a stale c in the third loop (c = v came after the store); fixed both (plus byte-offset first loop, per-arm stores in the third loop, a second float y = i + 0.5f for the Cr terms)
// improves: 0080EF40
