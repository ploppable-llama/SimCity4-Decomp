// flags: icl
// gen2: Gimex GIF handler remainder (giflib DGifDecompressLine etc).
#include <string.h>
typedef unsigned int u32;
#define GMAKEID(a,b,c,d) (((int)(a)<<24)|((int)(b)<<16)|((int)(c)<<8)|(int)(d))
typedef struct { unsigned char b, g, r, a; } ARGB;
typedef struct {
	int signature, size, version, framenum, width, height, bpp, originalbpp, startcolour, numcolours;
	ARGB colourtbl[256];
	int subtype, packed, quality, framesize, alphabits, redbits, greenbits, bluebits;
	int centerx, centery, defaultx, defaulty, numhotspots;
	char framename[512];
	char comment[1024];
	int hotspottbl[1024][2];
	float dpi, fps;
	int reserved[3];
} GINFO;
typedef struct { int signature, size, frames, framenum; void *gstream; void *gref; } GINSTANCE;
extern "C" void *__stdcall gen2_Alloc_90CD3D(int n);
extern float gen2_fpsdef;   // 0xBBD29C
extern float gen2_fpsnum;   // 0xBBD298

typedef struct GifFile {
	int SWidth, SHeight, SColorRes, SBpp, SBg; int ImgLeft, ImgTop, ImgW, ImgH, ImgInterlace, ImgBpp; int Trans, i12, i13, i14;
	void *ColorMap; void *ImgColorMap; int i17; void *Private;
} GifFile;
typedef struct GifDPriv {
	u32 Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, LastCode, f9, StackPtr,
		CrntShiftState; u32 CrntShiftDWord; int PixelCount; void *File; unsigned CodeMasks[13];
	unsigned char Buf[256]; unsigned char Stack[4095]; unsigned char Suffix[4096]; unsigned Prefix[4096];
} GifDPriv;
extern "C" {
int gen2_A07420(GifFile *f, unsigned char *line, int len);
int gen2_A07BE0(GifFile *f, unsigned char *buf, int stride);
GifFile *gen2_A07000_open(void *g);
int gen2_A07280(GifFile *f, int *type);
int gen2_A072E0(GifFile *f);
int gen2_A07490(GifFile *f, int *code, unsigned char **ext);
int gen2_A074D0(GifFile *f, unsigned char **ext);
int gen2_A07530(GifFile *f);
int gen2_A07CD0(void *h);
int __stdcall gen2_Seek_90CDB3(void *h, int lo, int hi);
}
#pragma code_seg(".text$00A07D30")
GifFile *gen2_A07D30(void *g, int want, unsigned char *buf, int stride)
{
	GifFile *f;
	int rec;
	unsigned char *ext;
	int code;
	int frame = -1;
	unsigned char ok = 1;
	gen2_Seek_90CDB3(g, 0, 0);
	f = gen2_A07000_open(g);
	if (f == 0) return 0;
	f->Trans = -1;
	f->i13 = 0;
	for (;;) {
		if (gen2_A07280(f, &rec) == 0) ok = 0;
		switch (rec) {
		case 3:
			if (gen2_A07490(f, &code, &ext) == 0) ok = 0;
			if (code == 0xf9) {
				f->i13 = ext[1] & 0x1c;
				f->i12 = *(unsigned short *)(ext + 2);
				if (ext[1] & 1) f->Trans = ext[4];
			}
			while (ext != 0) {
				if (gen2_A074D0(f, &ext) == 0) ok = 0;
			}
			break;
		case 2:
			if (gen2_A072E0(f) == 0) ok = 0;
			frame++;
			if (buf == 0) {
				if (gen2_A07CD0(g) == 0) ok = 0;
			} else {
				if (frame == 0) {
					int v = f->Trans;
					if (v < 0) v = f->SBg;
					for (int r = 0; r < f->SHeight; r++)
						memset(buf + r * stride, v, f->SWidth);
				}
				if (frame >= want) {
					if (gen2_A07BE0(f, buf, stride) == 0) ok = 0;
				} else if (f->i13 == 4) {
					if (gen2_A07BE0(f, buf, stride) == 0) ok = 0;
				} else if (f->i13 == 8) {
					for (int y = f->ImgTop; y < f->ImgTop + f->ImgH; y++) {
						if (y >= 0 && y < f->SHeight) {
							int x = f->ImgLeft;
							int w = f->ImgW;
							if (x < 0) { w += x; x = 0; }
							if (x + w > f->SWidth) w -= x + w - f->SWidth;
							int v = f->Trans;
							if (v < 0) v = f->SBg;
							memset(buf + y * stride + x, v, w);
						}
					}
					if (gen2_A07CD0(g) == 0) ok = 0;
				} else {
					if (gen2_A07CD0(g) == 0) ok = 0;
				}
			}
			break;
		}
		if (ok == 0) {
			gen2_A07530(f);
			return 0;
		}
		if (rec == 4) {
			if (buf == 0) f->i17 = frame + 1;
			return f;
		}
		if (buf != 0 && frame >= want)
			return f;
	}
}
#pragma code_seg(".text$00A08270")
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A07D30
