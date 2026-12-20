// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
extern "C" {
extern unsigned int DAT_00b50958;               // speaker count (low byte)
extern unsigned short DAT_00b50980[][4];        // speaker angles per layout
extern unsigned char DAT_00b50be0[256][4];      // pan table
int F869_00869700_00869700(int x);
}
#define F F869_00869700_00869700
#pragma code_seg(".text$00869730")
extern "C" void FUN_00869730(void)
{
    int i, n, k, pos, a, b, r, l;
    for (i = 0; i < 256; i++)
    {
        pos = i << 8;
        if ((unsigned char)DAT_00b50958 == 1)
        {
            DAT_00b50be0[i][0] = 0x7f;
        }
        else
        {
            n = DAT_00b50958 & 0xff;
            if (n > 0) memset(DAT_00b50be0[i], 0, n);
            if (pos <= DAT_00b50980[n][0])
            {
                a = DAT_00b50980[n][0] - pos;
                b = pos - DAT_00b50980[n][n - 1] + 0x10000;
                DAT_00b50be0[i][0] = (unsigned char)F(b * 127 / (b + a));
                DAT_00b50be0[i][n - 1] = (unsigned char)F(a * 127 / (b + a));
            }
            else if (pos >= DAT_00b50980[n][n - 1])
            {
                a = DAT_00b50980[n][0] - pos + 0x10000;
                b = pos - DAT_00b50980[n][n - 1];
                DAT_00b50be0[i][0] = (unsigned char)F(b * 127 / (b + a));
                DAT_00b50be0[i][n - 1] = (unsigned char)F(a * 127 / (b + a));
            }
            else
            {
                for (k = 0; k < n; k++)
                {
                    if (pos >= DAT_00b50980[n][k] && pos <= DAT_00b50980[n][k + 1])
                    {
                        r = DAT_00b50980[n][k + 1] - pos;
                        l = pos - DAT_00b50980[n][k];
                        DAT_00b50be0[i][k] = (unsigned char)F(r * 127 / (r + l));
                        DAT_00b50be0[i][k + 1] = (unsigned char)F(l * 127 / (r + l));
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00869730
