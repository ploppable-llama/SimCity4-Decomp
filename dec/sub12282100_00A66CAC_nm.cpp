// flags: o1
// Origin: resembles inv_mdct of the maplay MP3 decoder (GPL-2.0-or-later); written from the binary, not compared with its source.
extern const float DAT_00AFF5C8[4][36];   // synthesis window per block type

#pragma code_seg(".text$00A66CAC")
// Inverse MDCT of one subband: 18 lines in, 36 windowed samples out.
// Block type 2 overlaps three 12-sample transforms inside the 36 samples.
void InverseMdct(float *in, float *out, int blockType)
{
    float tmp[18];
    float save;

    if (blockType == 2) {
        int i;
        for (i = 0; i < 36; i += 9) {
            out[i + 8] = 0.0f;
            out[i + 7] = 0.0f;
            out[i + 6] = 0.0f;
            out[i + 5] = 0.0f;
            out[i + 4] = 0.0f;
            out[i + 3] = 0.0f;
            out[i + 2] = 0.0f;
            out[i + 1] = 0.0f;
            out[i] = 0.0f;
        }
        for (i = 0; i < 3; i++) {
            float *dst = out + i * 6;
            in[i + 15] += in[i + 12];
            in[i + 12] += in[i + 9];
            in[i + 9] += in[i + 6];
            in[i + 6] += in[i + 3];
            in[i + 3] += in[i];
            in[i + 15] += in[i + 9];
            in[i + 9] += in[i + 3];

            float even = in[i + 6] * 0.866025388f;
            float sum = in[i] + in[i + 12] * 0.5f;
            tmp[1] = in[i] - in[i + 12];
            tmp[0] = sum + even;
            tmp[2] = sum - even;

            float odd = in[i + 9] * 0.866025388f;
            float oddSum = in[i + 3] + in[i + 15] * 0.5f;
            tmp[4] = in[i + 3] - in[i + 15];
            tmp[5] = oddSum + odd;
            tmp[3] = oddSum - odd;

            tmp[3] *= 1.93185163f;
            tmp[4] *= 0.707106769f;
            tmp[5] *= 0.517638087f;

            save = tmp[0];
            tmp[0] += tmp[5];
            tmp[5] = save - tmp[5];
            save = tmp[1];
            tmp[1] += tmp[4];
            tmp[4] = save - tmp[4];
            save = tmp[2];
            tmp[2] += tmp[3];
            tmp[3] = save - tmp[3];

            tmp[0] *= 0.504314482f;
            tmp[1] *= 0.541196108f;
            tmp[2] *= 0.630236208f;
            tmp[3] *= 0.821339786f;
            tmp[4] *= 1.30656302f;
            tmp[5] *= 3.8306489f;

            tmp[8] = tmp[0] * -0.793353319f;
            tmp[9] = tmp[0] * -0.60876143f;
            tmp[7] = tmp[1] * -0.923879504f;
            tmp[10] = tmp[1] * -0.382683426f;
            tmp[6] = tmp[2] * -0.991444886f;
            tmp[11] = tmp[2] * -0.130526185f;
            tmp[0] = tmp[3];
            tmp[1] = tmp[4] * 0.382683426f;
            tmp[2] = tmp[5] * 0.60876143f;
            tmp[3] = tmp[5] * -0.793353319f;
            tmp[4] = tmp[4] * -0.923879504f;
            tmp[5] = tmp[0] * -0.991444886f;
            tmp[0] *= 0.130526185f;

            dst[6] += tmp[0];
            dst[7] += tmp[1];
            dst[8] += tmp[2];
            dst[9] += tmp[3];
            dst[10] += tmp[4];
            dst[11] += tmp[5];
            dst[12] += tmp[6];
            dst[13] += tmp[7];
            dst[14] += tmp[8];
            dst[15] += tmp[9];
            dst[16] += tmp[10];
            dst[17] += tmp[11];
        }
    } else {
        in[17] += in[16];
        in[16] += in[15];
        in[15] += in[14];
        in[14] += in[13];
        in[13] += in[12];
        in[12] += in[11];
        in[11] += in[10];
        in[10] += in[9];
        in[9] += in[8];
        in[8] += in[7];
        in[7] += in[6];
        in[6] += in[5];
        in[5] += in[4];
        in[4] += in[3];
        in[3] += in[2];
        in[2] += in[1];
        in[1] += in[0];

        in[17] += in[15];
        in[15] += in[13];
        in[13] += in[11];
        in[11] += in[9];
        in[9] += in[7];
        in[7] += in[5];
        in[5] += in[3];
        in[3] += in[1];

        float third;
        float even0, even1, even2, even3, even4;
        float evenOdd0, evenOdd1, evenOdd2, evenOdd3;
        float odd0, odd1, odd2, odd3, odd4;
        float oddOdd0, oddOdd1, oddOdd2, oddOdd3;
        float evenSum, oddSum;

        float twice = in[0] + in[0];
        float base = twice + in[12];
        even0 = base + in[4] * 1.87938523f + in[8] * 1.53208888f + in[16] * 0.347296357f;
        even1 = twice + in[4] - in[8] - in[12] - in[12] - in[16];
        even2 = base - in[4] * 0.347296357f - in[8] * 1.87938523f + in[16] * 1.53208888f;
        even3 = base - in[4] * 1.53208888f + in[8] * 0.347296357f - in[16] * 1.87938523f;
        even4 = in[0] - in[4] + in[8] - in[12] + in[16];

        third = in[6] * 1.73205078f;
        evenOdd0 = in[2] * 1.96961546f + third + in[10] * 1.28557527f + in[14] * 0.684040308f;
        evenOdd1 = (in[2] - in[10] - in[14]) * 1.73205078f;
        evenOdd2 = in[2] * 1.28557527f - third - in[10] * 0.684040308f + in[14] * 1.96961546f;
        evenOdd3 = in[2] * 0.684040308f - third + in[10] * 1.96961546f - in[14] * 1.28557527f;

        float twiceOdd = in[1] + in[1];
        double baseOdd = twiceOdd + in[13];
        odd0 = baseOdd + in[5] * 1.87938523f + in[9] * 1.53208888f + in[17] * 0.347296357f;
        odd1 = twiceOdd + in[5] - in[9] - in[13] - in[13] - in[17];
        odd2 = baseOdd - in[5] * 0.347296357f - in[9] * 1.87938523f + in[17] * 1.53208888f;
        odd3 = baseOdd - in[5] * 1.53208888f + in[9] * 0.347296357f - in[17] * 1.87938523f;
        odd4 = (in[1] - in[5] + in[9] - in[13] + in[17]) * 0.707106769f;

        third = in[7] * 1.73205078f;
        oddOdd0 = in[3] * 1.96961546f + third + in[11] * 1.28557527f + in[15] * 0.684040308f;
        oddOdd1 = (in[3] - in[11] - in[15]) * 1.73205078f;
        oddOdd2 = in[3] * 1.28557527f - third - in[11] * 0.684040308f + in[15] * 1.96961546f;
        oddOdd3 = in[3] * 0.684040308f - third + in[11] * 1.96961546f - in[15] * 1.28557527f;

        evenSum = even0 + evenOdd0;
        oddSum = (odd0 + oddOdd0) * 0.501909912f;
        tmp[0] = evenSum + oddSum;
        tmp[17] = evenSum - oddSum;
        evenSum = even1 + evenOdd1;
        oddSum = (odd1 + oddOdd1) * 0.517638087f;
        tmp[1] = evenSum + oddSum;
        tmp[16] = evenSum - oddSum;
        evenSum = even2 + evenOdd2;
        oddSum = (odd2 + oddOdd2) * 0.551688969f;
        tmp[2] = evenSum + oddSum;
        tmp[15] = evenSum - oddSum;
        evenSum = even3 + evenOdd3;
        oddSum = (odd3 + oddOdd3) * 0.610387266f;
        tmp[3] = evenSum + oddSum;
        tmp[14] = evenSum - oddSum;
        tmp[4] = even4 + odd4;
        tmp[13] = even4 - odd4;
        evenSum = even3 - evenOdd3;
        oddSum = (odd3 - oddOdd3) * 0.871723413f;
        tmp[5] = evenSum + oddSum;
        tmp[12] = evenSum - oddSum;
        evenSum = even2 - evenOdd2;
        oddSum = (odd2 - oddOdd2) * 1.18310082f;
        tmp[6] = evenSum + oddSum;
        tmp[11] = evenSum - oddSum;
        evenSum = even1 - evenOdd1;
        oddSum = (odd1 - oddOdd1) * 1.93185163f;
        tmp[7] = evenSum + oddSum;
        tmp[10] = evenSum - oddSum;
        evenSum = even0 - evenOdd0;
        oddSum = (odd0 - oddOdd0) * 5.73685646f;
        tmp[8] = evenSum + oddSum;
        tmp[9] = evenSum - oddSum;

        const float *window = DAT_00AFF5C8[blockType];
        out[0] = -tmp[9] * window[0];
        out[1] = -tmp[10] * window[1];
        out[2] = -tmp[11] * window[2];
        out[3] = -tmp[12] * window[3];
        out[4] = -tmp[13] * window[4];
        out[5] = -tmp[14] * window[5];
        out[6] = -tmp[15] * window[6];
        out[7] = -tmp[16] * window[7];
        out[8] = -tmp[17] * window[8];
        out[9] = tmp[17] * window[9];
        out[10] = tmp[16] * window[10];
        out[11] = tmp[15] * window[11];
        out[12] = tmp[14] * window[12];
        out[13] = tmp[13] * window[13];
        out[14] = tmp[12] * window[14];
        out[15] = tmp[11] * window[15];
        out[16] = tmp[10] * window[16];
        out[17] = tmp[9] * window[17];
        out[18] = tmp[8] * window[18];
        out[19] = tmp[7] * window[19];
        out[20] = tmp[6] * window[20];
        out[21] = tmp[5] * window[21];
        out[22] = tmp[4] * window[22];
        out[23] = tmp[3] * window[23];
        out[24] = tmp[2] * window[24];
        out[25] = tmp[1] * window[25];
        out[26] = tmp[0] * window[26];
        out[27] = tmp[0] * window[27];
        out[28] = tmp[1] * window[28];
        out[29] = tmp[2] * window[29];
        out[30] = tmp[3] * window[30];
        out[31] = tmp[4] * window[31];
        out[32] = tmp[5] * window[32];
        out[33] = tmp[6] * window[33];
        out[34] = tmp[7] * window[34];
        out[35] = tmp[8] * window[35];
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A66CAC
