struct Vert { char p[0xf]; unsigned char h; char q[0x10]; };
struct Ctx {
    void FUN_007d2970(int, int, Vert *);
    char FUN_007d29f0(int, int, short *);
};
extern short DAT_00b4c8d0[];
struct Lava {
    char p0[0x20]; int m20; char p1[0x14]; int m38; char p2[8]; Vert *m44;
    char p3[0x74 - 0x48]; int m74; char p4[4]; int m7c, m80, m84, m88;
    void F(Ctx *ctx);
};
#pragma code_seg(".text$0075CED0")
void Lava::F(Ctx *ctx)
{
    short *ind;
    for (int z = m80; z < m88; z++)
    {
        int x = m7c;
        int i = m38 * z + x;
        int start = -1;
        if (x <= m84)
        {
            int x1 = x + 1;
            int off = i << 5;
            do
            {
                Vert *base = m44;
                bool solid = ((Vert *)((char *)base + off))->h > 0 || base[m38 + i].h > 0;
                if (solid)
                {
                    if (start < 0)
                    {
                        start = x1 - 2;
                        if (start < 0) start = 0;
                        ind = &DAT_00b4c8d0[start * 6];
                    }
                }
                else if (start >= 0)
                {
                    int e = x1;
                    if (e > m20) e = m20;
                    int n = (e - start) * 2;
                    if (n > 0)
                    {
                        ctx->FUN_007d2970(0xb, m38, &m44[m38 * z]);
                        ctx->FUN_007d29f0(0, n * 3, ind);
                    }
                    start = -1;
                }
                off += 0x20;
                x++;
                x1++;
                i++;
            }
            while (x <= m84);
            if (start >= 0)
            {
                if (x > m74) x = m74;
                int n = (x - start) * 2;
                if (n > 0)
                {
                    ctx->FUN_007d2970(0xb, m38, &m44[m38 * z]);
                    ctx->FUN_007d29f0(0, n * 3, ind);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0075CED0
