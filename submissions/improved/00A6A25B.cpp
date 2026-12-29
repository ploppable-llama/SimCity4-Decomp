// flags: o1
#include <stddef.h>
extern "C" {
extern short g_stereoWindowUp[16][17][16];    // 0x00BB65A8  [first sample][row]
extern short g_stereoWindowDown[16][15][16];  // 0x00BB47A8
extern const short g_windowDown[16][32];      // 0x00AFF920  each row twice, so that any 16 values in turn are there
extern const short g_windowUp[17][32];        // 0x00AFFD20
}
void __cdecl SynthesisMatrix(short *high, short *low, const short *bands);  // 0x00407000
class MpegDecoder {
public:
    virtual ~MpegDecoder();
    void SynthMmx(short *out, const short *bands);

    short buffer[2][2][18][16];        // +0x4     [channel][half][row][time]
    char pad_0x904[0x4a0c - 0x904];
    unsigned char bufferPos;           // +0x4a0c  newest column of the buffer
    char pad_0x4a0d[0x4a40 - 0x4a0d];
    int channels;                      // +0x4a40
};
typedef char at_pos[offsetof(MpegDecoder, bufferPos) == 0x4a0c ? 1 : -1];
typedef char at_channels[offsetof(MpegDecoder, channels) == 0x4a40 ? 1 : -1];
__forceinline short Saturate(int value)
{
    return (short)(value > 32767 ? 32767 : value < -32768 ? -32768 : value);
}
// Sum of 16 products, 13 fraction bits.
__forceinline short WindowSum(const short *window, const short *samples)
{
    int sum = 0;
    for (int i = 0; i < 16; i++)
        sum += window[i] * samples[i];
    return Saturate(sum >> 13);
}
// The row in the middle: only the even products, each cut to its upper 16 bits.
__forceinline short MiddleSum(const short *window, const short *samples)
{
    int sum = 0;
    for (int i = 0; i < 16; i += 2)
        sum += window[i] * samples[i] & ~0xffff;
    return Saturate(sum >> 13);
}
#pragma code_seg(".text$00A6A25B")
// One step of the synthesis filter in 16-bit fixed point: 32 subband values per channel give 32 output samples per
// channel. out may be 0: then only the buffer moves on.
void MpegDecoder::SynthMmx(short *out, const short *bands)
{
    bufferPos = (bufferPos - 1) & 15;
    int odd = bufferPos & 1;
    int even = odd ^ 1;
    int window = bufferPos + even;
    for (int ch = 0; ch < channels; ch++) {
        short (*half)[18][16] = buffer[ch];
        short *samples = &half[even][0][0];
        SynthesisMatrix(&half[odd][0][(bufferPos + odd) & 15], samples + window, bands + ch * 32);
        if (out) {
            short *dst = out + ch;
            int row;
            if (channels == 2) {
                const short (*up)[16] = g_stereoWindowUp[window];
                const short (*down)[16] = g_stereoWindowDown[window];
                for (row = 0; row < 16; row++)
                    dst[row * 2] = WindowSum(up[row], samples + row * 16);
                dst[32] = MiddleSum(up[16], samples + 256);
                for (row = 0; row < 15; row++)
                    dst[34 + row * 2] = WindowSum(down[row], samples + (15 - row) * 16);
            } else {
                for (row = 0; row < 16; row++)
                    dst[row] = WindowSum(g_windowUp[row] + 16 - window, samples + row * 16);
                dst[16] = MiddleSum(g_windowUp[16] + 16 - window, samples + 256);
                for (row = 0; row < 15; row++)
                    dst[17 + row] = WindowSum(g_windowDown[row] + 16 - window, samples + (15 - row) * 16);
            }
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A6A25B
