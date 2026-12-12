#pragma code_seg(".text$00604180")
void Bit1_RectSet(unsigned* bits, int width, const int* r)
{
    int rowoff = r[1] * width;
    unsigned lmask = 0xffffffff << (r[0] & 31);
    int first = (r[0] + rowoff) >> 5;
    unsigned rmask = (2 << (r[2] & 31)) - 1;
    int last = (rowoff + r[2]) >> 5;
    int stride = width >> 5;
    if (first == last)
    {
        unsigned m = rmask & lmask;
        unsigned* p = bits + first;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++)
        {
            *p |= m;
            p += stride;
        }
    }
    else
    {
        unsigned* p = bits + first;
        unsigned mid = first + 1;
        for (unsigned y = r[1]; y <= (unsigned)r[3]; y++)
        {
            *p |= lmask;
            bits[last] |= rmask;
            if (mid < (unsigned)last)
            {
                unsigned* q = p + 1;
                for (unsigned k = last - mid; k; k--)
                    *q++ = 0xffffffff;
            }
            mid += stride;
            p += stride;
            last += stride;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00604180
