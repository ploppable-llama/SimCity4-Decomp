// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct BitReader {
    int pad_0x00;
    unsigned int bits;
};
struct HuffEntry {
    int next;
    int len;
    float value;
};
extern "C" {
extern unsigned char DAT_00b113d8[][256];
extern HuffEntry DAT_00b115d8[];
void __cdecl FUN_00871090(BitReader *rd, int n);
int __cdecl FUN_00871240(BitReader *rd, int n);
}
#pragma code_seg(".text$008710D0")
void __cdecl MssDecodeBand(BitReader *rd, int state, float *out)
{
    int i;
    if (state != 0)
    {
        i = 0;
        state = 0;
        do
        {
            int sel = DAT_00b113d8[state][rd->bits & 0xff];
            state = DAT_00b115d8[sel].next;
            FUN_00871090(rd, DAT_00b115d8[sel].len);
            if (sel > 3)
            {
                out[i] = DAT_00b115d8[sel].value;
            }
            else if (sel > 1)
            {
                int m = FUN_00871240(rd, 6) + 7;
                if (i + m * 2 > 0x6c)
                    m = (0x6c - i) >> 1;
                while (m > 0)
                {
                    i += 2;
                    m--;
                    out[i - 2] = 0.0f;
                }
                continue;
            }
            else
            {
                int v = 7;
                while (FUN_00871240(rd, 1) == 1)
                    v++;
                if (FUN_00871240(rd, 1) == 1)
                    out[i] = (float)v;
                else
                    out[i] = (float)-v;
            }
            i += 2;
        } while (i < 0x6c);
    }
    else
    {
        i = 0;
        do
        {
            unsigned int t = rd->bits & 3;
            if (t == 1)
            {
                out[i] = -2.0f;
                FUN_00871090(rd, 2);
            }
            else if (t == 3)
            {
                out[i] = 2.0f;
                FUN_00871090(rd, 2);
            }
            else
            {
                out[i] = 0.0f;
                FUN_00871090(rd, 1);
            }
            i += 2;
        } while (i < 0x6c);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft sets the escape value to 7 after the unary-count loop instead of before it (count lost)
// improves: 008710D0
