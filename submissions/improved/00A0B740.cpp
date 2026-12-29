// flags: icl
// Gimex cmn\bmpwrite.cpp: writes one frame as a BMP file.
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

#pragma pack(push, 1)
struct BMPHEADER {
	char id[2];
	int filesize;
	short reserved1, reserved2;
	int offset;
	int headersize;
	int width, height;
	short planes, bpp;
	int compression, imagesize, xpelspermeter, ypelspermeter, coloursused, coloursimportant;
	int redmask, greenmask, bluemask, alphamask;
	int colourspace;
	int endpoints[9];
	int redgamma, greengamma, bluegamma;
};
#pragma pack(pop)

#define MIN(a, b) ((a) < (b) ? (a) : (b))

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void *__stdcall Gimex_Alloc_90CD3D(int size);
bool __stdcall Gimex_Free_90CD4A(void *block);
int __stdcall Gimex_Write_90CD8C(void *stream, const void *data, int size);
int BMP_PackRow_A0B270(const unsigned char *src, unsigned char *dst, int width, int bpp, int subtype, int packed,
	int alphabits, int redbits, int greenbits, int bluebits);

#pragma code_seg(".text$00A0B740")
int __stdcall BMP_write_A0B740(GINSTANCE *instance, const GINFO *info, const unsigned char *image, int rowbytes)
{
	int i;
	int ok;
	BMPHEADER header;
	ARGB palette[256];
	int numcolours = info->numcolours;
	int width = info->width;
	int height = info->height;
	int bpp;

	if (info->bpp <= 8)
		bpp = MIN(info->originalbpp, 8);
	else
		bpp = info->redbits + info->greenbits + info->bluebits + info->alphabits;
	int subtype = info->subtype;

	if (bpp <= 1)
		bpp = 1;
	else if (bpp <= 4)
		bpp = 4;
	else if (bpp <= 8)
		bpp = 8;
	else if (bpp <= 16)
		bpp = 16;
	else if (bpp <= 24)
		bpp = 24;
	else
		bpp = 32;
	if (bpp > 8)
		numcolours = 0;

	int headersize = 40;
	int imagesize = 0;
	int packed = 0;
	int compression = 0;
	int masksize = 0;
	memset(&header, 0, sizeof(header));

	int alphabits = info->alphabits;
	int redbits = info->redbits;
	int greenbits = info->greenbits;
	int bluebits = info->bluebits;

	if (subtype == 2) {
		headersize = 108;
		if (alphabits == 0) {
			if (bpp == 16 && redbits <= 5 && bluebits <= 5 && greenbits <= 6) {
				compression = 3;
				bluebits = 5;
				redbits = 5;
				if (greenbits <= 5) {
					greenbits = 5;
					alphabits = 1;
					header.redmask = 0x7c00;
					header.greenmask = 0x3e0;
					header.bluemask = 0x1f;
					header.alphamask = 0;
				}
				else {
					greenbits = 6;
					alphabits = 0;
					header.redmask = 0xf800;
					header.greenmask = 0x7e0;
					header.bluemask = 0x1f;
					header.alphamask = 0;
				}
			}
			else if (bpp == 24) {
				greenbits = 8;
				bluebits = 8;
				redbits = 8;
				alphabits = 0;
				header.redmask = 0xff0000;
				header.greenmask = 0xff00;
				header.bluemask = 0xff;
				header.alphamask = 0;
			}
		}
		else if (bpp > 8) {
			bpp = 32;
			alphabits = 8;
			bluebits = 8;
			greenbits = 8;
			redbits = 8;
			header.redmask = 0xff0000;
			header.greenmask = 0xff00;
			header.bluemask = 0xff;
			header.alphamask = 0xff000000;
		}
		header.colourspace = 1;
		header.endpoints[0] = 0;
		header.endpoints[1] = 0;
		header.endpoints[2] = 0;
		header.endpoints[3] = 0;
		header.endpoints[4] = 0;
		header.endpoints[5] = 0;
		header.endpoints[6] = 0;
		header.endpoints[7] = 0;
		header.endpoints[8] = 0;
		header.redgamma = 0;
		header.greengamma = 0;
		header.bluegamma = 0;
	}
	else if (subtype == 3) {
		compression = 3;
		masksize = 12;
		if (bpp == 16 && alphabits + redbits + greenbits + bluebits > 16)
			bpp = 32;
		alphabits = MIN(alphabits, 8);
		redbits = MIN(redbits, 8);
		greenbits = MIN(greenbits, 8);
		bluebits = MIN(bluebits, 8);
		int alphamask = ((1 << alphabits) - 1) << (redbits + greenbits + bluebits);
		int redmask = ((1 << redbits) - 1) << (greenbits + bluebits);
		int greenmask = ((1 << greenbits) - 1) << bluebits;
		int bluemask = (1 << bluebits) - 1;
		header.alphamask = alphamask;
		header.redmask = redmask;
		header.greenmask = greenmask;
		header.bluemask = bluemask;
	}
	else if (bpp == 16) {
		bluebits = 5;
		redbits = 5;
		if (subtype != 4) {
			greenbits = 5;
			alphabits = 1;
		}
		else {
			greenbits = 6;
			alphabits = 0;
		}
	}
	else if (bpp == 32) {
		alphabits = 8;
		bluebits = 8;
		greenbits = 8;
		redbits = 8;
	}
	else if (bpp == 8) {
		if (info->packed) {
			packed = 1;
			compression = 1;
		}
	}

	// rows are padded to 32 bits
	int rowsize = ((bpp * width + 31) & ~31) / 8;
	int palettesize = numcolours * 4;
	unsigned char *rowbuf = static_cast<unsigned char *>(Gimex_Alloc_90CD3D(rowsize * 3 + 16));
	if (rowbuf) {
		for (i = 0; i < height; i++) {
			rowsize = BMP_PackRow_A0B270(image + (height - i - 1) * rowbytes, rowbuf, width, bpp, subtype, packed,
				alphabits, redbits, greenbits, bluebits);
			imagesize += rowsize;
		}
	}

	header.id[0] = 'B';
	header.id[1] = 'M';
	header.filesize = masksize + headersize + palettesize + imagesize + 14;
	header.reserved1 = 0;
	header.reserved2 = 0;
	header.offset = masksize + headersize + palettesize + 14;
	header.headersize = headersize;
	header.width = width;
	header.height = height;
	header.planes = 1;
	header.bpp = bpp;
	header.compression = compression;
	header.imagesize = imagesize;
	header.ypelspermeter = header.xpelspermeter = static_cast<int>(info->dpi * 39.37008f + 0.5f);
	header.coloursused = numcolours;
	header.coloursimportant = 0;
	ok = Gimex_Write_90CD8C(instance->gstream, &header, masksize + headersize + 14);

	if (bpp <= 8 && numcolours) {
		for (i = 0; i < numcolours; i++) {
			palette[i].b = info->colourtbl[i].b;
			palette[i].g = info->colourtbl[i].g;
			palette[i].r = info->colourtbl[i].r;
			if (info->alphabits == 0)
				palette[i].a = 255;
			else
				palette[i].a = info->colourtbl[i].a;
		}
		ok = Gimex_Write_90CD8C(instance->gstream, palette, palettesize);
	}

	if (rowbuf) {
		// Bug of the original: rowsize is the packed size of the last row here, so if that row grew in RLE the memset overruns rowbuf.
		memset(rowbuf, 0, rowsize * 3 + 16);
		for (i = 0; i < height; i++) {
			if (!ok)
				break;
			int size = BMP_PackRow_A0B270(image + (height - i - 1) * rowbytes, rowbuf, width, bpp, subtype, packed,
				alphabits, redbits, greenbits, bluebits);
			ok = Gimex_Write_90CD8C(instance->gstream, rowbuf, size);
		}
		Gimex_Free_90CD4A(rowbuf);
	}
	return ok;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A0B740
