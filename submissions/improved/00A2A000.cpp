// flags: icl
// Origin: Gimex, the EA image library that is linked into the game.
#include <string.h>
void *__stdcall Gimex_Alloc_90CD3D(unsigned int size);
bool __stdcall Gimex_Free_90CD4A(void *block);
int __stdcall lib_A59880(unsigned char *data);
int __stdcall lib_A598B0(unsigned char *dst, unsigned char *src, int *blockBytes);
void lib_A27820(int w, int h, int stride, unsigned char *src, unsigned char *dst);
void lib_A27950(int w, int h, int stride, unsigned int *src, unsigned char *dst);
void lib_A29FA0(int *src, int *dst, int srcW, int srcH, int w, int h);

__forceinline int Blocks(int pixels) { return pixels >> 2; }
// Header of block data: kind (0x80 set: 4-byte size), 0xfb, big-endian size, then the size in blocks
struct BigHeader {
	unsigned char kind, magic;
	unsigned char size0, size1, size2, size3;
	unsigned char width0, width1;
};
struct SmallHeader {
	unsigned char kind, magic;
	unsigned char size0, size1, size2;
	unsigned char zero;
	unsigned char width, height;
};
__forceinline void PutKind(unsigned char *header, int bigSize, int kind, int tileW, int tileH)
{
	if (bigSize) {
		((BigHeader *)header)->kind = (unsigned char)(kind | 0x80);
		((BigHeader *)header)->magic = 0xfb;
		((BigHeader *)header)->width0 = 0;
		((BigHeader *)header)->width1 = (unsigned char)Blocks(tileW);
	} else {
		((SmallHeader *)header)->kind = (unsigned char)kind;
		((SmallHeader *)header)->magic = 0xfb;
		((SmallHeader *)header)->zero = 0;
		((SmallHeader *)header)->width = (unsigned char)Blocks(tileW);
		((SmallHeader *)header)->height = (unsigned char)Blocks(tileH);
	}
}
__forceinline void PutSize(unsigned char *header, unsigned int size, int count)
{
	if (count == 4) {
		((BigHeader *)header)->size0 = (unsigned char)(size >> 24);
		((BigHeader *)header)->size1 = (unsigned char)(size >> 16);
		((BigHeader *)header)->size2 = (unsigned char)(size >> 8);
		((BigHeader *)header)->size3 = (unsigned char)size;
	} else {
		((SmallHeader *)header)->size0 = (unsigned char)(size >> 16);
		((SmallHeader *)header)->size1 = (unsigned char)(size >> 8);
		((SmallHeader *)header)->size2 = (unsigned char)size;
	}
}
__forceinline void PutBytes(void *dst, unsigned int value, int count)
{
	unsigned char *out = (unsigned char *)dst;
	switch (count) {
		case 2:
			out[0] = (unsigned char)(value >> 8);
			out[1] = (unsigned char)value;
			break;
		case 3:
			out[0] = (unsigned char)(value >> 16);
			out[1] = (unsigned char)(value >> 8);
			out[2] = (unsigned char)value;
			break;
		case 4:
			out[0] = (unsigned char)(value >> 24);
			out[1] = (unsigned char)(value >> 16);
			out[2] = (unsigned char)(value >> 8);
			out[3] = (unsigned char)value;
			break;
	}
}

__forceinline void FreeBlock(void *block)
{
	if (block)
		Gimex_Free_90CD4A(block);
}
// Decodes a block-compressed texture to 32-bit pixels. With noHeader set, data holds only the blocks and an 8-byte
// header (see PutKind) is built in front of a copy; otherwise the size is patched
// into the header that data starts with. Images of 8-pixel tiles go through a second buffer.
#pragma code_seg(".text$00A2A000")
void lib_A2A000(unsigned char *data, int format, unsigned char *dst, int noHeader, int stride, int w, int h)
{
	unsigned char *header = 0;
	unsigned char *pixels;
	int tileW, tileH, size;
	unsigned int rowBytes;
	bool pairedTiles;
	int bigSize;
	int dataBytes;

	tileW = (w + 3) & ~3;
	tileH = (h + 3) & ~3;
	pairedTiles = false;
	if (lib_A59880(data) || format == 0x1e) {
		tileW = (w + 7) & ~7;
		tileH = (h + 7) & ~7;
		pairedTiles = true;
	}
	size = tileW * 4 * tileH;
	if (size > 16000000)
		bigSize = 1;
	else
		bigSize = 0;
	if (noHeader) {
		if (format == 0x60 || format == 0x1e)
			dataBytes = 8;
		else
			dataBytes = 16;
		dataBytes *= Blocks(tileW) * Blocks(tileH);
		header = (unsigned char *)Gimex_Alloc_90CD3D(dataBytes + 8);
		memcpy(header + 8, data, dataBytes);
	}
	rowBytes = tileW * sizeof(unsigned int);
	pixels = (unsigned char *)Gimex_Alloc_90CD3D(rowBytes * tileH);
	if (pixels) {
		memset(pixels, 0, rowBytes * tileH);
		if (noHeader) {
			if (bigSize)
				PutSize(header, size, 4);
			else
				PutSize(header, size, 3);
			if (format == 0x61)
				PutKind(header, bigSize, 0x1a, tileW, tileH);
			else if (format == 0x62)
				PutKind(header, bigSize, 0x1c, tileW, tileH);
			else if (format == 0x1e)
				PutKind(header, bigSize, 0x28, tileW, tileH);
			else
				PutKind(header, bigSize, 0x18, tileW, tileH);
			lib_A598B0(pixels, header, 0);
		}
		if (!noHeader) {
			if (bigSize)
				PutBytes(data + 2, size, 4);
			else
				PutBytes(data + 2, size, 3);
			lib_A598B0(pixels, data, 0);
		}
		if (pairedTiles) {
			FreeBlock(header);
			header = (unsigned char *)Gimex_Alloc_90CD3D(rowBytes * tileH);
			lib_A27820(tileW, tileH, rowBytes, pixels, header);
			lib_A29FA0((int *)header, (int *)dst, tileW, tileH, w, h);
		} else {
			lib_A27950(w, h, stride, (unsigned int *)pixels, dst);
		}
		FreeBlock(pixels);
	}
	FreeBlock(header);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A2A000
