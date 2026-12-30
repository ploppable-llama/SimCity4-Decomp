// flags: icl
// Origin: Gimex, the EA image library that is linked into the game.
// Gimex cmn\bmpread.cpp: builds the frame info of a BMP from its file header and palette.
#include <string.h>
struct ARGB { unsigned char b, g, r, a; };
struct GINFO {
	int signature, size, version, framenum, width, height, bpp, originalbpp, startcolour, numcolours;
	ARGB colourtbl[256];
	int subtype, packed, quality, framesize, alphabits, redbits, greenbits, bluebits;
	int centerx, centery, defaultx, defaulty, numhotspots;
	char framename[512];
	char comment[1024];
	int hotspottbl[1024][2];
	float dpi, fps;
	int reserved[3];
};
struct GINSTANCE { int signature, size, frames, framenum; void *gstream; void *gref; };

#define GMAKEID(a, b, c, d) (((int)(a) << 24) | ((int)(b) << 16) | ((int)(c) << 8) | (int)(d))
enum { GIMEX_VERSION = 345 };

#pragma pack(push, 1)
struct BMPFILEHEADER {
	unsigned short type;
	unsigned int filesize;
	unsigned short reserved1, reserved2;
	int dataoffset;
};
// The part of the OS/2 header that follows its size field.
struct BMPCOREFIELDS {
	unsigned short width, height;
	unsigned short planes, bitcount;
};
// The part of BITMAPV4HEADER that follows its size field.
struct BMPINFOFIELDS {
	int width, height;
	unsigned short planes, bitcount;
	int compression;
	unsigned int imagesize;
	int xpelspermeter, ypelspermeter;
	int coloursused;
	unsigned int coloursimportant;
	unsigned int redmask, greenmask, bluemask, alphamask;
	unsigned int colourspace;
	int endpoints[9];
	unsigned int gammared, gammagreen, gammablue;
};
struct BMPHEADER {
	BMPFILEHEADER file;
	int headersize;
	union {
		BMPCOREFIELDS core;
		BMPINFOFIELDS info;
	};
};
#pragma pack(pop)

#define SC4_ASSERT(name, c) typedef char sc4_assert_##name[(c) ? 1 : -1]
SC4_ASSERT(header, sizeof(BMPHEADER) == 0x7a);
SC4_ASSERT(info, sizeof(GINFO) == 0x2a70);

// BMPINFOFIELDS::compression
enum { BMP_RLE8 = 1, BMP_RLE4 = 2, BMP_USESMASKS = 3 };
// GINFO::subtype of a BMP
enum { BMP_WIN3 = 0, BMP_OS2 = 1, BMP_WIN95 = 2, BMP_BITFIELDS = 3 };

extern "C" {
void *__stdcall Gimex_Alloc_90CD3D(int size);
bool __stdcall Gimex_Free_90CD4A(void *block);
int __stdcall Gimex_Read_90CD65(void *stream, void *dst, int size);
bool __stdcall Gimex_Seek_90CDB3(void *stream, __int64 offset);
int CountMaskBits_A0CC20(unsigned int mask);
}
#pragma code_seg(".text$00A0CE00")
// Returns a new description of a BMP file with its palette, or 0.
GINFO *__stdcall BMP_info(GINSTANCE *instance, int framenum)
{
	GINFO *info = 0;
	BMPHEADER header;
	int i;
	unsigned char palette[256 * 4];
	int subtype;
	int width;
	int height = 0;
	int bitcount;
	int compression;
	int numcolours;
	int headersize;
	int xpelspermeter = 0;
	unsigned int redmask = 0;
	unsigned int greenmask = 0;
	unsigned int bluemask = 0;
	unsigned int alphamask = 0;

	Gimex_Seek_90CDB3(instance->gstream, 0);
	memset(&header, 0, sizeof(header));
	int ok = Gimex_Read_90CD65(instance->gstream, &header, sizeof(header.file) + sizeof(header.headersize));
	if (ok) {
		headersize = header.headersize;
		ok = Gimex_Read_90CD65(instance->gstream, &header.info, headersize - 4);
		if (headersize == 12) {
			subtype = BMP_OS2;
			width = header.core.width;
			height = header.core.height;
			bitcount = header.core.bitcount;
			numcolours = 1 << bitcount;
			compression = 0;
		} else {
			subtype = BMP_WIN3;
			width = header.info.width;
			bitcount = header.info.bitcount;
			height = header.info.height;
			compression = header.info.compression;
			xpelspermeter = header.info.xpelspermeter;
			numcolours = header.info.coloursused;
			if (compression == BMP_USESMASKS && headersize == 40)
				subtype = BMP_BITFIELDS;
			else if (headersize == 108)
				subtype = BMP_WIN95;
			if (subtype == BMP_BITFIELDS) {
				// the three masks follow the 40-byte header
				ok = Gimex_Read_90CD65(instance->gstream,
					reinterpret_cast<unsigned char *>(&header) + sizeof(header.file) + headersize, 12);
			}
			redmask = header.info.redmask;
			greenmask = header.info.greenmask;
			bluemask = header.info.bluemask;
			alphamask = header.info.alphamask;
		}
	}
	// a negative height marks a file stored top row first
	if (height < 0)
		height = -height;
	if (ok) {
		info = static_cast<GINFO *>(Gimex_Alloc_90CD3D(sizeof(GINFO)));
		if (info) {
			memset(info, 0, sizeof(GINFO));
			info->signature = GMAKEID('.', 'B', 'M', 'P');
			info->size = sizeof(GINFO);
			info->version = GIMEX_VERSION;
			info->framenum = 0;
			info->width = width;
			info->height = height;
			info->subtype = subtype;
			if (compression == BMP_RLE8 || compression == BMP_RLE4)
				info->packed = 1;
			else
				info->packed = 0;
			info->quality = 100;
			info->centerx = 0;
			info->centery = 0;
			info->defaultx = 0;
			info->defaulty = 0;
			info->numhotspots = 0;
			info->dpi = xpelspermeter * 0.0254f;
			info->framename[0] = 0;
			if (bitcount > 8) {
				info->bpp = 32;
				info->numcolours = 0;
				if (subtype < BMP_WIN95) {
					info->alphabits = 0;
					if (bitcount == 16) {
						info->originalbpp = 15;
						info->redbits = info->greenbits = info->bluebits = 5;
					} else {
						info->originalbpp = bitcount;
						info->redbits = info->greenbits = info->bluebits = 8;
					}
				} else {
					info->originalbpp = bitcount;
					info->redbits = info->greenbits = info->bluebits = 8;
					if (bitcount == 32 && subtype == BMP_WIN95) {
						info->alphabits = 0;
						info->alphabits = CountMaskBits_A0CC20(alphamask);
					} else {
						info->alphabits = 0;
					}
					info->redbits = CountMaskBits_A0CC20(redmask);
					info->greenbits = CountMaskBits_A0CC20(greenmask);
					info->bluebits = CountMaskBits_A0CC20(bluemask);
				}
			} else {
				info->redbits = info->greenbits = info->bluebits = 8;
				info->alphabits = 0;
				bitcount = bitcount ? bitcount : 8;
				numcolours = numcolours ? numcolours : 1 << bitcount;
				if (numcolours > 256)
					numcolours = 256;
				if (numcolours) {
					if (subtype == BMP_OS2) {
						ok = Gimex_Read_90CD65(instance->gstream, palette, numcolours * 3);
						for (i = 0; i < numcolours; i++) {
							info->colourtbl[i].a = 255;
							info->colourtbl[i].r = palette[i * 3 + 2];
							info->colourtbl[i].g = palette[i * 3 + 1];
							info->colourtbl[i].b = palette[i * 3];
						}
					} else {
						bool alltransparent = true;
						bool allopaque = true;
						ok = Gimex_Read_90CD65(instance->gstream, palette, numcolours * 4);
						for (i = 0; i < numcolours; i++) {
							unsigned char alpha = reinterpret_cast<ARGB *>(palette)[i].a;
							info->colourtbl[i].a = alpha;
							info->colourtbl[i].r = reinterpret_cast<ARGB *>(palette)[i].r;
							info->colourtbl[i].g = reinterpret_cast<ARGB *>(palette)[i].g;
							info->colourtbl[i].b = reinterpret_cast<ARGB *>(palette)[i].b;
							if (alpha != 0)
								alltransparent = false;
							if (alpha != 255)
								allopaque = false;
						}
						if (alltransparent) {
							// the fourth byte is unused in most files
							for (i = 0; i < numcolours; i++)
								info->colourtbl[i].a = 255;
							info->alphabits = 0;
						} else if (allopaque) {
							info->alphabits = 0;
						} else {
							info->alphabits = 8;
						}
					}
				}
				info->bpp = 8;
				info->originalbpp = bitcount;
				info->numcolours = numcolours;
			}
		}
	}
	if (info && !ok) {
		Gimex_Free_90CD4A(info);
		info = 0;
	}
	return info;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A0CE00
