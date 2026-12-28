struct cBitRect_00604260 { unsigned x0, y0, x1, y1; };
#pragma code_seg(".text$00604260")
// Clears the rectangle r (bounds included) in a bitmap with one bit per pixel.
void Bit1_RectClear_00604260(unsigned *bits, int pitch, const cBitRect_00604260 *r)
{
    unsigned firstMask = ~(~0u << (r->x0 & 31));
    int first = (int)(r->x0 + r->y0 * pitch) >> 5;
    unsigned lastMask = ~((2u << (r->x1 & 31)) - 1);
    int last = (int)(r->x1 + r->y0 * pitch) >> 5;
    int stride = pitch >> 5;
    if (first == last) {
        unsigned mask = lastMask | firstMask;
        for (unsigned y = r->y0; y <= r->y1; y++) {
            bits[first] &= mask;
            first += stride;
        }
    } else {
        for (unsigned y = r->y0; y <= r->y1; y++) {
            bits[first] &= firstMask;
            bits[last] &= lastMask;
            for (unsigned i = first + 1; i < (unsigned)last; i++)
                bits[i] = 0;
            first += stride;
            last += stride;
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
