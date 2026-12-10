// flags: icl
// gen1: Gimex GIF handler (giflib 2.x/3.x style EGif*/DGif* adapted to EA streams); structs reconstructed.
#include <string.h>
typedef unsigned int u32;
typedef struct { int signature, size, frames, framenum; void *gstream; void *gref; } GIns;
typedef struct GifPriv {
	u32 Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, CrntCode,
		CrntShiftState; u32 CrntShiftDWord; int PixelCount; void *File; unsigned char Buf[256];
	void *Hash; unsigned char CodeMask[9]; char pad2[3];
} GifPriv;
typedef struct GifFile {
	int SWidth, SHeight, SColorRes, SBpp, SBg; int ImgLeft, ImgTop, ImgW, ImgH, ImgInterlace, ImgBpp; int i11, i12, i13, i14;
	void *ColorMap; void *ImgColorMap; int i17; GifPriv *Private;
} GifFile;
extern "C" {
void *__stdcall gen1_Alloc_90CD3D(int n);
unsigned char __stdcall gen1_Free_90CD4A(void *p);
int __stdcall gen1_Wr_90CD8C(void *h, const void *buf, int n);
u32 gen1_Hash_A06FE0(u32 x);
int gen1_Put2_A06660(int v, void *h);
void *gen1_Memset_A586C0(void *p, int c, unsigned n);
int gen1_PutLineCore_A067B0(GifFile *g, unsigned char *line, int n);
int gen1_Compress_A06950(GifPriv *p, int code);
int gen1_A06A60(void *h, unsigned char *buf, int c);
int gen1_A06A60(void *h, unsigned char *buf, int c);
int gen1_Setup_A066F0(GifFile *g);
}
extern const char gen1_Gif87a[];
GifFile *gen1_A05FA0(void *h);
int gen1_A07580(void *h, int *out);
int gen1_A07610(GifFile *f);
int gen1_A076B0(GifFile *f, unsigned char *line, int n);
int gen1_A075B0(GifFile *f, unsigned char **cb);
int gen1_A067B0(GifFile *f, unsigned char *line, int len);
int gen1_A066F0(GifFile *f);
extern unsigned char gen1_GifTerm[];
#pragma code_seg(".text$00A05EF0")
void gen1_A05EF0(u32 *table, int key, u32 code)
{
	u32 h = gen1_Hash_A06FE0(key);
	while ((table[h] & 0xfffff000) != 0xfffff000)
		h = (h + 1) & 0x1fff;
	table[h] = (key << 12) | (code & 0xfff);
}
#pragma code_seg(".text$00A05F50")
u32 gen1_A05F50(u32 *table, u32 key)
{
	u32 h = gen1_Hash_A06FE0(key);
	u32 e = table[h] >> 12;
	while (e != 0xfffff) {
		if (key == e) return table[h] & 0xfff;
		h = (h + 1) & 0x1fff;
		e = table[h] >> 12;
	}
	return 0xffffffff;
}
#pragma code_seg(".text$00A05FA0")
GifFile *gen1_A05FA0(void *h)
{
	GifFile *f = (GifFile *)gen1_Alloc_90CD3D(0x4c);
	if (f == 0) return 0;
	int *z = (int *)f;
	z[10] = 0; z[9] = 0; z[8] = 0; z[7] = 0; z[6] = 0; z[5] = 0; z[4] = 0; z[3] = 0; z[2] = 0; z[1] = 0; z[0] = 0;
	f->ImgColorMap = 0;
	f->ColorMap = 0;
	if (gen1_Wr_90CD8C(h, gen1_Gif87a, strlen("GIF87a")) == 0) {
		gen1_Free_90CD4A(f);
		return 0;
	}
	GifPriv *p = (GifPriv *)gen1_Alloc_90CD3D(sizeof(GifPriv));
	if (p == 0) return 0;
	f->Private = p;
	p->f1 = 0;
	p->File = h;
	p->Flags = 1;
	p->CodeMask[0] = 0; p->CodeMask[1] = 1; p->CodeMask[2] = 3; p->CodeMask[3] = 7;
	p->CodeMask[4] = 0xf; p->CodeMask[5] = 0x1f; p->CodeMask[6] = 0x3f; p->CodeMask[7] = 0x7f; p->CodeMask[8] = 0xff;
	void *t = gen1_Alloc_90CD3D(0x8000);
	if (t) gen1_Memset_A586C0(t, 0xff, 0x8000);
	p->Hash = t;
	if (t == 0) return 0;
	return f;
}
#pragma pack(push, 1)
struct gen1_NsBlk { unsigned char a, b; unsigned char c; unsigned char d; unsigned char e; };
struct gen1_GCE { unsigned char flags; unsigned short delay; unsigned char trans; };
#pragma pack(pop)
#pragma code_seg(".text$00A060B0")
int gen1_A060B0(void *h)
{
	unsigned char buf[8];
	buf[0] = 0x21; buf[1] = 0xff; buf[2] = 0x0b;
	gen1_Wr_90CD8C(h, buf, 3);
	gen1_Wr_90CD8C(h, "NETSCAPE2.0", 11);
	buf[0] = 3; buf[1] = 1;
	*(unsigned short *)(buf + 2) = 0;
	buf[4] = 0;
	if (gen1_Wr_90CD8C(h, buf, 5) != 0) return 1;
	return 0;
}
#pragma code_seg(".text$00A06540")
int gen1_A06540(GifFile *f, int code, int len, const void *ext)
{
	GifPriv *p = f->Private;
	unsigned char buf[3];
	if ((p->Flags & 1) == 0) return 0;
	buf[0] = 0x21; buf[1] = (unsigned char)code; buf[2] = (unsigned char)len;
	gen1_Wr_90CD8C(p->File, buf, 3);
	gen1_Wr_90CD8C(p->File, ext, len);
	buf[0] = 0;
	gen1_Wr_90CD8C(p->File, buf, 1);
	return 1;
}
int gen1_A06540(GifFile *f, int code, int len, const void *ext);
#pragma code_seg(".text$00A065B0")
void gen1_A065B0(GifFile *f, int flags, int delay, int trans)
{
	gen1_GCE g;
	g.flags = (unsigned char)flags; g.delay = (unsigned short)delay; g.trans = (unsigned char)trans;
	gen1_A06540(f, 0xf9, 4, &g);
}
#pragma code_seg(".text$00A06660")
int gen1_A06660(int v, void *h)
{
	unsigned char b[2];
	b[0] = (unsigned char)v;
	b[1] = (unsigned char)(v >> 8);
	if (gen1_Wr_90CD8C(h, b, 2) != 0) return 1;
	return 0;
}
#pragma code_seg(".text$00A065F0")
int gen1_A065F0(GifFile *f)
{
	unsigned char t;
	GifPriv *p;
	if (f == 0) return 0;
	p = f->Private;
	if ((p->Flags & 1) == 0) return 0;
	t = 0x3b;
	gen1_Wr_90CD8C(p->File, &t, 1);
	if (f->ImgColorMap != 0) gen1_Free_90CD4A(f->ImgColorMap);
	if (f->ColorMap != 0) gen1_Free_90CD4A(f->ColorMap);
	if (p != 0) {
		if (p->Hash != 0) gen1_Free_90CD4A(p->Hash);
		gen1_Free_90CD4A(p);
	}
	gen1_Free_90CD4A(f);
	return 1;
}
#pragma code_seg(".text$00A06120")
int gen1_A06120(GifFile *f, int w, int h, int res, int bg, int bpp, unsigned char *cmap)
{
	GifPriv *p = f->Private;
	unsigned char buf[3];
	if ((p->Flags & 2) != 0) return 0;
	if ((p->Flags & 1) == 0) return 0;
	f->SWidth = w;
	f->SHeight = h;
	f->SColorRes = res;
	f->SBpp = bpp;
	f->SBg = bg;
	if (cmap != 0) {
		int n = (1 << bpp) * 3;
		f->ColorMap = gen1_Alloc_90CD3D(n);
		memcpy(f->ColorMap, cmap, n);
	}
	gen1_A06660(w, p->File);
	gen1_A06660(h, p->File);
	buf[0] = (cmap ? 0x80 : 0) | ((res - 1) << 4) | (bpp - 1);
	buf[1] = (unsigned char)bg;
	buf[2] = 0;
	gen1_Wr_90CD8C(p->File, buf, 3);
	if (cmap != 0) {
		int n = 1 << bpp;
		for (int i = 0; i < n; i++) {
			buf[0] = cmap[i * 3]; buf[1] = cmap[i * 3 + 1]; buf[2] = cmap[i * 3 + 2];
			if (gen1_Wr_90CD8C(p->File, buf, 3) == 0) return 0;
		}
	}
	if (gen1_A060B0(p->File) == 0) return 0;
	p->Flags |= 2;
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A06120
