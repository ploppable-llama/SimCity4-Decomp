struct cBitRect { unsigned x0, y0, x1, y1; };
// @place 00604440 ?OrBitRect@@YAXPAIPBIHPBUcBitRect@@@Z
void OrBitRect(unsigned* dst, const unsigned* src, int pitch, const cBitRect* r)
{
    unsigned firstMask = ~0u << (r->x0 & 31);
    int first = (int)(r->x0 + r->y0 * pitch) >> 5;
    unsigned lastMask = (2u << (r->x1 & 31)) - 1;
    int last = (int)(r->x1 + r->y0 * pitch) >> 5;
    int stride = pitch >> 5;
    if (first == last) {
        unsigned mask = lastMask & firstMask;
        for (unsigned y = r->y0; y <= r->y1; y++) {
            dst[first] |= src[first] & mask;
            first += stride;
        }
    } else {
        for (unsigned y = r->y0; y <= r->y1; y++) {
            dst[first] |= src[first] & firstMask;
            dst[last] |= src[last] & lastMask;
            for (unsigned i = first + 1; i < (unsigned)last; i++)
                dst[first] |= src[first];
            first += stride;
            last += stride;
        }
    }
}
// submitted: noratheexplora; model claude-opus-5-5
