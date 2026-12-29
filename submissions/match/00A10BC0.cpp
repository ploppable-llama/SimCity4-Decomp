// flags: icl
#include <string.h>

typedef struct { unsigned char b, g, r, a; } ARGB;

// Gimex's description of an image, with the fields that only shapes use at the end.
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
	int paletteFlags;     // and the default x, in the low 12 bits
	int paletteDefaultY;
	unsigned char pad_0x2a78[0x214];
};

struct ShapeChunk {
	unsigned char *data;
	int bytes;
};

// One shape: its image and the chunks attached to it.
struct ShapeEntry {
	char name[4];
	ShapeChunk image;
	char paletteName[4];
	ShapeChunk palette;
	ShapeChunk chunk_0x18;
	ShapeChunk chunk_0x20;
	ShapeChunk longName;
	ShapeChunk chunk_0x30;
	ShapeChunk chunk_0x38;
	ShapeChunk chunk_0x40;
	int flags;
	int compression;
	int loadedBytes;
	int align;  // mask, 0 to keep the current one
};

struct ShapeGroup {
	int count;
	ShapeEntry entries[1];
};

struct ShapeInstance {
	int signature, size, frames, framenum;
	void *stream;
	ShapeGroup *group;
};

extern "C" void *__stdcall Gimex_Alloc_90CD3D(int bytes);
extern "C" bool __stdcall Gimex_Free_90CD4A(void *block);
int Shape_bpp_A25FF0(unsigned char *shape, int platform);
int Shape_colours_A263C0(unsigned char *palette, int *first, int bits, int platform);
int Shape_hotspots_A28D30(ShapeGroup *group, int frame, GINFO *info, int platform);
void Shape_longname_A28EC0(ShapeGroup *group, int frame, GINFO *info, int platform);
void Shape_comment_A28EF0(ShapeGroup *group, int frame, GINFO *info, int platform);
void Shape_points_A28E00(ShapeGroup *group, int frame, GINFO *info, int platform);
void Shape_chunk38_A28F30(ShapeGroup *group, int frame, GINFO *info, int platform);
void Shape_flags_A28F90(ShapeGroup *group, int frame, GINFO *info, int platform);
// 16-bit colours to ARGB
unsigned int Argb1555_A2AC50(unsigned int v);
unsigned int Argb0565_A2AD00(unsigned int v);
unsigned int Abgr1555Stp_A2AE40(unsigned int v);
unsigned int Abgr1555_A2AF60(unsigned int v);
unsigned int Argb3444_A2B010(unsigned int v);
unsigned int GreyAlpha88_A2DF90(unsigned int v);

#define PLATFORM_PC 2
#define SETBITS(alpha, red, green, blue) \
	info->alphabits = alpha; info->redbits = red; info->greenbits = green; info->bluebits = blue
#define SETBITSREV(alpha, red, green, blue) \
	info->bluebits = blue; info->greenbits = green; info->redbits = red; info->alphabits = alpha
#define COLOUR(i) info->colourtbl[first + (i)]
#define COLOUR32(i) *(unsigned int *)&info->colourtbl[first + (i)]
#define COLOUR16(i) ggeti(data + (i) * 2, 2)
// Bits 3 and 4 of the index are swapped in palettes with this flag.
#define UNSWIZZLE(i) (swizzled && ((i) & 31) >= 8 && ((i) & 31) <= 23 ? (i) ^ 0x18 : (i))

// Little-endian (ggeti, 1 to 3 bytes) and big-endian (ggetm2) values.
__forceinline unsigned int ggeti(const void *src, int bytes)
{
	if (bytes == 1)
		return *(const unsigned char *)src;
	else if (bytes == 2)
		return *(const unsigned short *)src;
	else if (bytes == 3)
		return (((const unsigned char *)src)[2] << 16) | (((const unsigned char *)src)[1] << 8) | ((const unsigned char *)src)[0];
	return 0;
}
__forceinline unsigned int ggetm2(const void *src)
{
	return (((const unsigned char *)src)[0] << 8) | ((const unsigned char *)src)[1];
}
// Header of a chunk of a shape: an image or a palette.
struct ShapeHeader {
	unsigned char code;
	unsigned char next[3]; // offset of the next chunk
	unsigned short width;
	unsigned short height;
	short centerx;
	short centery;
	unsigned short flags; // and the default x, in the low 12 bits
	unsigned short defaulty;
};

// Colours of a shape without a palette: shades of grey or an alpha ramp, by the code of the image.
__forceinline void GreyPalette(GINFO *info, unsigned char *shape, int colours)
{
	int i;
	unsigned char code = shape[0] & 0x7f;
	if (code == 0x10) {
		SETBITS(0, 4, 0, 0);
		info->numcolours = colours;
		for (i = 0; i < colours; i++) {
			info->colourtbl[i].a = 255;
			info->colourtbl[i].b = info->colourtbl[i].g = info->colourtbl[i].r = i * 255 / 15;
		}
	} else if (code == 0x11) {
		SETBITS(0, 8, 0, 0);
		info->numcolours = colours;
		for (i = 0; i < colours; i++) {
			info->colourtbl[i].a = 255;
			info->colourtbl[i].b = info->colourtbl[i].g = info->colourtbl[i].r = i;
		}
	} else if (code == 0x12) {
		SETBITS(4, 4, 0, 0);
		info->numcolours = colours;
		for (i = 0; i < colours; i++) {
			info->colourtbl[i].a = (i >> 4) * 255 / 15;
			info->colourtbl[i].b = info->colourtbl[i].g = info->colourtbl[i].r = (i & 15) * 255 / 15;
		}
	} else if (code == 0x64) {
		SETBITS(8, 0, 0, 0);
		info->numcolours = colours;
		for (i = 0; i < colours; i++) {
			info->colourtbl[i].b = 255;
			info->colourtbl[i].g = 255;
			info->colourtbl[i].r = 255;
			info->colourtbl[i].a = i;
		}
	} else {
		info->numcolours = colours;
		info->alphabits = 0;
		if (colours > 1) {
			for (i = 0; i < colours; i++) {
				info->colourtbl[i].a = 255;
				info->colourtbl[i].b = info->colourtbl[i].g = info->colourtbl[i].r = i * 255 / (colours - 1);
			}
		}
	}
}

#pragma code_seg(".text$00A10BC0")
// Returns a new description of one shape of a group: sizes, colour depths, palette, hot spots and names.
GINFO *__stdcall SHAPE_info_A10BC0(ShapeInstance *instance, int frame)
{
	GINFO *info = 0;
	ShapeGroup *group = instance->group;
	unsigned char *shape = 0;
	ShapeEntry *entry;
	int i;

	if (frame < group->count) {
		entry = &group->entries[frame];
		shape = entry->image.data;
		if (shape) {
			int flags = ((ShapeHeader *)shape)->flags;
			int width = ((ShapeHeader *)shape)->width;
			int height = ((ShapeHeader *)shape)->height;
			int centerx = ((ShapeHeader *)shape)->centerx;
			int centery = ((ShapeHeader *)shape)->centery;
			int defaultx = (flags << 20) >> 20;
			int defaulty = (((ShapeHeader *)shape)->defaulty << 20) >> 20;
			int bpp;

			if (flags & 0x8000)
				group->entries[frame].flags |= 0x800;
			if (flags & 0x4000)
				group->entries[frame].flags |= 0x1000;
			if (flags & 0x2000)
				group->entries[frame].flags |= 0x2000;
			bpp = Shape_bpp_A25FF0(shape, PLATFORM_PC);
			if (bpp > 8)
				group->entries[frame].flags &= ~1;

			if (frame < instance->frames) {
				info = (GINFO *)Gimex_Alloc_90CD3D(sizeof(GINFO));
				if (info) {
					memset(info, 0, sizeof(GINFO));
					info->signature = 'SHPI';
					info->size = sizeof(GINFO);
					info->version = 345;
					info->framenum = frame;
					info->width = width;
					info->height = height;
					info->subtype = group->entries[frame].flags;
					info->packed = group->entries[frame].compression;
					info->framesize = group->entries[frame].loadedBytes;
					info->quality = 100;
					info->alphabits = 1;
					info->redbits = 8;
					info->greenbits = 8;
					info->bluebits = 8;
					info->centerx = centerx;
					info->centery = centery;
					info->defaultx = defaultx;
					info->defaulty = defaulty;
					info->numhotspots = 0;
					memcpy(info->framename, entry->name, 4);
					for (i = 3; i >= 0 && info->framename[i] == ' '; i--)
						info->framename[i] = 0;
					if (!Shape_hotspots_A28D30(group, frame, info, PLATFORM_PC)) {
						Gimex_Free_90CD4A(info);
						return 0;
					}
					Shape_longname_A28EC0(group, frame, info, PLATFORM_PC);
					Shape_comment_A28EF0(group, frame, info, PLATFORM_PC);
					Shape_points_A28E00(group, frame, info, PLATFORM_PC);
					Shape_chunk38_A28F30(group, frame, info, PLATFORM_PC);
					Shape_flags_A28F90(group, frame, info, PLATFORM_PC);

					if (bpp > 8) {
						int originalbpp;

						info->bpp = 32;
						info->numcolours = 0;
						if (bpp <= 15) {
							if (bpp == 12) {
								SETBITS(0, 2, 8, 2);
								info->originalbpp = originalbpp = 12;
							} else {
								info->originalbpp = originalbpp = bpp;
								SETBITSREV(1, 5, 5, 5);
							}
						} else {
							info->originalbpp = originalbpp = bpp;
						}
						if (originalbpp == 16) {
							unsigned char code = shape[0] & 0x7f;
							if (code == 0x6d) {
								SETBITS(4, 4, 4, 4);
							} else if (code == 0x67) {
								SETBITS(0, 6, 5, 5);
							} else if (code == 0x65) {
								SETBITS(8, 8, 0, 0);
							} else if (code == 0x68) {
								SETBITS(0, 4, 8, 4);
							} else {
								SETBITS(0, 5, 6, 5);
							}
						} else if (originalbpp > 16) {
							if ((shape[0] & 0x7f) == 0x66) {
								SETBITS(6, 6, 6, 6);
							} else if ((shape[0] & 0x7f) == 0x6a) {
								SETBITS(2, 10, 10, 10);
							} else {
								int bits = bpp / 3;
								if (bits > 8)
									bits = 8;
								SETBITSREV(bpp - bits * 3, bits, bits, bits);
							}
						}
						int magic = ggetm2(shape + 0x10);
						if ((bpp == 32 && info->packed == 3) || (shape[0] & 0x7f) == 0x61 || (shape[0] & 0x7f) == 0x62) {
							if (magic == 0x1afb || (shape[0] & 0x7f) == 0x61) {
								SETBITS(4, 5, 6, 5);
							} else {
								SETBITS(3, 5, 6, 5);
							}
						}
						if ((bpp == 16 && info->packed == 3) || (shape[0] & 0x7f) == 0x1e || (shape[0] & 0x7f) == 0x60) {
							SETBITS(1, 5, 6, 5);
						}
					} else {
						unsigned char *palette;
						int colours;
						if (bpp == 0)
							bpp = 8;
						info->bpp = 8;
						info->originalbpp = bpp;
						palette = group->entries[frame].palette.data;
						colours = 1 << bpp;
						if (palette) {
							int first;
							int swizzled;
							colours = Shape_colours_A263C0(palette, &first, bpp, PLATFORM_PC);
							swizzled = ((ShapeHeader *)palette)->flags & 0x2000;
							info->numcolours = first + colours;
							info->paletteFlags = 0;
							info->paletteDefaultY = 0;
							unsigned char *data = palette + 0x10;
							switch (*(char *)palette) {
							case 0x38:
								SETBITS(8, 8, 8, 8);
								for (i = 0; i < colours; i++) {
									COLOUR(i).a = ggeti(data + i * 4, 1);
									COLOUR(i).r = ggeti(data + 1 + i * 4, 1);
									COLOUR(i).g = ggeti(data + 2 + i * 4, 1);
									COLOUR(i).b = ggeti(data + 3 + i * 4, 1);
								}
								break;
							case 0x33:
								SETBITS(8, 8, 8, 8);
								for (i = 0; i < colours; i++) {
									COLOUR(i).a = ggeti(data + i * 2, 1);
									COLOUR(i).r = ggeti(data + 1 + i * 2, 1);
									COLOUR(i).g = ggeti(data + ((colours * 2 + 31) & ~31) + i * 2, 1);
									COLOUR(i).b = ggeti(data + ((colours * 2 + 31) & ~31) + i * 2 + 1, 1);
								}
								break;
							case 0x32:
								SETBITS(3, 5, 5, 5);
								for (i = 0; i < colours; i++)
									COLOUR32(i) = Argb3444_A2B010(COLOUR16(i));
								break;
							case 0x30:
								SETBITS(8, 8, 0, 0);
								for (i = 0; i < colours; i++)
									COLOUR32(i) = GreyAlpha88_A2DF90(COLOUR16(i));
								break;
							case 0x2e:
								SETBITS(8, 5, 5, 5);
								for (i = 0; i < colours; i++) {
									COLOUR32(i) = Argb1555_A2AC50(COLOUR16(i * 2));
									COLOUR(i).a = ggeti(data + 3 + i * 4, 1);
								}
								break;
							case 0x2d:
							case 0x39:
								SETBITS(1, 5, 5, 5);
								for (i = 0; i < colours; i++)
									COLOUR32(i) = Argb1555_A2AC50(COLOUR16(i));
								break;
							case 0x2c:
								SETBITS(8, 5, 6, 5);
								for (i = 0; i < colours; i++) {
									COLOUR32(i) = Argb0565_A2AD00(COLOUR16(i * 2));
									COLOUR(i).a = ggeti(data + 3 + i * 4, 1);
								}
								break;
							case 0x2a:
								SETBITS(8, 8, 8, 8);
								for (i = 0; i < colours; i++) {
									COLOUR(i).b = ggeti(data + i * 4, 1);
									COLOUR(i).g = ggeti(data + 1 + i * 4, 1);
									COLOUR(i).r = ggeti(data + 2 + i * 4, 1);
									COLOUR(i).a = ggeti(data + 3 + i * 4, 1);
								}
								break;
							case 0x29:
							case 0x31:
								SETBITS(0, 5, 6, 5);
								for (i = 0; i < colours; i++)
									COLOUR32(i) = Argb0565_A2AD00(COLOUR16(i));
								break;
							case 0x24:
								SETBITSREV(0, 8, 8, 8);
								if (colours == 256 && ggeti(palette + 0x10 + 255 * 3, 3) == 0)
									info->alphabits = 1;
								for (i = 0; i < colours; i++) {
									COLOUR(i).a = i == 255 && info->alphabits ? 0 : 255;
									COLOUR(i).r = ggeti(data + i * 3, 1);
									COLOUR(i).g = ggeti(data + 1 + i * 3, 1);
									COLOUR(i).b = ggeti(data + 2 + i * 3, 1);
								}
								break;
							case 0x23:
								SETBITS(1, 5, 5, 5);
								for (i = 0; i < colours; i++)
									COLOUR32(i) = Abgr1555Stp_A2AE40(COLOUR16(i));
								break;
							case 0x22:
								SETBITSREV(0, 6, 6, 6);
								if (colours == 256 && ggeti(palette + 0x10 + 255 * 3, 3) == 0)
									info->alphabits = 1;
								for (i = 0; i < colours; i++) {
									COLOUR(i).a = i == 255 && info->alphabits ? 0 : 255;
									COLOUR(i).r = (((char *)data)[i * 3] * 255 + 32) / 63;
									COLOUR(i).g = (((char *)data)[1 + i * 3] * 255 + 32) / 63;
									COLOUR(i).b = (((char *)data)[2 + i * 3] * 255 + 32) / 63;
								}
								break;
							case 0x21:
								info->alphabits = 8;
								info->bluebits = 8;
								info->greenbits = 8;
								info->redbits = 8;
								for (i = 0; i < colours; i++) {
									int from = UNSWIZZLE(i);
									COLOUR(i).r = ggeti(data + from * 4, 1);
									COLOUR(i).g = ggeti(data + 1 + from * 4, 1);
									COLOUR(i).b = ggeti(data + 2 + from * 4, 1);
									COLOUR(i).a = ggeti(data + 3 + from * 4, 1);
								}
								break;
							case 0x20:
								SETBITS(1, 5, 5, 5);
								for (i = 0; i < colours; i++) {
									int from = i;
									if (swizzled && (i & 31) >= 8 && (i & 31) <= 23)
										from = i ^ 0x18;
									COLOUR32(i) = Abgr1555_A2AF60(COLOUR16(from));
								}
								break;
							}
						} else {
							GreyPalette(info, shape, colours);
						}
					}
				}
			}
		}
	}
	return info;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
