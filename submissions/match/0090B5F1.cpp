// flags: o1
// Gimex codec helper: expands an 8-bit palettised image into a 32-bit surface.
#include "gzcom.h"

// a pixel surface
struct GSurfInfo { int format; int a; };

class cIGimexSurface : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11();
	virtual const struct GRect *GetRect();
	virtual void M13(); virtual void M14();
	virtual void GetInfo(GSurfInfo *info);
	virtual void M16();
	virtual void M17();
	virtual void M18();
	virtual void M19();
	virtual void M20();
	virtual void M21();
	virtual void M22();
	virtual void M23();
	virtual void M24();
	virtual void M25();
	virtual void M26();
	virtual void M27();
	virtual void M28();
	virtual void M29();
	virtual void M30();
	virtual void M31();
	virtual void M32();
	virtual void M33();
	virtual char *GetBits();
	virtual unsigned GetStride();
};

// source image as the codec reads it: rows of bytes, a palette at +0x28
struct GImage
{
	int pad[4];
	int rowBytes;      // +0x10
	int rows;          // +0x14
	int bitCount;      // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

// (Mac name: TranslateGimex8ToGZBuffer32)
#pragma code_seg(".text$0090B5F1")
bool __stdcall GimexExpandPalette(const GImage *img, const unsigned char *src, cIGimexSurface *surf)
{
	int width = img->rowBytes;
	int height = img->rows;
	unsigned pitch = surf->GetStride() >> 2;
	GSurfInfo info;
	surf->GetInfo(&info);
	unsigned *bits = (unsigned *)surf->GetBits();
	bool isArgb = info.format == 9;
	const unsigned char *index = src;
	for (int y = 0; y < height; y++)
	{
		for (int x = 0; x < width; x++)
		{
			const unsigned char *entry = img->palette[*index++];
			bits[y * pitch + x] = isArgb
				? (entry[2] << 16 | entry[1] << 8 | entry[0])
				: (entry[2] << 24 | entry[1] << 16 | entry[0] << 8);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
