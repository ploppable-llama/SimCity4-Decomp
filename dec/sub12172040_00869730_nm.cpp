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
    int i;
    for (i = 0; i < 256; i++)
    {
        int pos = i << 8;
        int n;
        if ((unsigned char)DAT_00b50958 == 1)
        {
            DAT_00b50be0[i][0] = 0x7f;
            continue;
        }
        n = DAT_00b50958 & 0xff;
        if (n > 0) memset(DAT_00b50be0[i], 0, n);
        unsigned short *spk = DAT_00b50980[n];
        int a, b;
        if (pos <= spk[0])
        {
            a = spk[0] - pos;
            b = pos - spk[n - 1] + 0x10000;
        }
        else if (pos >= spk[n - 1])
        {
            a = spk[0] - pos + 0x10000;
            b = pos - spk[n - 1];
        }
        else
        {
            for (int k = 0; k < n; k++)
            {
                if (spk[k] <= pos && pos <= spk[k + 1])
                {
                    int r = spk[k + 1] - pos;
                    int l = pos - spk[k];
                    DAT_00b50be0[i][k] = (unsigned char)F(r * 127 / (r + l));
                    DAT_00b50be0[i][k + 1] = (unsigned char)F(l * 127 / (r + l));
                }
            }
            continue;
        }
        DAT_00b50be0[i][0] = (unsigned char)F(b * 127 / (b + a));
        DAT_00b50be0[i][n - 1] = (unsigned char)F(a * 127 / (b + a));
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00869730
