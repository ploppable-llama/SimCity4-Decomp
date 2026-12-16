// flags: o1
class cMpegBitReader_00A674CA {
public:
    unsigned GetBits(unsigned count);
    int field_0x0;
    unsigned pos;
    unsigned bitsLeft;
    unsigned cache;
    unsigned char buf[0x1000];
};
#pragma code_seg(".text$00A674CA")
unsigned cMpegBitReader_00A674CA::GetBits(unsigned count)
{
    unsigned result = 0;
    while (count > 0) {
        if (bitsLeft == 0) {
            cache = buf[pos & 0xfff] << 24;
            pos++;
            bitsLeft = 8;
        }
        if (count >= bitsLeft) {
            result = (result << bitsLeft) | (cache >> (32 - bitsLeft));
            count -= bitsLeft;
            bitsLeft = 0;
        } else {
            result = (result << count) | (cache >> (32 - count));
            cache <<= count;
            bitsLeft -= count;
            break;
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
