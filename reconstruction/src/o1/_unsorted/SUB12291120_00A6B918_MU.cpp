// flags: o1
// Origin: resembles dct64 and synth_1to1 of mpg123 (LGPL-2.1); written from the binary, not compared with its source.
#include <stddef.h>

// Polyphase synthesis filter bank of the MP3 decoder: a 32-point DCT that fills
// the synthesis buffer, and the windowing step that turns it into PCM samples.

class MpegDecoder_00A6B918 {
public:
    virtual ~MpegDecoder_00A6B918();
    void Synth(short *out, float *bands);

    float synthBuffer[2][2][0x120];    // +0x4  [channel][half]
    char pad_0x1204[0x4a0c - 0x1204];
    unsigned char synthOffset;         // +0x4a0c
    char pad_0x4a0d[0x4a40 - 0x4a0d];
    int channels;                      // +0x4a40
};
typedef char at_synthOffset[offsetof(MpegDecoder_00A6B918, synthOffset) == 0x4a0c ? 1 : -1];
typedef char at_channels[offsetof(MpegDecoder_00A6B918, channels) == 0x4a40 ? 1 : -1];

extern "C" {
// Clips a sample to 16 bits and stores it.
void __cdecl FUN_00a6c7d5_00A6B918(short *out, float value);

extern const float g_synthWindow_00B00160_00A6B918[16 * 34];
// 0.5 / cos((2 * i + 1) * pi / n) for n = 64, 32, 16, 8, 4
extern const float g_dctCos64_00B009E0_00A6B918[16];
extern const float g_dctCos32_00B00A20_00A6B918[8];
extern const float g_dctCos16_00B00A40_00A6B918[4];
extern const float g_dctCos8_00B00A50_00A6B918[2];
extern const float g_dctCos4_00B00A58_00A6B918[1];
}

static float dctWork[32];
static float dctTemp[32];

// Sum of elements i and j to the lower place, scaled difference to the upper one.
#define BUTTERFLY(dst, src, i, j, scale) \
    dst[i] = src[i] + src[j];            \
    dst[j] = (src[i] - src[j]) * scale
// The same with the difference negated.
#define BUTTERFLY_NEG(dst, src, i, j, scale) \
    dst[i] = src[i] + src[j];                \
    dst[j] = (src[j] - src[i]) * scale

#define STAGE8(OP, i)                           \
    OP(work, half, (i), (i) + 7, cos16[0]);     \
    OP(work, half, (i) + 1, (i) + 6, cos16[1]); \
    OP(work, half, (i) + 2, (i) + 5, cos16[2]); \
    OP(work, half, (i) + 3, (i) + 4, cos16[3])

#define STAGE4(i)                                         \
    BUTTERFLY(half, work, (i), (i) + 3, cos8[0]);         \
    BUTTERFLY(half, work, (i) + 1, (i) + 2, cos8[1]);     \
    BUTTERFLY_NEG(half, work, (i) + 4, (i) + 7, cos8[0]); \
    BUTTERFLY_NEG(half, work, (i) + 5, (i) + 6, cos8[1])

#define STAGE2(i)                                                       \
    BUTTERFLY(work, half, (i), (i) + 1, g_dctCos4_00B00A58_00A6B918[0]);         \
    BUTTERFLY_NEG(work, half, (i) + 2, (i) + 3, g_dctCos4_00B00A58_00A6B918[0]); \
    work[(i) + 2] += work[(i) + 3];                                     \
    BUTTERFLY(work, half, (i) + 4, (i) + 5, g_dctCos4_00B00A58_00A6B918[0]);     \
    BUTTERFLY_NEG(work, half, (i) + 6, (i) + 7, g_dctCos4_00B00A58_00A6B918[0]); \
    work[(i) + 6] += work[(i) + 7];                                     \
    work[(i) + 4] += work[(i) + 6];                                     \
    work[(i) + 6] += work[(i) + 5];                                     \
    work[(i) + 5] += work[(i) + 7]

// 32-point DCT of one time slot: X[k] = sum of samples[n] * cos((2n + 1) * k * pi / 64).
// out0[16 * i] receives X[16 - i] (i = 0..16) and out1[16 * i] X[16 + i] (i = 0..15).
#pragma code_seg(".text$00A6B918")
static __declspec(noinline) void Dct64_00A6B918(float *out0, float *out1, float *samples)
{
    float *work = dctWork;
    float *half = dctTemp;
    const float *cos16 = g_dctCos16_00B00A40_00A6B918;
    const float *cos8 = g_dctCos8_00B00A50_00A6B918;
    work[0] = samples[0] + samples[31];
    work[31] = (samples[0] - samples[31]) * g_dctCos64_00B009E0_00A6B918[0];
    work[1] = samples[1] + samples[30];
    work[30] = (samples[1] - samples[30]) * g_dctCos64_00B009E0_00A6B918[1];
    work[2] = samples[2] + samples[29];
    work[29] = (samples[2] - samples[29]) * g_dctCos64_00B009E0_00A6B918[2];
    work[3] = samples[3] + samples[28];
    work[28] = (samples[3] - samples[28]) * g_dctCos64_00B009E0_00A6B918[3];
    work[4] = samples[4] + samples[27];
    work[27] = (samples[4] - samples[27]) * g_dctCos64_00B009E0_00A6B918[4];
    work[5] = samples[5] + samples[26];
    work[26] = (samples[5] - samples[26]) * g_dctCos64_00B009E0_00A6B918[5];
    work[6] = samples[6] + samples[25];
    work[25] = (samples[6] - samples[25]) * g_dctCos64_00B009E0_00A6B918[6];
    work[7] = samples[7] + samples[24];
    work[24] = (samples[7] - samples[24]) * g_dctCos64_00B009E0_00A6B918[7];
    work[8] = samples[8] + samples[23];
    work[23] = (samples[8] - samples[23]) * g_dctCos64_00B009E0_00A6B918[8];
    work[9] = samples[9] + samples[22];
    work[22] = (samples[9] - samples[22]) * g_dctCos64_00B009E0_00A6B918[9];
    work[10] = samples[10] + samples[21];
    work[21] = (samples[10] - samples[21]) * g_dctCos64_00B009E0_00A6B918[10];
    work[11] = samples[11] + samples[20];
    work[20] = (samples[11] - samples[20]) * g_dctCos64_00B009E0_00A6B918[11];
    work[12] = samples[12] + samples[19];
    work[19] = (samples[12] - samples[19]) * g_dctCos64_00B009E0_00A6B918[12];
    work[13] = samples[13] + samples[18];
    work[18] = (samples[13] - samples[18]) * g_dctCos64_00B009E0_00A6B918[13];
    work[14] = samples[14] + samples[17];
    work[17] = (samples[14] - samples[17]) * g_dctCos64_00B009E0_00A6B918[14];
    work[15] = samples[15] + samples[16];
    work[16] = (samples[15] - samples[16]) * g_dctCos64_00B009E0_00A6B918[15];

    BUTTERFLY(half, work, 0, 15, g_dctCos32_00B00A20_00A6B918[0]);
    BUTTERFLY(half, work, 1, 14, g_dctCos32_00B00A20_00A6B918[1]);
    BUTTERFLY(half, work, 2, 13, g_dctCos32_00B00A20_00A6B918[2]);
    BUTTERFLY(half, work, 3, 12, g_dctCos32_00B00A20_00A6B918[3]);
    BUTTERFLY(half, work, 4, 11, g_dctCos32_00B00A20_00A6B918[4]);
    BUTTERFLY(half, work, 5, 10, g_dctCos32_00B00A20_00A6B918[5]);
    BUTTERFLY(half, work, 6, 9, g_dctCos32_00B00A20_00A6B918[6]);
    BUTTERFLY(half, work, 7, 8, g_dctCos32_00B00A20_00A6B918[7]);
    BUTTERFLY_NEG(half, work, 16, 31, g_dctCos32_00B00A20_00A6B918[0]);
    BUTTERFLY_NEG(half, work, 17, 30, g_dctCos32_00B00A20_00A6B918[1]);
    BUTTERFLY_NEG(half, work, 18, 29, g_dctCos32_00B00A20_00A6B918[2]);
    BUTTERFLY_NEG(half, work, 19, 28, g_dctCos32_00B00A20_00A6B918[3]);
    BUTTERFLY_NEG(half, work, 20, 27, g_dctCos32_00B00A20_00A6B918[4]);
    BUTTERFLY_NEG(half, work, 21, 26, g_dctCos32_00B00A20_00A6B918[5]);
    BUTTERFLY_NEG(half, work, 22, 25, g_dctCos32_00B00A20_00A6B918[6]);
    BUTTERFLY_NEG(half, work, 23, 24, g_dctCos32_00B00A20_00A6B918[7]);

    STAGE8(BUTTERFLY, 0);
    STAGE8(BUTTERFLY_NEG, 8);
    STAGE8(BUTTERFLY, 16);
    STAGE8(BUTTERFLY_NEG, 24);

    STAGE4(0);
    STAGE4(8);
    STAGE4(16);
    STAGE4(24);

    STAGE2(0);
    STAGE2(8);
    STAGE2(16);
    STAGE2(24);

    out0[16 * 16] = work[0];
    out0[16 * 12] = work[4];
    out0[16 * 8] = work[2];
    out0[16 * 4] = work[6];
    out0[16 * 0] = work[1];
    out1[16 * 0] = work[1];
    out1[16 * 4] = work[5];
    out1[16 * 8] = work[3];
    out1[16 * 12] = work[7];

    work[8] += work[12];
    out0[16 * 14] = work[8];
    work[12] += work[10];
    out0[16 * 10] = work[12];
    work[10] += work[14];
    out0[16 * 6] = work[10];
    work[14] += work[9];
    out0[16 * 2] = work[14];
    work[9] += work[13];
    out1[16 * 2] = work[9];
    work[13] += work[11];
    out1[16 * 6] = work[13];
    work[11] += work[15];
    out1[16 * 10] = work[11];
    out1[16 * 14] = work[15];

    work[24] += work[28];
    out0[16 * 15] = work[24] + work[16];
    out0[16 * 13] = work[24] + work[20];
    work[28] += work[26];
    out0[16 * 11] = work[28] + work[20];
    out0[16 * 9] = work[28] + work[18];
    work[26] += work[30];
    out0[16 * 7] = work[26] + work[18];
    out0[16 * 5] = work[26] + work[22];
    work[30] += work[25];
    out0[16 * 3] = work[30] + work[22];
    out0[16 * 1] = work[30] + work[17];
    work[25] += work[29];
    out1[16 * 1] = work[25] + work[17];
    out1[16 * 3] = work[25] + work[21];
    work[29] += work[27];
    out1[16 * 5] = work[29] + work[21];
    out1[16 * 7] = work[29] + work[19];
    work[27] += work[31];
    out1[16 * 9] = work[27] + work[19];
    out1[16 * 11] = work[27] + work[23];
    out1[16 * 13] = work[23] + work[31];
    out1[16 * 15] = work[31];
}

// Turns one time slot of 32 subband samples per channel into 32 PCM samples per
// channel (interleaved). With out == 0 only the synthesis buffer is updated.
#pragma code_seg(".text$00A6C808")
void MpegDecoder_00A6B918::Synth(short *out, float *bands)
{
    synthOffset = (synthOffset - 1) & 15;
    int offset = synthOffset;
    int channelCount = channels;
    int odd = offset & 1;
    int even = odd ^ 1;
    int windowOffset = offset + even;

    for (int ch = 0; ch < channelCount; ch++) {
        float (*halves)[0x120] = synthBuffer[ch];
        float *buf = halves[even];
        Dct64_00A6B918(&halves[odd][(synthOffset + odd) & 15], &buf[windowOffset],
              bands + ch * 32);
        if (out) {
            short *dst = out + ch;
            const float *window = g_synthWindow_00B00160_00A6B918 + 16 - windowOffset;
            int i;
            for (i = 16; i != 0; i--) {
                float sum = window[0] * buf[0];
                sum += window[2] * buf[2];
                sum += window[4] * buf[4];
                sum += window[6] * buf[6];
                sum += window[8] * buf[8];
                sum += window[10] * buf[10];
                sum += window[12] * buf[12];
                sum += window[14] * buf[14];
                sum -= window[1] * buf[1];
                sum -= window[3] * buf[3];
                sum -= window[5] * buf[5];
                sum -= window[7] * buf[7];
                sum -= window[9] * buf[9];
                sum -= window[11] * buf[11];
                sum -= window[13] * buf[13];
                sum -= window[15] * buf[15];
                FUN_00a6c7d5_00A6B918(dst, sum);
                dst += channelCount;
                buf += 16;
                window += 32;
            }
            float middle = window[0] * buf[0];
            middle += window[2] * buf[2];
            middle += window[4] * buf[4];
            middle += window[6] * buf[6];
            middle += window[8] * buf[8];
            middle += window[10] * buf[10];
            middle += window[12] * buf[12];
            middle += window[14] * buf[14];
            FUN_00a6c7d5_00A6B918(dst, middle);
            buf -= 16;
            dst += channelCount;
            window += windowOffset * 2 - 32;
            for (i = 15; i != 0; i--) {
                float sum = -window[-1] * buf[0];
                sum -= window[-2] * buf[1];
                sum -= window[-3] * buf[2];
                sum -= window[-4] * buf[3];
                sum -= window[-5] * buf[4];
                sum -= window[-6] * buf[5];
                sum -= window[-7] * buf[6];
                sum -= window[-8] * buf[7];
                sum -= window[-9] * buf[8];
                sum -= window[-10] * buf[9];
                sum -= window[-11] * buf[10];
                sum -= window[-12] * buf[11];
                sum -= window[-13] * buf[12];
                sum -= window[-14] * buf[13];
                sum -= window[-15] * buf[14];
                sum -= window[0] * buf[15];
                FUN_00a6c7d5_00A6B918(dst, sum);
                dst += channelCount;
                buf -= 16;
                window -= 32;
            }
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
