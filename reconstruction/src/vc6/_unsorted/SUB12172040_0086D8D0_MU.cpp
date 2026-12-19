// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles: 32x32 -> 64-bit unsigned multiply from 16-bit halves.
struct U64_0086D8D0 { unsigned lo, hi; };
#pragma code_seg(".text$0086D8D0")
U64_0086D8D0 G165_mulu64_0086D8D0_0086D8D0(unsigned a, unsigned b)
{
    unsigned al = a & 0xffff, ah = a >> 16;
    unsigned bl = b & 0xffff, bh = b >> 16;
    unsigned lowLow = al * bl;
    unsigned lowHigh = al * bh;
    unsigned highLow = ah * bl;
    unsigned highHigh = ah * bh;
    U64_0086D8D0 result;
    result.lo = lowLow + ((lowHigh + highLow) << 16);
    result.hi = highHigh + (lowHigh >> 16) + (highLow >> 16)
              + (((lowLow >> 16) + (lowHigh & 0xffff) + (highLow & 0xffff)) >> 16);
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
