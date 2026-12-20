// flags: o1
// NM 008A6CF5 New_hintClass: orig 785 B, ours 793 B, 308 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A707C T2K_ApplyRes: orig 683 B, ours 625 B, 348 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A7327 HintLoadGlyph: orig 542 B, ours 535 B, 314 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// T2K TrueType hinting object (hint.c / fnt.c style, names inferred from the public T2K source).
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
struct InputStream;
struct DirEntry { tsiMemObject *mem; long tag; long checkSum; long offset; long length; };
struct sfntClass { char pad[0x40]; char *maxp; };
struct ScaleRec {
	short a;        // +0
	short shift;    // +2
	long b;         // +4
	long half;      // +8
	long fix;       // +0xC
	short flag;     // +0x10
};
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
long FixMul16(long a, long b);   // 0x008A1C52
long FixDiv16(long a, long b);   // 0x008A1D6C
DirEntry *FindTable(sfntClass *t, long tag);   // 0x0089C233
InputStream *New_InputStream3a(tsiMemObject *mem, InputStream *src, long offset, long size, int zero, int *errCode);   // 0x0089ABAD
void Delete_InputStream(InputStream *in, int *errCode);   // 0x0089AE0C
void Seek_InputStream(InputStream *in, long offset);   // 0x0089ADD0
void ReadBytes_InputStream(InputStream *in, void *buf, long n);   // 0x0089AA77
short ReadInt16(InputStream *in);   // 0x0089A9FA
unsigned short sfnt_UnitsPerEm(sfntClass *t);   // 0x0089C1FF
void InitGraphicsState(void *gs);   // 0x008AE57B
void RunProgram(void *a, long b, long c, void *gs, int d);   // 0x008ABAB8 (register arguments in the original, declared plain here)
void MakeScale(long ppem, long upem, ScaleRec *r);   // 0x0089AF4E

#define LF(c, o) (*(long *)((char *)(c) + (o)))
#define SF(c, o) (*(short *)((char *)(c) + (o)))
#define PF(c, o) (*(char **)((char *)(c) + (o)))

#pragma code_seg(".text$008A6CF5")
void *New_hintClass(tsiMemObject *mem, InputStream *in, sfntClass *sfnt)
{
	char *o = (char *)tsi_AllocMem(mem, 0x154);
	char *p = o + 0x18;
	char *maxp = sfnt->maxp;
	char *buf;
	int i, n;
	long sdi;
	DirEntry *de;
	LF(p, 0xd0) = (long)maxp;
	LF(o, 0) = (long)mem;
	SF(o, 0xec) = sfnt_UnitsPerEm(sfnt);
	LF(o, 4) = -1;
	LF(o, 8) = 0x7fffa55a;
	LF(p, 0x8c) = (long)tsi_AllocMem(mem, 0x4c8);
	InitGraphicsState(p);
	LF(p, 0) = (long)tsi_AllocMem(mem, *(ushort *)(maxp + 0x1c) * 4);
	LF(p, 4) = (long)tsi_AllocMem(mem, *(ushort *)(maxp + 0x16) * 4);
	n = *(ushort *)(maxp + 0x16);
	for (i = 0; i < n; i++)
		((long *)LF(p, 4))[i] = 0;
	n = *(ushort *)(maxp + 0xa);
	i = *(ushort *)(maxp + 0xe);
	if (i > n)
		n = i;
	LF(o, 0x14) = (long)tsi_AllocMem(*(tsiMemObject **)o, n * 9 + 0x24);
	LF(p, 8) = 0;
	LF(o, 0xc) = 0;
	LF(o, 0x10) = 0;
	de = FindTable(sfnt, 0x63767420);
	if (de) {
		InputStream *is = New_InputStream3a(*(tsiMemObject **)o, in, de->offset, de->length, 0, 0);
		int cnt = (unsigned long)de->length >> 1;
		short *cvt;
		LF(p, 0xcc) = cnt;
		LF(p, 8) = (long)tsi_AllocMem(mem, cnt * 4);
		cvt = (short *)tsi_AllocMem(mem, cnt * 2);
		LF(o, 0xc) = (long)cvt;
		LF(o, 0x10) = cnt;
		for (i = cnt; i > 0; i--)
			*cvt++ = ReadInt16(is);
		Delete_InputStream(is, 0);
	}
	LF(o, 0xa8) = (long)tsi_AllocMem(mem, *(ushort *)(maxp + 0x18) * 8);
	LF(o, 0xac) = (long)tsi_AllocMem(mem, *(ushort *)(maxp + 0x1a) * 8);
	{
		long *slot = (long *)(o + 0xb4);
		long *len = (long *)(o + 0xf0);
		for (i = 0; i < 2; i++) {
			*slot = 0;
			de = FindTable(sfnt, i ? 0x6670676d : 0x70726570);
			if (de) {
				Seek_InputStream(in, de->offset);
				*len = de->length;
				*slot = (long)tsi_AllocMem(mem, de->length);
				ReadBytes_InputStream(in, (void *)*slot, *len);
			}
			slot++;
			len++;
		}
	}
	{
		char *q = o + 0x3c;
		short np;
		char *blk;
		LF(q, 4) = 0;
		SF(q, 0x30) = 0;
		LF(q, 0x10) = 0;
		LF(q, 0x18) = 0x8ab5a6;
		LF(q, 0x14) = 0x40;
		LF(q, 0) = 0x44;
		*(uchar *)(q + 0x32) = 1;
		SF(q, 0x2a) = 9;
		SF(q, 0x2c) = 3;
		SF(q, 0x2e) = 0x80;
		LF(q, 0xc) = 0x307c0;
		np = *(short *)(maxp + 0x14);
		SF(o, 0xee) = np;
		sdi = np;
		blk = (char *)tsi_AllocMem(mem, sdi * 0x16);
		LF(o, 0xfc) = (long)blk;
		blk += sdi * 4;
		LF(o, 0x100) = (long)blk;
		blk += sdi * 4;
		LF(o, 0x104) = (long)blk;
		blk += sdi * 4;
		LF(o, 0x108) = (long)blk;
		blk += sdi * 4;
		LF(o, 0x10c) = (long)blk;
		blk += sdi * 2;
		LF(o, 0x110) = (long)blk;
		blk += sdi * 2;
		LF(o, 0x114) = (long)blk;
		blk += sdi;
		LF(o, 0x124) = (long)blk;
		SF(o, 0xfa) = 0;
		SF(o, 0xf8) = 0;
		LF(o, 0x120) = (long)(o + 0xfa);
		SF(o, 0x11a) = 0;
		LF(o, 0x11c) = (long)(o + 0xf8);
		SF(o, 0x118) = 1;
		memcpy(o + 0x70, q, 0x34);
		if (LF(o, 0x18 + 0xa0)) {
			long len = LF(o, 0x18 + 0xa0);
			*(uchar *)(o + 0x18 + 0xc9) = 1;
			*(uchar *)(o + 0x18 + 0xc8) = 1;
			RunProgram((void *)(o + 0xfc), len, LF(o, 0xf4) + len, o + 0x18, 0);
		}
	}
	return o;
}

#pragma code_seg(".text$008A707C")
void T2K_ApplyRes(char *hc, long xppem, long yppem)
{
	char *g;
	ScaleRec sr;
	long i, cnt;
	if (hc == 0)
		return;
	if (LF(hc, 4) == xppem && LF(hc, 8) == yppem)
		return;
	g = hc + 0x18;
	LF(hc, 4) = xppem;
	LF(hc, 8) = yppem;
	LF(g, 0xb8) = 0x10000;
	LF(g, 0xbc) = 0x10000;
	if (xppem == yppem) {
		*(uchar *)(g + 0xb6) = 1;
		SF(g, 0xc) = (short)xppem;
	} else {
		*(uchar *)(g + 0xb6) = 0;
		if (xppem > yppem) {
			SF(g, 0xc) = (short)xppem;
			LF(g, 0xbc) = FixDiv16(yppem, xppem);
		} else {
			SF(g, 0xc) = (short)yppem;
			LF(g, 0xb8) = FixDiv16(xppem, yppem);
		}
	}
	SF(g, 0xe) = SF(g, 0xc);
	LF(g, 0x10) = (ushort)SF(g, 0xc) << 16;
	LF(g, 0x14) = 0;
	LF(g, 0x18) = 0;
	LF(g, 0x1c) = 0;
	LF(g, 0x20) = 0;
	MakeScale((ushort)SF(g, 0xc), (ushort)SF(hc, 0xec), &sr);
	cnt = LF(hc, 0x10);
	switch (sr.flag) {
	case 0:
		LF(g, 0x98) = 0x8a7006;
		for (i = 0; i < cnt; i++)
			((long *)LF(g, 8))[i] = (((short *)LF(hc, 0xc))[i] * sr.a + sr.half) >> sr.shift;
		break;
	case 1:
		LF(g, 0x98) = 0x8a7024;
		for (i = 0; i < cnt; i++) {
			long v = ((short *)LF(hc, 0xc))[i];
			long r;
			if (v > -1)
				r = (sr.a * v + sr.half) / sr.b;
			else
				r = -((sr.half - sr.a * v) / sr.b);
			((long *)LF(g, 8))[i] = r;
		}
		break;
	case 2:
		LF(g, 0x98) = 0x8a7066;
		for (i = 0; i < cnt; i++)
			((long *)LF(g, 8))[i] = FixMul16(((short *)LF(hc, 0xc))[i], sr.fix);
		break;
	}
	LF(g, 0xa8) = sr.a;
	SF(g, 0xb4) = sr.shift;
	LF(g, 0xac) = sr.b;
	LF(g, 0xa4) = sr.fix;
	LF(g, 0xb0) = sr.half;
	{
		char *a = hc + 0xfc;
		int np = SF(hc, 0xee);
		for (i = 0; i < np; i++) {
			((long *)LF(a, 0))[i] = 0;
			((long *)LF(a, 4))[i] = 0;
			((long *)LF(a, 8))[i] = 0;
			((long *)LF(a, 0xc))[i] = 0;
			((short *)LF(a, 0x10))[i] = 0;
			((short *)LF(a, 0x14))[i] = 0;
			((uchar *)LF(a, 0x18))[i] = 0;
			((uchar *)LF(a, 0x28))[i] = 0;
		}
	}
	if (LF(g, 0x9c)) {
		long len;
		SF(g, 0xca) = 0;
		*(uchar *)(g + 0xc9) = 0;
		*(uchar *)(g + 0xc8) = 1;
		memcpy(g + 0x58, g + 0x24, 0x34);
		len = LF(g, 0x9c);
		RunProgram((void *)(hc + 0xfc), len, LF(hc, 0xf0) + len, g, 0);
		memcpy(g + 0x24, g + 0x58, 0x34);
	}
}

#pragma code_seg(".text$008A7327")
void HintLoadGlyph(char *hc, char *gl)
{
	if (hc == 0)
		return;
	if (LF(gl, 0x64) != 0 && LF(gl, 0x68) > 0) {
		long n = SF(gl, 0x38) + 4;
		long *p;
		char *q;
		long i;
		long sc;
		LF(hc, 0x128) = LF(gl, 0x50);
		LF(hc, 0x12c) = LF(gl, 0x54);
		LF(hc, 0x130) = LF(hc, 0x14);
		LF(hc, 0x134) = LF(hc, 0x14) + n * 4;
		LF(hc, 0x138) = LF(gl, 0x44);
		LF(hc, 0x13c) = LF(gl, 0x48);
		LF(hc, 0x140) = LF(gl, 0x4c);
		SF(hc, 0x144) = SF(gl, 0x36);
		SF(hc, 0x146) = 0;
		LF(hc, 0x148) = LF(gl, 0x3c);
		LF(hc, 0x14c) = LF(gl, 0x40);
		LF(hc, 0x150) = LF(hc, 0x134) + n * 4;
		p = (long *)LF(hc, 0x130);
		q = (char *)LF(hc, 0x150);
		for (i = 0; i < n; i++) {
			p[i] = ((long *)LF(gl, 0x50))[i];
			q[i] = 0;
		}
		p = (long *)LF(hc, 0x134);
		for (i = 0; i < n; i++)
			p[i] = ((long *)LF(gl, 0x54))[i];
		sc = LF(hc, 0xd4);
		if (sc != 0x10000) {
			short *s = (short *)LF(hc, 0x13c);
			for (i = 0; i < n; i++)
				s[i] = (short)FixMul16(s[i], sc);
		}
		sc = LF(hc, 0xd0);
		if (sc != 0x10000) {
			short *s = (short *)LF(hc, 0x138);
			for (i = 0; i < n; i++)
				s[i] = (short)FixMul16(s[i], sc);
		}
		{
			long *ox = (long *)LF(gl, 0x50);
			long *oy = (long *)LF(gl, 0x54);
			long m = SF(gl, 0x38);
			long w;
			long lo = ox[m];
			w = ox[m + 1] - lo;
			ox[m] = lo + 0x20;
			ox[m] &= 0xffffffc0;
			ox[m + 1] = ox[m] + ((w + 0x20) & 0xffffffc0);
			lo = oy[m + 2];
			w = oy[m + 3] - lo;
			oy[m + 2] = lo + 0x20;
			oy[m + 2] &= 0xffffffc0;
			oy[m + 3] = oy[m + 2] + ((w + 0x20) & 0xffffffc0);
		}
		{
			char *g = hc + 0x18;
			*(uchar *)(g + 0xc9) = 0;
			*(uchar *)(g + 0xc8) = 0;
			memcpy(g + 0x58, g + 0x24, 0x34);
			RunProgram(hc + 0xfc, LF(gl, 0x64), LF(gl, 0x64) + LF(gl, 0x68), g, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008A6CF5
