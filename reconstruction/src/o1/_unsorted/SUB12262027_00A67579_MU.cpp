// flags: o1
class cMpegBitReader_00A67541_00A67579 {
public:
    unsigned GetBit_00A67579();
    void Rewind_00A67579(unsigned bytes);
    void RewindBits(unsigned bits);
    int field_0x0;
    unsigned pos, bitsLeft, cache;
    unsigned char buf[0x1000];
};
#pragma code_seg(".text$00A67579")
void cMpegBitReader_00A67541_00A67579::RewindBits(unsigned bits)
{
    bitsLeft += bits;
    pos -= bitsLeft >> 3;
    bitsLeft &= 7;
    if (bitsLeft)
        cache = static_cast<unsigned>(buf[(pos - 1) & 0xfff]) << (32 - bitsLeft);
}
// submitted: noratheexplora; model GPT-6.3 Astra
