// flags: icl
#include <string.h>

typedef struct { unsigned char b, g, r, a; } ARGB;

// A block of up to 16 colours: 00A629A0 fills count, points, weights and maxLevels, 00A5F700 the rest.
struct ColourBlock {
    int count;
    double points[16][3];   // 0x008: red, green, blue in [0, 1]
    double weights[3];      // 0x188: importance of the channels
    int maxLevels;          // 0x1a0: 3 or 4
    int levels;             // 0x1a4: 3 or 4, the number the block uses
    int ends[2][3];         // 0x1a8: 5:6:5
    int indexes[16];        // 0x1c0
};

// An alpha block of up to 16 values in [0, 1]: 00A629A0 fills count, value and the two flags, 00A61390 the rest.
struct AlphaBlock {
    int count;
    float value[16];        // 0x04
    int exactZero;          // 0x44: nonzero: 0.0 must be kept exactly: as the fixed index 6 of the 6-level mode or as an end point
    int exactOne;           // 0x48: nonzero: meant to do the same for 1.0 (fixed index 7), but 00A61390 looks for an end point 1, not 255
    int levels;             // 0x4c: 8 or 6
    int ends[2];            // 0x50
    int index[16];          // 0x58
};

extern "C" void EncodeAlphaBlock_A61390(AlphaBlock *block);
extern "C" void CompressColourBlock_A5F700(ColourBlock *block);

#define MIN(a, b) ((a) < (b) ? (a) : (b))

#pragma code_seg(".text$00A629A0")
// Compresses an image of 32-bit pixels to DXT blocks, 4 by 4 pixels at a time, and returns the number of bytes written. stride:
// bytes per row (inside a block rounded down to whole pixels). flags: low byte 0 or 1: opaque colours, 2: pixels with alpha <=
// 0x40 become transparent; 0x100: explicit 4-bit alpha, 0x200: interpolated alpha; 0x10000 (0x20000): only encodings of the
// interpolated alpha block that keep 0 (1) exactly are allowed (for 1 see exactOne). weights: importance of red, green and
// blue. colour555 packs the end points as 1:5:5:5 with red in the low bits. bigEndian writes the end points with the high byte
// first and reverses the four indexes inside each byte. pointOf[k] is the number of pixel k in the block handed to the encoder,
// or -1 for a pixel that is transparent or outside the image.
extern "C" int EncodeImage(int width, int height, int stride, unsigned char *src, unsigned char *dst, int flags, float *weights,
                           int colour555, int bigEndian)
{
    unsigned int rowPixels = (unsigned int)stride / 4;
    unsigned char *out = dst;
    int pointOf[16];
    int x, y, i, j, n, t, value, blockWidth, blockHeight;
    int swapped;

    for (y = 0; y < height; y += 4, src += stride * 4) {
        ARGB *pixels;
        blockHeight = MIN(height - y, 4);
        pixels = (ARGB *)src;
        for (x = 0; x < width; x += 4, pixels += 4) {
            ColourBlock block = { 0 };
            unsigned int bits = 0;
            unsigned short colour[2];
            ARGB *p;

            for (i = 0; i < 3; i++)
                block.weights[i] = weights[i];
            blockWidth = MIN(width - x, 4);
            block.count = 0;

            switch (flags & 0xff00) {
            case 0:
                break;
            case 0x100:
                p = pixels;
                for (j = 0; j < 4; j++, p += rowPixels - 4) {
                    if (j < blockHeight) {
                        unsigned short row = 0;
                        for (i = 0; i < 4; i++) {
                            if (i < blockWidth) {
                                row = row >> 4;
                                row |= ((p->a * 15 + 128) / 255) << 12;
                            } else {
                                row >>= 4;
                            }
                            p++;
                        }
                        *(unsigned short *)out = row;
                        out += 2;
                    } else {
                        *(unsigned short *)out = 0;
                        out += 2;
                    }
                }
                break;
            case 0x200: {
                AlphaBlock alpha = { 0 };
                unsigned int acc;

                p = pixels;
                alpha.count = 0;
                n = 0;
                for (j = 0; j < 4; j++, p = p + rowPixels - 4) {
                    for (i = 0; i < 4; i++) {
                        if (i < blockWidth && j < blockHeight) {
                            pointOf[n++] = alpha.count;
                            value = p->a;
                            alpha.value[alpha.count++] = value == 255 ? 1.0f : (float)(value / 255.0);
                        } else {
                            pointOf[n++] = -1;
                        }
                        p++;
                    }
                }
                alpha.exactZero = flags & 0x10000;
                alpha.exactOne = flags & 0x20000;
                if (alpha.count == 0)
                    alpha.ends[0] = alpha.ends[1] = 0;
                else
                    EncodeAlphaBlock_A61390(&alpha);
                if (alpha.ends[0] == alpha.ends[1]) {
                    alpha.ends[1]++;
                    for (i = 0; i < alpha.count; i++)
                        alpha.index[i] = 0;
                    alpha.levels = 6;
                }
                if ((alpha.ends[0] > alpha.ends[1]) == (alpha.levels == 6)) {
                    t = alpha.ends[0];
                    alpha.ends[0] = alpha.ends[1];
                    alpha.ends[1] = t;
                    swapped = 1;
                } else {
                    swapped = 0;
                }
                for (i = 0; i < 2; i++)
                    *out++ = alpha.ends[i];
                acc = 0;
                n = 0;
                for (j = 0; j < 4; j++) {
                    for (i = 0; i < 4; i++) {
                        acc >>= 3;
                        t = pointOf[n + i];
                        if (t >= 0) {
                            value = alpha.index[t];
                            if (swapped) {
                                if (alpha.levels == 8) {
                                    if (value > 1)
                                        value = 9 - value;
                                    else
                                        value = value == 0 ? 1 : 0;
                                } else if (alpha.levels == 6) {
                                    if (value <= 5) {
                                        if (value > 1)
                                            value = 7 - value;
                                        else
                                            value = value == 0 ? 1 : 0;
                                    }
                                }
                            }
                            acc |= value << 21;
                        }
                    }
                    n += 4;
                    if (j & 1) {
                        out[0] = acc;
                        out[1] = acc >> 8;
                        out[2] = acc >> 16;
                        out += 3;
                        acc = 0;
                    }
                }
                break;
            }
            }

            p = pixels;
            switch (flags & 0xff) {
            case 0:
            case 1:
                n = 0;
                for (j = 0; j < 4; j++, p = p + rowPixels - 4) {
                    for (i = 0; i < 4; i++) {
                        if (i < blockWidth && j < blockHeight) {
                            double *point;
                            pointOf[n++] = block.count;
                            point = block.points[block.count++];
                            point[0] = p->r / 255.0;
                            point[1] = p->g / 255.0;
                            point[2] = p->b / 255.0;
                        } else {
                            pointOf[n++] = -1;
                        }
                        p++;
                    }
                }
                break;
            case 2:
                n = 0;
                for (j = 0; j < 4; j++, p = p + rowPixels - 4) {
                    for (i = 0; i < 4; i++) {
                        if (i < blockWidth && j < blockHeight) {
                            if (p->a > 0x40) {
                                double *point;
                                pointOf[n++] = block.count;
                                point = block.points[block.count++];
                                point[0] = p->r / 255.0;
                                point[1] = p->g / 255.0;
                                point[2] = p->b / 255.0;
                            } else {
                                pointOf[n++] = -1;
                            }
                        } else {
                            pointOf[n++] = -1;
                        }
                        p++;
                    }
                }
                break;
            }

            block.maxLevels = block.count < blockWidth * blockHeight ? 3 : 4;
            if (block.count == 0) {
                block.ends[0][0] = block.ends[0][1] = block.ends[0][2] = 0;
                block.ends[1][0] = block.ends[1][1] = block.ends[1][2] = 0;
            } else {
                CompressColourBlock_A5F700(&block);
            }
            if (colour555) {
                for (i = 0; i < 2; i++)
                    colour[i] = 0x8000 | (block.ends[i][2] << 10) | ((block.ends[i][1] >> 1) << 5) | block.ends[i][0];
            } else {
                colour[0] = (block.ends[0][0] << 11) | (block.ends[0][1] << 5) | block.ends[0][2];
                colour[1] = (block.ends[1][0] << 11) | (block.ends[1][1] << 5) | block.ends[1][2];
            }
            if (colour[0] == colour[1]) {
                colour[1]++;
                memset(block.indexes, 0, block.count * sizeof(int));
                block.levels = 3;
            }
            if ((colour[0] > colour[1]) == (block.levels == 3)) {
                unsigned short c = colour[0];
                colour[0] = colour[1];
                colour[1] = c;
                swapped = 1;
            } else {
                swapped = 0;
            }
            for (i = 0; i < 2; i++) {
                unsigned char *end = out;
                unsigned int c = colour[i];
                if (bigEndian) {
                    end[0] = c >> 8;
                    end[1] = c;
                } else {
                    *(unsigned short *)end = c;
                }
                out += 2;
            }

            if (!bigEndian) {
                for (i = 15; i >= 0; i--) {
                    bits <<= 2;
                    t = pointOf[i];
                    if (t >= 0) {
                        bits |= block.indexes[t];
                        if (swapped) {      // levels 0 and 1 change places, with 4 levels also 2 and 3
                            if (block.levels == 4)
                                bits ^= 1;
                            else
                                bits ^= ((bits & 2) >> 1) ^ 1;
                        }
                    } else {
                        bits |= 3;
                    }
                }
            } else {
                for (j = 12; j >= 0; j -= 4)
                    for (i = 0; i < 4; i++) {
                        bits <<= 2;
                        t = pointOf[j + i];
                        if (t >= 0) {
                            bits |= block.indexes[t];
                            if (swapped) {
                                if (block.levels == 4)
                                    bits ^= 1;
                                else
                                    bits ^= ((bits & 2) >> 1) ^ 1;
                            }
                        } else {
                            bits |= 3;
                        }
                    }
            }
            *(unsigned int *)out = bits;
            out += 4;
        }
    }
    return out - dst;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A629A0
