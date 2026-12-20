struct H8Cell { char pad_0x00[15]; unsigned char height; char pad_0x10[16]; };   // TODO(layout) 32-byte lava cell
struct H8Ext { void SetIndexBuffer(void *p, char z); char CreateBuffer(); int Draw(int row, int start, int end); void Flush(); };
extern H8Cell *g_b4c8b4;
extern char g_b4c8d0[];
struct H8Lava {
    char pad_0x00[0x20]; int m20; char pad_0x24[0x38 - 0x24]; int m38; char pad_0x3c[0x44 - 0x3c]; H8Cell *m44;
    char pad_0x48[0x74 - 0x48]; int m74; char pad_0x78[4]; int m7c, m80, m84, m88;
    void Draw(int unused, H8Ext *ext);
};
#pragma code_seg(".text$0075D050")
void H8Lava::Draw(int unused, H8Ext *ext)
{
    g_b4c8b4 = m44;
    ext->SetIndexBuffer(g_b4c8d0, 0);
    ext->CreateBuffer();
    for (int row = m80; row < m88; row++)
    {
        int col = m7c;
        int start = -1;
        int cell = m38 * row + col;
        if (col <= m84)
        {
            int k = col + 1;
            do
            {
                bool lit = m44[cell].height > 0 || 0 < m44[m38 + cell].height;
                if (lit)
                {
                    if (start < 0)
                    {
                        start = k - 2;
                        if (start < 0)
                            start = 0;
                    }
                    k++;
                }
                else
                {
                    if (start >= 0)
                    {
                        int e = k;
                        if (e > m20)
                            e = m20;
                        if (e > start)
                            ext->Draw(row, start, e);
                        start = -1;
                    }
                    k++;
                }
                col++;
                cell++;
            }
            while (col <= m84);
            if (start >= 0)
            {
                int e = col;
                if (e > m74)
                    e = m74;
                if (e > start)
                    ext->Draw(row, start, e);
            }
        }
    }
    ext->Flush();
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0075D050
// cleaner: clean replacement of a volatile draft
