// flags: icl
#include <string.h>
void *__stdcall Gimex_Alloc_90CD3D(unsigned int size);
bool __stdcall Gimex_Free_90CD4A(void *block);
int __stdcall lib_A59880(unsigned char *data);
int __stdcall lib_A598B0(unsigned char *dst, unsigned char *src, int *blockBytes);
void lib_A27820(int w, int h, int stride, unsigned char *src, unsigned char *dst);
void lib_A27950(int w, int h, int stride, unsigned int *src, unsigned char *dst);
void lib_A29FA0(int *src, int *dst, int srcW, int srcH, int w, int h);

// Number of 4-pixel blocks in a padded width or height.
__forceinline int Blocks(int pixels) { return pixels >> 2; }

// Writes the lowest count (2 to 4) bytes of value, high byte first.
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

// Writes the image size behind the kind and 0xfb bytes of a header, high byte first.
__forceinline void PutSize(unsigned char *header, unsigned int size, int count)
{
	if (count == 4) {
		header[2] = (unsigned char)(size >> 24);
		header[3] = (unsigned char)(size >> 16);
		header[4] = (unsigned char)(size >> 8);
		header[5] = (unsigned char)size;
	} else {
		header[2] = (unsigned char)(size >> 16);
		header[3] = (unsigned char)(size >> 8);
		header[4] = (unsigned char)size;
	}
}

// Writes the header bytes around the size: the kind (0x80: 4-byte size), 0xfb and the width and
// height in blocks; with a 4-byte size there is no room for the height.
__forceinline void PutKind(unsigned char *header, int big, int kind, int tileW, int tileH)
{
	if (big) {
		PutBytes(header, (kind | 0x80) << 8 | 0xfb, 2);
		header[6] = 0;
		header[7] = (unsigned char)Blocks(tileW);
	} else {
		PutBytes(header, kind << 8 | 0xfb, 2);
		header[5] = 0;
		header[6] = (unsigned char)Blocks(tileW);
		header[7] = (unsigned char)Blocks(tileH);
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
	unsigned int rowBytes, imageBytes;
	bool pairedTiles;
	int bigSize;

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
		int dataBytes;
		if (format == 0x60 || format == 0x1e)
			dataBytes = 8;
		else
			dataBytes = 16;
		dataBytes *= Blocks(tileW) * Blocks(tileH);
		header = (unsigned char *)Gimex_Alloc_90CD3D(dataBytes + 8);
		memcpy(header + 8, data, dataBytes);
	}
	rowBytes = tileW * sizeof(unsigned int);
	imageBytes = rowBytes * tileH;
	pixels = (unsigned char *)Gimex_Alloc_90CD3D(imageBytes);
	if (pixels) {
		memset(pixels, 0, imageBytes);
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
			header = (unsigned char *)Gimex_Alloc_90CD3D(imageBytes);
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
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A2A000
