struct cBitRect { unsigned x0, y0, x1, y1; };
#pragma code_seg(".text$00604350")
bool Bit1_RectTestAny(const unsigned *bits, int pitch, const cBitRect *r)
{
    unsigned firstMask = ~0u << (r->x0 & 31);
    int first = (int)(r->x0 + r->y0 * pitch) >> 5;
    unsigned lastMask = (2u << (r->x1 & 31)) - 1;
    int last = (int)(r->x1 + r->y0 * pitch) >> 5;
    int stride = pitch >> 5;
    if (first == last) {
        unsigned mask = lastMask & firstMask;
        for (unsigned y = r->y0; y <= r->y1; y++) {
            if (bits[first] & mask) return true;
            first += stride;
        }
    } else {
        for (unsigned y = r->y0; y <= r->y1; y++) {
            if (bits[first] & firstMask) return true;
            if (bits[last] & lastMask) return true;
            for (unsigned i = first + 1; i < (unsigned)last; i++)
                if (bits[i]) return true;
            first += stride;
            last += stride;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
