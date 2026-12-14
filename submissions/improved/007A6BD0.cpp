typedef unsigned int uint;
#pragma code_seg(".text$007A6BD0")
void  FUN_007a6bd0(uint *param_1, int param_2, uint *param_3, int param_4, int param_5, int param_6)
{
    param_4 = param_4 >> 2;
    int dstep = (param_2 >> 2) - param_5;
    int sstep = (param_4 - param_5) * 16;
    do
    {
        int n = param_5;
        do
        {
            uint p0 = param_3[0], p1 = param_3[1], p2 = param_3[2], p3 = param_3[3];
            uint a0 = param_3[param_4], a1 = param_3[param_4 + 1], a2 = param_3[param_4 + 2], a3 = param_3[param_4 + 3];
            uint b0 = param_3[param_4 * 2], b1 = param_3[param_4 * 2 + 1], b2 = param_3[param_4 * 2 + 2], b3 = param_3[param_4 * 2 + 3];
            uint c0 = param_3[param_4 * 3], c1 = param_3[param_4 * 3 + 1], c2 = param_3[param_4 * 3 + 2], c3 = param_3[param_4 * 3 + 3];
            *param_1 = ((c3 & 0xff00ff) + (c2 & 0xff00ff) + (c1 & 0xff00ff) + (c0 & 0xff00ff) +
                        (b3 & 0xff00ff) + (b2 & 0xff00ff) + (b1 & 0xff00ff) + (b0 & 0xff00ff) +
                        (a3 & 0xff00ff) + (a2 & 0xff00ff) + (a1 & 0xff00ff) + (a0 & 0xff00ff) +
                        (p3 & 0xff00ff) + (p2 & 0xff00ff) + (p1 & 0xff00ff) + 0x80008 + (p0 & 0xff00ff) & 0xff00ff0) +
                       ((a2 & 0xff00) + (a1 & 0xff00) + (a0 & 0xff00) + (p3 & 0xff00) + (p2 & 0xff00) +
                        (p1 & 0xff00) + (p0 & 0xff00) + (c3 & 0xff00) + (c2 & 0xff00) + (c1 & 0xff00) +
                        (c0 & 0xff00) + (b3 & 0xff00) + (b2 & 0xff00) + (b1 & 0xff00) + (b0 & 0xff00) +
                        0x8000 + (a3 & 0xff00) & 0xff000) >> 4;
            param_1 = param_1 + 1;
            param_3 = param_3 + 4;
            --n;
        }
        while (n != 0);
        param_1 = param_1 + dstep;
        param_3 = (uint *)((char *)param_3 + sstep);
    } while (--param_6 != 0);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft has an operator-precedence bug: (rb & 0xff00ff0) >> 4 + (g & 0xff000) shifts by 4+g; correct is ((rb & 0xff00ff0) + (g & 0xff000)) >> 4
// improves: 007A6BD0
