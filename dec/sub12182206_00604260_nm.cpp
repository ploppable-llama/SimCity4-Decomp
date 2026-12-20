// s
// s
// s
// s
#pragma code_seg(".text$00604260")
void Bit1_RectClear(unsigned* bits, int width, const int* r)
{
    int rowoff = r[1] * width;
    unsigned lmask = ~(0xffffffff << (r[0] & 31));
    int first = (r[0] + rowoff) >> 5;
    unsigned rmask = ~((2 << (r[2] & 31)) - 1);
    int last = (rowoff + r[2]) >> 5;
    int stride = width >> 5;
    if (first == last)
    {
        unsigned m = rmask | lmask;
        unsigned* p = bits + first;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++)
        {
            *p &= m;
            p += stride;
        }
    }
    else
    {
        unsigned y = r[1];
        if (y <= (unsigned)r[3]) {
        unsigned mid = first + 1;
        unsigned* p = bits + first;
        do
        {
            *p &= lmask;
            bits[last] &= rmask;
            unsigned* q = p + 1;
            for (unsigned k = mid; k < (unsigned)last; k++)
                *q++ = 0;
            mid += stride;
            p += stride;
            last += stride;
        } while (++y <= (unsigned)r[3]);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00604260
