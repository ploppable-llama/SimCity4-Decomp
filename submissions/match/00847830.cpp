// Fills a list of spans {start = (y << 16) | x, end} of 16-bit pixels with 0xFFFF (names inferred).
typedef unsigned int uint;
typedef unsigned short ushort;
#pragma code_seg(".text$00847830")
void FUN_00847830(uint *spans, int count, int base, int pitch)
{
    do {
        uint start = spans[0];
        uint end = spans[1];
        ushort *p = (ushort *)(base + (start >> 16) * pitch) + (start & 0xffff);
        spans += 2;
        for (uint n = end - start; n != 0; n--)
            *p++ = 0xffff;
    } while (--count);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
