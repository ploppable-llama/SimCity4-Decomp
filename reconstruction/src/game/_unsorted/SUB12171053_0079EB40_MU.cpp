//@@block 0079EB40
struct Row_0079EB40 { unsigned char* b; unsigned char* e; unsigned char* c; };
struct Rows_0079EB40 { Row_0079EB40* b; Row_0079EB40* e; Row_0079EB40* c; };
#pragma code_seg(".text$0079EB40")
void FUN_0079eb40_0079EB40(Rows_0079EB40* dst, Rows_0079EB40* src)
{
    int ymax = 0;
    int srcH = src->e - src->b;
    int srcW = src->b->e - src->b->b;
    int dstH = dst->e - dst->b;
    int dstW = dst->b->e - dst->b->b;
    int dy = (srcH << 16) / dstH;
    int dx = (srcW << 16) / dstW;
    int y = dy / 2 - 0x8000;
    int x0 = dx / 2 - 0x8000;
    int xmax = (srcW << 16) - 0x10000;
    ymax = (srcH << 16) - 0x10000;
    if (dstH > 0)
    {
        int off = 0;
        int n = dstH;
        do
        {
            unsigned char* out = *(unsigned char**)((char*)dst->b + off);
            int x = x0;
            int fy = 0;
            unsigned char* r0;
            unsigned char* r1;
            if (y < 0)
            {
                r1 = src->b->b;
                r0 = r1;
            }
            else
            {
                if (y >= ymax)
                {
                    r1 = src->b[srcH - 1].b;
                    r0 = r1;
                }
                else
                {
                    int row = y >> 16;
                    r0 = src->b[row].b;
                    r1 = src->b[row + 1].b;
                    fy = y & 0xffff;
                }
            }
            int i = 0;
            if (i < dstW)
            {
                do
                {
                    int xi = x >> 16;
                    int fx = x & 0xffff;
                    if ((unsigned)x < (unsigned)xmax)
                    {
                        int a = r0[xi];
                        int b = r0[xi + 1];
                        int c = r1[xi];
                        int d = r1[xi + 1];
                        int top = (((b - a) * fx + 0x8000) >> 16) + a;
                        int bot = ((d - c) * fx + 0x8000) >> 16;
                        out[i] = (unsigned char)((char)(((bot - top + c) * fy + 0x8000) >> 16) + (char)top);
                    }
                    else
                    {
                        unsigned k;
                        if (xi < 0)
                        {
                            k = 0;
                        }
                        else
                        {
                            k = srcW - 1;
                        }
                        unsigned char p = r0[k];
                        out[i] = (unsigned char)((char)(((r1[k] - p) * fy + 0x8000) >> 16) + p);
                    }
                    x += dx;
                    ++i;
                }
                while (i < dstW);
            }
            y += dy;
            off += 12;
        }
        while (--n);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
