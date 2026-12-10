#include <string.h>
struct Rc604 { unsigned x0, y0, x1, y1; };
#pragma code_seg(".text$00604260")
void Bit1_RectClear(unsigned *buf, int width, const int *r)
{
    unsigned lm = ~(-1 << (r[0] & 31));
    int row = r[1] * width;
    int first = (r[0] + row) >> 5;
    unsigned rm = ~((2 << (r[2] & 31)) - 1);
    int last = (row + r[2]) >> 5;
    width >>= 5;
    if (first == last)
    {
        unsigned m = rm | lm;
        unsigned *p = buf + first;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++, p += width)
            *p &= m;
    }
    else
    {
        unsigned *p = buf + first;
        int f1 = first + 1;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++)
        {
            *p &= lm;
            buf[last] &= rm;
            if (f1 < last)
                memset(p + 1, 0, (last - f1) * 4);
            f1 += width;
            last += width;
            p += width;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft overwrites the word counter with the row pointer each row, so the memset span is garbage from the second row on
// improves: 00604260
