// flags: icl
// Origin: Gimex, the EA image library that is linked into the game.
#include <string.h>

void *__stdcall Gimex_Alloc_90CD3D(unsigned int size);

// Whole-image routines: every one takes (src, dst, width, height).
int lib_A2D2A0_00A29130(char *src, char *dst, int width, int height);
int lib_A2DA20_00A29130(char *src, char *dst, int width, int height);
int lib_A2CC60_00A29130(char *src, char *dst, int width, int height);
// Index in the plain image of the pixel stored at (x, y) of the bit-interleaved layout.
int lib_A2CD40_00A29130(int x, int y, int width, int height);
// Byte offset of pixel (x, y) in the tiled layout.
int lib_A2CEB0_00A29130(int x, int y, int width, int bpp);

// Storage formats
#define STORE_INTERLEAVED   2
#define STORE_TILED         5
#define STORE_PAGED         6
#define STORE_INTERLEAVED_B 8
#define STORE_INTERLEAVED_C 0x0c
#define STORE_TILED_B       0x0f
#define STORE_PAGED_B       0x10
#define STORE_INTERLEAVED_D 0x12

// Pixel codes
#define CODE_TILED32_A 0x16
#define CODE_TILED32_B 0x1e
#define IS_4BIT_CODE(code) ((code) == 0x40 || (code) == 0x79 || (code) == 0x7a)

#define MAX(a, b) ((a) > (b) ? (a) : (b))

// Adds the nibble of pixel x to its byte. The first pixel of a byte is in the low nibble.
__forceinline void AddNibbleLowFirst(char nibbles, char *dst, int x)
{
	if (x & 1)
		*dst |= nibbles & 0xf0;
	else
		*dst |= nibbles & 0x0f;
}

#pragma code_seg(".text$00A29130")
// Returns a new buffer with an image in the given storage layout rearranged into plain rows. Returns 0
// when there is no memory or a paged image has an unsupported depth (that buffer is not freed), and an empty
// image for an unknown layout. Rows are rowBytes apart, except in paged images; only clearRowBytes * height bytes are cleared first.
char *lib_A29130_00A29130(char *src, int clearRowBytes, int rowBytes, int bpp, int code,
	int storage, int width, int height)
{
	char *dst;
	int pixelBytes, srcRow, dstRow;
	int x, y;
	int srcPos, dstPos;
	int pixel, dstX, dstY;

	dst = (char *)Gimex_Alloc_90CD3D(MAX(clearRowBytes, rowBytes) * height);
	dstRow = 0;
	srcRow = 0;
	pixelBytes = 0;
	if (!dst)
		return 0;
	memset(dst, 0, clearRowBytes * height);

	if (storage == STORE_PAGED || storage == STORE_PAGED_B) {
		if (bpp == 4)
			lib_A2DA20_00A29130(src, dst, width, height);
		else if (bpp == 8)
			lib_A2D2A0_00A29130(src, dst, width, height);
		else if (bpp == 16 || bpp == 15)
			lib_A2CC60_00A29130(src, dst, width, height);
		else
			return 0;
	} else if (storage == STORE_TILED || storage == STORE_INTERLEAVED_B || storage == STORE_INTERLEAVED ||
		storage == STORE_TILED_B || storage == STORE_INTERLEAVED_C || storage == STORE_INTERLEAVED_D) {
		if (bpp <= 8)
			pixelBytes = 1;
		else if (bpp <= 16)
			pixelBytes = 2;
		else if (bpp <= 24)
			pixelBytes = 3;
		else if (bpp <= 32)
			pixelBytes = 4;

		for (y = 0; y < height; y++) {
			dstPos = dstRow;
			srcPos = srcRow;
			for (x = 0; x < width; x++) {
				if (storage == STORE_TILED || storage == STORE_TILED_B) {
					srcPos = lib_A2CEB0_00A29130(x, y, width, bpp);
				} else if (storage == STORE_INTERLEAVED || storage == STORE_INTERLEAVED_B ||
					storage == STORE_INTERLEAVED_D || storage == STORE_INTERLEAVED_C) {
					pixel = lib_A2CD40_00A29130(x, y, width, height);
					dstY = pixel / width;
					dstX = pixel % width;
					if (IS_4BIT_CODE(code))
						dstPos = dstY * rowBytes + dstX / 2;
					else
						dstPos = dstY * rowBytes + dstX * pixelBytes;
				}

				if ((storage == STORE_TILED || storage == STORE_TILED_B) &&
					(code == CODE_TILED32_A || code == CODE_TILED32_B)) {
					// The two halves of the pixel lie 32 bytes apart.
					dst[dstPos] = src[srcPos];
					dst[dstPos + 1] = src[srcPos + 1];
					dst[dstPos + 2] = src[srcPos + 0x20];
					dst[dstPos + 3] = src[srcPos + 0x21];
				} else if (code == 0x40 || code == 0x79) {
					AddNibbleLowFirst(src[srcPos], dst + dstPos, x);
				} else if (code == 0x7a) {
					// The first pixel of a byte is in the high nibble.
					char nibbles = src[srcPos];

					if (x & 1)
						dst[dstPos] |= nibbles & 0x0f;
					else
						dst[dstPos] |= nibbles & 0xf0;
				} else {
					memcpy(dst + dstPos, src + srcPos, pixelBytes);
				}

				// Two 4-bit pixels share a byte: move on after the odd one.
				if (bpp != 4 || (x & 1)) {
					srcPos += pixelBytes;
					dstPos += pixelBytes;
				}
			}
			srcRow += rowBytes;
			dstRow += rowBytes;
		}
	}
	return dst;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
