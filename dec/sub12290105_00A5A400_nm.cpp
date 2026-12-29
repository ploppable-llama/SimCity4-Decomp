// flags: icl
// Compresses one block of up to 4x4 pixels to DXT1 (cmn\dxtencode.cpp), integers only.
// src: 0xAARRGGBB pixels, stride in pixels; alpha below 0x40 counts as transparent. dst: 8 bytes.
#include <stdlib.h>
#include <string.h>
typedef unsigned int uint;
typedef unsigned char uchar;
typedef unsigned short ushort;

// A colour in 5:6:5 precision, one component per byte.
struct Color565 {
	uchar r : 5;
	uchar g : 6;
	uchar b : 5;
	uchar transparent : 1;
	Color565() {}
	explicit Color565(int) : r(0), g(0), b(0), transparent(0) {}
};
// A distinct colour of the block and the number of pixels that have it.
struct BlockColor {
	Color565 color;
	uchar count;
};

#define PACK565(c) ((ushort)(((c).r << 11) | ((c).g << 5) | (c).b))
#define THIRD_EXACT(x) ((((x) << 1) * 0x5555 + 0x5555) >> 17)  // x / 3, truncated
#define THIRD(x) (((x) * 0x5555) >> 16)                         // the same, but one less when x is a multiple of 3 above 0
// The same as Distance() below. Some places expand the macro, others call the inline function.
#define DISTANCE(p, q) (abs((p).r - (q).r) + abs((p).g - (q).g) + abs((p).b - (q).b))

__forceinline int Square(int x) { return x * x; }
__forceinline int Distance(Color565 p, Color565 q)
{
	return abs(p.r - q.r) + abs(p.g - q.g) + abs(p.b - q.b);
}
__forceinline uint Distance2(Color565 p, Color565 q)
{
	return Square((p.r - q.r) * 8) + Square((p.g - q.g) * 4) + Square((p.b - q.b) * 8);
}
#pragma code_seg(".text$00A5A400")
void DXT1_encode_block(uint *src, uchar *dst, uint stride, uint bw, uint bh)
{
	BlockColor table[16];
	uchar index[16];
	Color565 mapped[16];
	uchar select[16];
	uchar bestSelect[16];
	Color565 pixels[16]; // never filled in, also in the original: the 3-colour search below reads garbage
	Color565 best0(0), best1(0);
	Color565 c, c0, c1, c2, c3, third, tmp;
	uchar numColors = 0;
	uchar hasTransparent = 0;
	ushort numIndex = 0;
	uint bestError = 0xffffffff;
	uint numPixels = bw * bh;
	uint x, y, i, j, k;
	uint error;
	ushort w0, w1;

	for (y = 0; y < bh; y++) {
		for (x = 0; x < bw; x++) {
			uint pixel = src[y * stride + x];
			uchar found = 0;
			uchar n;
			uint transparent = pixel < 0x40000000;
			c.transparent = transparent;
			c.r = (pixel & 0xf80000) >> 19;
			c.g = (pixel & 0xfc00) >> 10;
			c.b = (pixel & 0xf8) >> 3;
			if (transparent)
				hasTransparent = 1;
			for (n = 0; n < numColors; n++) {
				if (c.r == table[n].color.r && c.g == table[n].color.g && c.b == table[n].color.b) {
					table[n].count++;
					found = 1;
					index[numIndex] = n;
					numIndex++;
					break;
				}
			}
			if (!found) {
				index[numIndex] = numColors;
				numIndex++;
				table[numColors].color = c;
				table[numColors].count = 1;
				numColors++;
			}
		}
	}

	if (numColors == 1) {
		c0 = table[0].color;
		bestSelect[0] = 0;
		w0 = PACK565(c0);
		w1 = 0;
	} else if (numColors == 2) {
		c0 = table[0].color;
		c1 = table[1].color;
		w0 = PACK565(c0);
		w1 = PACK565(c1);
		if (hasTransparent) {
			if (w0 >= w1) {
				tmp = c0; c0 = c1; c1 = tmp;
				w0 = PACK565(c0);
				w1 = PACK565(c1);
			}
		} else {
			if (w0 < w1) {
				tmp = c0; c0 = c1; c1 = tmp;
				w0 = PACK565(c0);
				w1 = PACK565(c1);
			}
		}
		if (c0.r == table[0].color.r && c0.g == table[0].color.g && c0.b == table[0].color.b) {
			bestSelect[0] = 0;
			bestSelect[1] = 1;
		} else {
			bestSelect[0] = 1;
			bestSelect[1] = 0;
		}
	} else {
		// Try every pair of distinct colours as the end points.
		for (i = 0; i + 1 < numColors; i++) {
			for (j = i + 1; j < numColors; j++) {
				c0 = table[i].color;
				c1 = table[j].color;
				w0 = PACK565(c0);
				w1 = PACK565(c1);
				if (w0 < w1) {
					tmp = c0; c0 = c1; c1 = tmp;
				}
				c2.r = THIRD_EXACT(c0.r * 2 + c1.r);
				c2.g = THIRD_EXACT(c0.g * 2 + c1.g);
				c2.b = THIRD_EXACT(c0.b * 2 + c1.b);
				c3.r = THIRD_EXACT(c0.r + c1.r * 2);
				c3.g = THIRD_EXACT(c0.g + c1.g * 2);
				c3.b = THIRD_EXACT(c0.b + c1.b * 2);
				third.r = THIRD(c0.r + c1.r);
				third.g = THIRD(c0.g + c1.g);
				third.b = THIRD(c0.b + c1.b);

				if (!hasTransparent) { // 4-colour mode
					for (k = 0; k < numColors; k++) {
						uchar sel;
						int best, d;
						Color565 t = table[k].color;
						best = Distance(c0, t);
						d = DISTANCE(c2, t);
						if (d < best) {
							best = d;
							d = DISTANCE(c3, t);
							if (d <= best) {
								best = d;
								sel = 3;
								d = DISTANCE(c1, t);
								if (d <= best)
									sel = 1;
							} else
								sel = 2;
						} else
							sel = 0;
						switch (sel) {
						case 0: mapped[k] = c0; break;
						case 2: mapped[k] = c2; break;
						case 3: mapped[k] = c3; break;
						case 1: mapped[k] = c1; break;
						}
						select[k] = sel;
					}
					error = 0;
					for (int m = 0; m < numColors; m++)
						error += table[m].count * Distance2(table[m].color, mapped[m]);
					if (error < bestError) {
						bestError = error;
						best0 = c0;
						best1 = c1;
						memcpy(bestSelect, select, numColors);
					}
				}

				// 3-colour mode: the end points in the other order. The original divides the
				// sum of the end points by 3, not by 2, and runs this for opaque blocks too.
				tmp = c0; c0 = c1; c1 = tmp;
				for (k = 0; k < numPixels; k++) {
					Color565 t = pixels[k];
					uchar sel = 0;
					int best = Distance(c0, t);
					int d = Distance(c1, t);
					if (d < best) {
						best = d;
						sel = 1;
					}
					d = Distance(third, t);
					if (d < best)
						sel = 2;
					switch (sel) {
					case 0: mapped[k] = c0; select[k] = 0; break;
					case 2: mapped[k] = third; select[k] = 2; break;
					case 1: mapped[k] = c1; select[k] = 1; break;
					}
				}
				error = 0;
				for (int m = 0; m < numColors; m++)
					error += table[m].count * Distance2(table[m].color, mapped[m]);
				if (error < bestError) {
					bestError = error;
					best0 = c0;
					best1 = c1;
					memcpy(bestSelect, select, numPixels);
				}
			}
		}
		w0 = PACK565(best0);
		w1 = PACK565(best1);
	}

	((ushort *)dst)[0] = w0;
	((ushort *)dst)[1] = w1;
	for (y = 0; y * bw < numPixels; y++)
		dst[4 + y] = (bestSelect[index[y * 4 + 3]] << 6) | (bestSelect[index[y * 4 + 2]] << 4)
			| (bestSelect[index[y * 4 + 1]] << 2) | bestSelect[index[y * 4]];
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A5A400
