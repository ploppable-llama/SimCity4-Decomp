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
	buf[0] = (cmap ? 0x80 : 0) | ((res - 1) * 16) | (bpp - 1);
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
#pragma code_seg(".text$00A06A60")
int gen1_A06A60(void *h, unsigned char *buf, int c)
{
	if (c != 0x1000) {
		if (buf[0] == 0xff) {
			if (gen1_Wr_90CD8C(h, buf, buf[0] + 1) == 0) return 0;
			buf[0] = 0;
		}
		buf[++buf[0]] = (unsigned char)c;
	} else {
		if (buf[0] != 0 && gen1_Wr_90CD8C(h, buf, buf[0] + 1) == 0) return 0;
		buf[0] = 0;
		if (gen1_Wr_90CD8C(h, buf, 1) == 0) return 0;
	}
	return 1;
}
#pragma code_seg(".text$00A06950")
int gen1_A06950(GifPriv *p, int code)
{
	int ok = 1;
	if (code == 0x1000) {
		if (p->CrntShiftState > 0) {
			u32 d = p->CrntShiftDWord;
			while (1) {
				if (gen1_A06A60(p->File, p->Buf, d & 0xff) == 0) ok = 0;
				d = p->CrntShiftDWord >> 8;
				p->CrntShiftDWord = d;
				int s = p->CrntShiftState - 8;
				if (s < 1) break;
				p->CrntShiftState = s;
			}
		}
		p->CrntShiftState = 0;
		if (gen1_A06A60(p->File, p->Buf, 0x1000) == 0) ok = 0;
	} else {
		u32 d = (code << p->CrntShiftState) | p->CrntShiftDWord;
		p->CrntShiftDWord = d;
		p->CrntShiftState += p->RunningBits;
		while (p->CrntShiftState >= 8) {
			if (gen1_A06A60(p->File, p->Buf, d & 0xff) == 0) ok = 0;
			d = p->CrntShiftDWord >> 8;
			p->CrntShiftDWord = d;
			p->CrntShiftState -= 8;
		}
	}
	if (p->RunningCode >= p->MaxCode1 && code <= 0xfff) {
		p->RunningBits++;
		p->MaxCode1 = 1 << p->RunningBits;
	}
	return ok;
}
#pragma code_seg(".text$00A067B0")
int gen1_A067B0(GifFile *f, unsigned char *line, int len)
{
	int i = 0;
	GifPriv *p = f->Private;
	u32 *hash = (u32 *)p->Hash;
	int crnt = p->CrntCode;
	crnt = (crnt == 0x1001) ? line[i++] : crnt;
	while (i < len) {
		int px = line[i++];
		int key = (crnt << 8) + px;
		int nc = gen1_A05F50(hash, key);
		if (nc >= 0) {
			crnt = nc;
		} else {
			if (gen1_A06950(p, crnt) == 0) return 0;
			crnt = px;
			if (p->RunningCode >= 0xfff) {
				if (gen1_A06950(p, p->ClearCode) == 0) return 0;
				p->RunningCode = p->EOFCode + 1;
				p->RunningBits = p->BitsPerPixel + 1;
				p->MaxCode1 = 1 << p->RunningBits;
				gen1_Memset_A586C0(hash, 0xff, 0x8000);
			} else {
				gen1_A05EF0(hash, key, p->RunningCode++);
			}
		}
	}
	p->CrntCode = crnt;
	if (p->PixelCount == 0) {
		if (gen1_A06950(p, crnt) == 0) return 0;
		if (gen1_A06950(p, p->EOFCode) == 0) return 0;
		if (gen1_A06950(p, 0x1000) == 0) return 0;
	}
	return 1;
}
#pragma code_seg(".text$00A064B0")
int gen1_A064B0(GifFile *f, unsigned char *line, int len)
{
	GifPriv *p = f->Private;
	int left;
	unsigned char mask;
	int i;
	if ((p->Flags & 1) == 0) return 0;
	left = p->PixelCount;
	if (len == 0) len = f->ImgW;
	p->PixelCount = left - len;
	if (left - len < 0) return 0;
	mask = p->CodeMask[p->BitsPerPixel];
	for (i = 0; i < len; i++) line[i] &= mask;
	return gen1_A067B0(f, line, len);
}
#pragma code_seg(".text$00A066F0")
int gen1_A066F0(GifFile *f)
{
	GifPriv *p = f->Private;
	int bpp;
	unsigned char b;
	if (f->ImgColorMap == 0) {
		if (f->ColorMap == 0) return 0;
		bpp = f->SBpp;
	} else {
		bpp = f->ImgBpp;
	}
	if (bpp < 2) bpp = 2;
	b = (unsigned char)bpp;
	gen1_Wr_90CD8C(p->File, &b, 1);
	p->Buf[0] = 0;
	p->BitsPerPixel = bpp;
	p->ClearCode = 1 << bpp;
	p->EOFCode = p->ClearCode + 1;
	p->RunningCode = p->EOFCode + 1;
	p->RunningBits = bpp + 1;
	p->MaxCode1 = 1 << p->RunningBits;
	p->CrntCode = 0x1001;
	p->CrntShiftState = 0;
	p->CrntShiftDWord = 0;
	gen1_Memset_A586C0(p->Hash, 0xff, 0x8000);
	if (gen1_A06950(p, p->ClearCode) == 0) return 0;
	return 1;
}
typedef struct GifDPriv {
	u32 Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, CrntCode, f9, StackPtr,
		CrntShiftState; u32 CrntShiftDWord; int PixelCount; void *File; unsigned CodeMasks[13];
	unsigned char Buf[256]; unsigned char Stack[4096]; unsigned char Suffix[4096]; unsigned Prefix[4096];
} GifDPriv;
extern "C" {
int __stdcall gen1_Rd_90CD65(void *h, void *buf, int n);
int __stdcall gen1_Tell_90CDDA(void *h);
long long __stdcall gen1_Tell64_90CDDA(void *h);
unsigned char __stdcall gen1_Seek64_90CDB3(void *h, long long pos);
}
int gen1_A05FA0_p(void *h);
#pragma code_seg(".text$00A06AE0")
bool __stdcall gen1_A06AE0(GIns **out, void *g, const char *path, int n)
{
	bool ok = false;
	GIns *x = (GIns *)gen1_Alloc_90CD3D(sizeof(GIns));
	if (x) {
		memset(x, 0, sizeof(GIns));
		x->gstream = g;
		x->framenum = -1;
		*out = x;
		ok = true;
		int *c = (int *)gen1_Alloc_90CD3D(0x10);
		x->gref = c;
		GifFile *gf = gen1_A05FA0(x->gstream);
		((int *)x->gref)[3] = (int)gf;
		((GifFile *)((int *)x->gref)[3])->i14 = gen1_Tell_90CDDA(x->gstream);
		*(int *)x->gref = gen1_Tell_90CDDA(x->gstream);
		((int *)x->gref)[1] = 0;
		((int *)x->gref)[2] = 0;
	}
	return ok;
}
#pragma code_seg(".text$00A06FB0")
int __stdcall gen1_A06FB0(GIns *x)
{
	int r = 0;
	if (x != 0) {
		if (x->gref != 0) {
			gen1_A065F0((GifFile *)((int *)x->gref)[3]);
			gen1_Free_90CD4A(x->gref);
		}
		r = gen1_Free_90CD4A(x);
	}
	return r;
}
#pragma code_seg(".text$00A07580")
int gen1_A07580(void *h, int *out)
{
	short w;
	if (gen1_Rd_90CD65(h, &w, 2) == 0) return 0;
	*out = (int)w;
	return 1;
}
#pragma code_seg(".text$00A07280")
int gen1_A07280(GifFile *f, int *type)
{
	char c;
	if (gen1_Rd_90CD65(((GifDPriv *)f->Private)->File, &c, 1) == 0) return 0;
	switch (c) {
	case ',':
		*type = 2;
		break;
	case '!':
		*type = 3;
		break;
	case ';':
		*type = 4;
		break;
	default:
		*type = 0;
		return 0;
	}
	return 1;
}
#pragma code_seg(".text$00A074D0")
int gen1_A074D0(GifFile *f, unsigned char **ext)
{
	GifDPriv *p = (GifDPriv *)f->Private;
	unsigned char n;
	if (gen1_Rd_90CD65(p->File, &n, 1) == 0) return 0;
	if (n > 0) {
		*ext = p->Buf;
		p->Buf[0] = n;
		if (gen1_Rd_90CD65(p->File, *ext + 1, n) == 0) return 0;
	} else {
		*ext = 0;
	}
	return 1;
}
#pragma code_seg(".text$00A07490")
int gen1_A07490(GifFile *f, int *code, unsigned char **ext)
{
	unsigned char c;
	if (gen1_Rd_90CD65(((GifDPriv *)f->Private)->File, &c, 1) == 0) return 0;
	*code = c;
	return gen1_A074D0(f, ext);
}
#pragma code_seg(".text$00A075B0")
int gen1_A075B0(GifFile *f, unsigned char **cb)
{
	GifDPriv *p = (GifDPriv *)f->Private;
	unsigned char n;
	if (gen1_Rd_90CD65(p->File, &n, 1) == 0) return 0;
	if (n > 0) {
		*cb = p->Buf;
		p->Buf[0] = n;
		if (gen1_Rd_90CD65(p->File, *cb + 1, n) == 0) return 0;
	} else {
		*cb = 0;
		p->Buf[0] = 0;
		p->PixelCount = 0;
	}
	return 1;
}
#pragma code_seg(".text$00A07610")
int gen1_A07610(GifFile *f)
{
	GifDPriv *p = (GifDPriv *)f->Private;
	unsigned char bpp;
	int i;
	gen1_Rd_90CD65(p->File, &bpp, 1);
	int b = bpp;
	p->Buf[0] = 0;
	p->BitsPerPixel = b;
	p->ClearCode = 1 << b;
	p->EOFCode = p->ClearCode + 1;
	p->RunningCode = p->EOFCode + 1;
	p->RunningBits = b + 1;
	p->MaxCode1 = 1 << p->RunningBits;
	p->StackPtr = 0;
	p->CrntCode = 0x1002;
	p->CrntShiftState = 0;
	p->CrntShiftDWord = 0;
	for (i = 0; i < 4095; i++) p->Prefix[i] = 0x1002;
	return 1;
}
#pragma code_seg(".text$00A07A80")
int gen1_A07A80(unsigned *prefix, int code, int clear)
{
	int i = 0;
	while (code > clear && i++ <= 0xfff)
		code = prefix[code];
	return code;
}
#pragma code_seg(".text$00A07B70")
int gen1_A07B70(void *h, unsigned char *buf, char *next)
{
	if (buf[0] == 0) {
		if (gen1_Rd_90CD65(h, buf, 1) == 0) return 0;
		if (gen1_Rd_90CD65(h, buf + 1, buf[0]) == 0) return 0;
		*next = buf[1];
		buf[1] = 2;
		buf[0]--;
	} else {
		*next = buf[buf[1]++];
		buf[0]--;
	}
	return 1;
}
#pragma code_seg(".text$00A07AC0")
int gen1_A07AC0(GifDPriv *p, unsigned *code)
{
	unsigned char b;
	while (p->CrntShiftState < p->RunningBits) {
		if (gen1_A07B70(p->File, p->Buf, (char *)&b) == 0) return 0;
		p->CrntShiftDWord |= (unsigned)b << p->CrntShiftState;
		p->CrntShiftState += 8;
	}
	*code = p->CrntShiftDWord & p->CodeMasks[p->RunningBits];
	p->CrntShiftDWord >>= p->RunningBits;
	p->CrntShiftState -= p->RunningBits;
	if (++p->RunningCode > p->MaxCode1 && p->RunningBits < 12) {
		p->MaxCode1 <<= 1;
		p->RunningBits++;
	}
	return 1;
}
#pragma code_seg(".text$00A07CD0")
int gen1_A07CD0(void *h)
{
	unsigned char n;
	while (1) {
		if (gen1_Rd_90CD65(h, &n, 1) == 0) return 0;
		long long pos = gen1_Tell64_90CDDA(h);
		if (gen1_Seek64_90CDB3(h, pos + n) == 0) break;
		if (n == 0) return 1;
	}
	return 0;
}
#pragma code_seg(".text$00A07180")
int gen1_A07180(GifFile *f)
{
	GifDPriv *p = (GifDPriv *)f->Private;
	unsigned char b[3];
	if (gen1_A07580(p->File, &f->SWidth) == 0 || gen1_A07580(p->File, &f->SHeight) == 0) return 0;
	if (gen1_Rd_90CD65(p->File, b, 3) == 0) return 0;
	f->SColorRes = (((b[0] & 0x70) + 1) >> 4) + 1;
	f->SBpp = (b[0] & 7) + 1;
	f->SBg = b[1];
	if ((b[0] & 0x80) != 0) {
		int n = 1 << f->SBpp;
		f->ColorMap = gen1_Alloc_90CD3D(n * 3);
		for (int i = 0; i < n; i++) {
			if (gen1_Rd_90CD65(p->File, b, 3) == 0) return 0;
			((unsigned char *)f->ColorMap)[i * 3] = b[0];
			((unsigned char *)f->ColorMap)[i * 3 + 1] = b[1];
			((unsigned char *)f->ColorMap)[i * 3 + 2] = b[2];
		}
	}
	return 1;
}
#pragma code_seg(".text$00A072E0")
int gen1_A072E0(GifFile *f)
{
	GifDPriv *p = (GifDPriv *)f->Private;
	unsigned char b[3];
	if (gen1_A07580(p->File, &f->ImgLeft) == 0 || gen1_A07580(p->File, &f->ImgTop) == 0 ||
	    gen1_A07580(p->File, &f->ImgW) == 0 || gen1_A07580(p->File, &f->ImgH) == 0) return 0;
	if (gen1_Rd_90CD65(p->File, b, 1) == 0) return 0;
	f->ImgBpp = (b[0] & 7) + 1;
	f->ImgInterlace = b[0] & 0x40;
	if ((b[0] & 0x80) != 0) {
		int n = 1 << f->ImgBpp;
		if (f->ImgColorMap != 0) gen1_Free_90CD4A(f->ImgColorMap);
		f->ImgColorMap = gen1_Alloc_90CD3D(n * 3);
		for (int i = 0; i < n; i++) {
			if (gen1_Rd_90CD65(p->File, b, 3) == 0) return 0;
			((unsigned char *)f->ImgColorMap)[i * 3] = b[0];
			((unsigned char *)f->ImgColorMap)[i * 3 + 1] = b[1];
			((unsigned char *)f->ImgColorMap)[i * 3 + 2] = b[2];
		}
	}
	p->PixelCount = f->ImgW * f->ImgH;
	gen1_A07610(f);
	return 1;
}
