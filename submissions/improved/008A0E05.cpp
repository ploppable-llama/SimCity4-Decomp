// flags: o1
// NM 0089F6B3 ParseInt: orig helper copy B, ours 64 B, 6 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089F83B T1Decrypt: orig 38 B, ours 38 B, 0 diff lines; MATCH
// NM 0089F861 T1ParseBack: orig 53 B, ours 53 B, 0 diff lines; MATCH
// NM 0089F896 T1IsHex: orig helper copy B, ours 31 B, 0 diff lines; MATCH
// NM 0089F8B5 T1Decode: orig 496 B, ours 510 B, 226 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FAA5 T1Find: orig helper copy B, ours 81 B, 56 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FAF7 T1Init: orig 99 B, ours 99 B, 16 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FB5A T1LookupEnc: orig 91 B, ours 90 B, 8 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FBB5 T1FindGlyphName: orig 157 B, ours 162 B, 48 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FC52 T1NthName: orig 89 B, ours 94 B, 44 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FCAB T1FindCode: orig 35 B, ours 39 B, 14 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0B02 T1_GetGlyph: orig 388 B, ours 338 B, 188 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0CB3 T1GetIntArray: orig 125 B, ours 134 B, 78 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089F6F3 ParseFixed: orig helper copy B, ours 213 B, 68 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0D8A T1GetFixedArray: orig 123 B, ours 132 B, 73 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0E05 T1ReadMatrix: orig 270 B, ours 260 B, 152 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0F8F T1ReadInfo: orig 728 B, ours 738 B, 264 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A1267 T1GlyphProc: orig 52 B, ours 54 B, 18 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A129B T1ReadSubrs: orig 241 B, ours 244 B, 122 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A138C T1NameMatch: orig 184 B, ours 215 B, 112 diff lines; whole function from 0x8A138C (22 byte head belongs to it); hash name-match callback
// NM 008A145A T1ReadCharStrings: orig 986 B, ours 999 B, 348 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A1834 New_T1Font: orig 195 B, ours 200 B, 128 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// T2K Type 1 font parser (t1.c, names inferred from the public T2K source). Statics take register
// arguments in the original, so they sit in this file with their callers.
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
struct InputStream { uchar *privateBase; int (*ReadToRamFunc)(void *, uchar *, unsigned long, unsigned long); char pad[0x230]; uchar f238; };
struct GlyphClass { char pad[0x24]; long *f24; long f28; long f2c; char pad30[4]; short f34; short numPts; char pad3a[10]; short *y; short *x; };
struct T1Font {
	tsiMemObject *mem;      // 0
	long f4;
	uchar *buf;             // +8
	long end;               // +0xc
	long off;               // +0x10
	long end2;              // +0x14
	long f18, f1c, f20;
	char pad24[4];
	short lenIV;            // +0x28
	char pad2a[2];
	uchar *f2c;             // +0x2c
	short numGlyphs;        // +0x30
	char pad32[2];
	ushort *codes;          // +0x34
	ushort *codes2;         // +0x38
	uchar **charStr;        // +0x3c
	short numSubrs;         // +0x40
	char pad42[2];
	uchar **subrs;          // +0x44
	short f48;              // +0x48
	char pad4a[0xcc - 0x4a];
	long fcc, fd0;
	long arrD4[16];         // +0xd4
	long arr114[14];        // +0x114
	long f14c, f150, f154, f158;
	long arr15c[12];        // +0x15c
	long f18c;
	long arr190[12];        // +0x190
	long f1c0, f1c4, f1c8;
	GlyphClass *glyph;      // +0x1cc
	char pad1d0[8];
	long f1d8, f1dc, f1e0, f1e4, f1e8, f1ec, f1f0, f1f4, f1f8, f1fc, f200;
	long m204, m208, m20c, m210;
	long f214;
	short f218, f21a;
	struct HashObj { char pad[0x24]; long *f24; long f28; long f2c; } *hash;   // +0x21c
	long f220;
};
struct EncEntry { ushort code, a, b; char pad[6]; const char *name; };
extern EncEntry g_encTable[0x120];   // 0x00AC56F8

void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *p, long size);   // 0x0089A714
void tsi_Assert(tsiMemObject *t, int code);   // 0x0089A578
uchar *ReadAllBytes(InputStream *in);   // 0x0089AB51
GlyphClass *NewEmptyGlyph(tsiMemObject *mem, long a, long b, long c, long d);   // 0x008A2E14
void GlyphPostA(GlyphClass *g);   // 0x008A2806
void GlyphPostB();   // 0x0089F5C3
void DeleteGlyph(GlyphClass *g);   // 0x008A2C7D
void *NewNameHash(tsiMemObject *mem, long n, void *cb, T1Font *t);   // 0x008A1F0E
void HashAdd(void *h, long idx, long code, const char *name);   // 0x008A20FB
int HashFind(void *h, long idx, long *out);   // 0x008A1FEA
int T1_GetInt(T1Font *t, const char *key, int dflt);   // 0x008A0C86
long T1_GetFixed(T1Font *t, const char *key, long dflt);   // 0x008A0D5D
int T1_GetBool(T1Font *t, const char *key, int dflt);   // 0x008A0D30
ushort T1_CharToGlyph(T1Font *t, ushort code);   // 0x008A0A72
void T1Interp(T1Font *t, uchar *code, int len, int zero, long a, long b);   // 0x0089FCCE (/GL in the original)
int T1NameMatch(T1Font *t, const char *name, ushort idx);

#pragma code_seg(".text$0089F6B3")
static short ParseInt(const uchar *s)
{
	ushort v = 0;
	uchar c = *s;
	while (!(c >= 0x30 && c <= 0x39) && c != 0x2D) {
		s++;
		c = *s;
	}
	if (c == 0x2D)
		s++;
	while (*s >= 0x30 && *s <= 0x39) {
		v = v * 10 + *s - 0x30;
		s++;
	}
	return c == 0x2D ? -(short)v : (short)v;
}

#pragma code_seg(".text$0089F83B")
static uchar T1Decrypt(ushort *r, uchar c)
{
	uchar p = c ^ (*r >> 8);
	*r = (ushort)((c + *r) * 52845 + 22719);
	return p;
}

#pragma code_seg(".text$0089F861")
static short T1ParseBack(const uchar *p)
{
	short n = 0;
	p++;
	while (*p == 0x20)
		p--;
	while (*p >= 0x30 && *p <= 0x39)
		p--;
	p++;
	while (*p >= 0x30) {
		if (*p > 0x39)
			break;
		n = n * 10 + *p - 0x30;
		p++;
	}
	return n;
}

#pragma code_seg(".text$0089F896")
static int T1IsHex(uchar c)
{
	if (c >= 0x30 && c <= 0x39) return 1;
	if (c >= 0x41 && c <= 0x46) return 1;
	if (c >= 0x61 && c <= 0x66) return 1;
	return 0;
}

#pragma code_seg(".text$0089F8B5")
static int T1Decode(uchar *buf, int len)
{
	ushort k1 = 0xD971;
	ushort k2;
	long cnt = 0;
	uchar h1 = 0, h2 = 0, h3;
	int i = 0, pos;
	uchar c;
	if (T1IsHex(buf[0]) && T1IsHex(buf[1]) && T1IsHex(buf[2]) && T1IsHex(buf[3])) {
		pos = 0;
		if (len > 0) {
			for (;;) {
				uchar a, b, v, oldh;
				do { a = buf[pos++]; } while (a == 0x20 || a == 0xa || a == 0xd || a == 9);
				do { b = buf[pos++]; } while (b == 0x20 || b == 0xa || b == 0xd || b == 9);
				a = a <= 0x39 ? a - 0x30 : (a <= 0x46 ? a - 0x37 : a - 0x57);
				b = b <= 0x39 ? b - 0x30 : (b <= 0x46 ? b - 0x37 : b - 0x57);
				v = (a << 4) | b;
				oldh = h1;
				h1 = h2;
				h2 = h3;
				c = T1Decrypt(&k1, v);
				if ((short)cnt) {
					cnt += 0xffff;
					c = T1Decrypt(&k2, c);
				} else if (oldh == 0x20 && c == oldh) {
					if ((h1 == 0x52 && h2 == 0x44) || (h1 == 0x2d && h2 == 0x7c)) {
						cnt = T1ParseBack(buf + i - 4);
						k2 = 0x10ea;
					}
				}
				buf[i] = c;
				h3 = c;
				i++;
				if (pos >= len)
					break;
			}
		}
		len = pos;
	} else {
		for (; i < len; i++) {
			uchar oldh = h1;
			h1 = h2;
			h2 = h3;
			c = T1Decrypt(&k1, buf[i]);
			if ((short)cnt) {
				cnt += 0xffff;
				c = T1Decrypt(&k2, c);
			} else if (oldh == 0x20 && c == oldh) {
				if ((h1 == 0x52 && h2 == 0x44) || (h1 == 0x2d && h2 == 0x7c)) {
					cnt = T1ParseBack(buf + i - 4);
					k2 = 0x10ea;
				}
			}
			buf[i] = c;
			h3 = c;
		}
	}
	return len;
}

#pragma code_seg(".text$0089FAA5")
static uchar *T1Find(T1Font *t, const uchar *needle, int start, int end)
{
	uchar *found = 0;
	uchar *base = t->buf;
	unsigned int n = strlen((const char *)needle);
	int i;
	for (i = start; i < end; i++) {
		unsigned int j;
		if (needle[0] != base[i])
			continue;
		for (j = 1; j < n; j++)
			if (needle[j] != *(base + i + j))
				break;
		if (j >= n) {
			found = base + i + j;
			break;
		}
	}
	return found;
}

#pragma code_seg(".text$0089FAF7")
static void T1Init(T1Font *t, uchar *data, int size, int flags)
{
	uchar *p;
	t->f4 = (long)data;
	t->buf = data;
	t->end = size;
	t->off = size;
	p = T1Find(t, (const uchar *)"ntfile eexec", 0, size);
	t->off = 0;
	if (p) {
		while (*p == 0xd || *p == 0xa)
			p++;
		t->off = p - t->buf;
	}
	if (flags == 0x14 && t->off > 0)
		t->end = T1Decode(t->buf + t->off, size - t->off) + t->off;
}

#pragma code_seg(".text$0089FB5A")
static ushort T1LookupEnc(ushort *outA, const char *name, ushort *outB, ushort *outIdx)
{
	unsigned int i;
	const char **p = &g_encTable[0].name;
	*outA = 0xffff;
	for (i = 0; i < 0x120; i++, p += 4) {
		if (strcmp(*p, name) == 0) {
			EncEntry *e = &g_encTable[i];
			*outA = e->a;
			*outB = e->b;
			*outIdx = (ushort)i;
			return e->code;
		}
	}
	return 0xffff;
}

#pragma code_seg(".text$0089FBB5")
static ushort T1FindGlyphName(T1Font *t, const char *name, ushort *outIdx)
{
	uchar *p = t->f2c;
	int cnt = (short)ParseInt(p);
	int i;
	int v;
	int nlen = strlen(name);
	i = 0;
	if (cnt > 0) {
		do {
			uchar *q = T1Find(t, (const uchar *)"dup ", p - t->buf, t->end);
			int k;
			if (!q)
				break;
			v = ParseInt(q);
			while (*q != 0x2f)
				q++;
			q++;
			k = 0;
			while (q[k] >= 0x21)
				k++;
			if (k == nlen && strncmp((const char *)q, name, nlen) == 0) {
				*outIdx = (ushort)i;
				return (ushort)v;
			}
			p = q;
			i++;
		} while (i < cnt);
	}
	return 0xffff;
}

#pragma code_seg(".text$0089FC52")
static uchar *T1NthName(T1Font *t, int idx)
{
	uchar *p = t->f2c;
	int cnt = (short)ParseInt(p);
	int i = 0;
	if (cnt > 0) {
		do {
			p = T1Find(t, (const uchar *)"dup ", p - t->buf, t->end);
			if (!p)
				return 0;
			while (*p != 0x2f)
				p++;
			p++;
			if (i == idx)
				return p;
			i++;
		} while (i < cnt);
	}
	return 0;
}

#pragma code_seg(".text$0089FCAB")
unsigned short T1FindCode(T1Font *t, unsigned short code)
{
	int n = t->numGlyphs;
	unsigned short *a = t->codes2;
	int i = 0;
	if (n > 0) {
		for (; i < n; i++)
			if (a[i] == code)
				break;
	}
	return (unsigned short)i;
}

#pragma code_seg(".text$008A0B02")
GlyphClass *T1_GetGlyph(T1Font *t, ushort idx, short *outA, short *outB, long work, long limit)
{
	int n = t->numGlyphs;
	GlyphClass *g = NewEmptyGlyph(t->mem, 0, 0, 0, 0);
	short *x;
	short *y;
	short mx;
	int i, np, mid, adv;
	t->glyph = g;
	g->f34 = 3;
	t->f48 = 0;
	if (idx < n) {
		uchar *cs = t->charStr[idx];
		if (cs) {
			int len = (short)T1ParseBack(cs - 5) - t->lenIV;
			uchar *code = cs + t->lenIV;
			t->f18 = 0;
			t->f1c = 0;
			t->f20 = 0;
			if (work)
				T1Interp(t, code, len, 0, work, limit);
			else
				T1Interp(t, code, len, 0, 0, 0);
		}
	}
	GlyphPostA(t->glyph);
	g = t->glyph;
	x = g->x;
	y = g->y;
	np = g->numPts;
	x[np] = 0;
	y[np] = 0;
	x[np + 1] = (short)t->f1dc;
	y[np + 1] = (short)t->f1d8;
	*outA = (short)t->f1d8;
	mid = (y[np + 1] + y[np]) >> 1;
	mx = x[0];
	for (i = 1; i < np; i++)
		if (x[i] > mx)
			mx = x[i];
	adv = (ushort)t->f1e0;
	x[np + 2] = mx + adv / 10;
	y[np + 2] = mid;
	x[np + 3] = x[np + 2] - adv;
	y[np + 3] = mid;
	*outB = (short)adv;
	t->glyph = 0;
	GlyphPostB();
	return g;
}

#pragma code_seg(".text$008A0CB3")
static int T1GetIntArray(T1Font *t, const char *key, int max, long *out)
{
	uchar *p = T1Find(t, (const uchar *)key, 0, t->end2);
	int n = 0;
	int i = 0;
	if (p) {
		while (*p != 0x5b && i < 0x20) {
			i++;
			p++;
		}
		p++;
		while (n < max) {
			if (*p == 0x20 && i < 0x200) {
				do {
					i++;
					p++;
				} while (*p == 0x20 && i < 0x200);
			}
			if (*p == 0x5d)
				break;
			out[n] = (short)ParseInt(p);
			n++;
			while (*p != 0x20 && i < 0x200) {
				i++;
				if (*p == 0x5d)
					break;
				p++;
			}
		}
	}
	return n;
}

#pragma code_seg(".text$0089F6F3")
long FixDiv16(long a, long b);   // 0x008A1D6C
static long ParseFixed(const uchar *s, int expAdj)
{
	unsigned long v = 0;
	uchar c = *s;
	long result;
	uchar first;
	while (!(c >= 0x30 && c <= 0x39) && c != 0x2D && c != 0x2E) {
		s++;
		c = *s;
	}
	first = c;
	if (c == 0x2D)
		s++;
	while (*s >= 0x30 && *s <= 0x39) {
		v = v * 10 + *s - 0x30;
		s++;
	}
	result = v << 16;
	if (*s == 0x2E) {
		long scale = 1;
		long frac = 0;
		int e;
		s++;
		while (*s >= 0x30 && *s <= 0x39) {
			if (scale < 100000000) {
				scale *= 10;
				frac = frac * 10 + *s - 0x30;
			}
			s++;
		}
		if (*s == 0x45 || *s == 0x65)
			e = ParseInt(s + 1);
		else
			e = 0;
		e += expAdj;
		if (e > 0) {
			while (e--)
				frac *= 10;
		} else if (e < 0) {
			e = -e;
			while (e--)
				scale *= 10;
		}
		result += FixDiv16(frac, scale);
	}
	return first == 0x2D ? -result : result;
}

#pragma code_seg(".text$008A0D8A")
static int T1GetFixedArray(T1Font *t, const char *key, int max, long *out)
{
	uchar *p = T1Find(t, (const uchar *)key, 0, t->end2);
	int n = 0;
	int i = 0;
	if (p) {
		while (*p != 0x5b && i < 0x20) {
			i++;
			p++;
		}
		n = 0;
		p++;
		while (n < max) {
			if (*p == 0x20 && i < 0x200) {
				do {
					i++;
					p++;
				} while (*p == 0x20 && i < 0x200);
			}
			if (*p == 0x5d)
				break;
			out[n] = ParseFixed(p, 0);
			n++;
			while (*p != 0x20 && i < 0x200) {
				i++;
				p++;
			}
		}
	}
	return n;
}

#pragma code_seg(".text$008A0E05")
void T1ReadMatrix(T1Font *t)
{
	uchar *p;
	int i = 0;
	t->m204 = 0x10000;
	t->m210 = 0x10000;
	t->m208 = 0;
	t->m20c = 0;
	p = T1Find(t, (const uchar *)"/FontMatrix ", 0, t->end2);
	if (p) {
		while (*p != 0x5b && i < 0x100) {
			i++;
			p++;
		}
		p++;
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m204 = ParseFixed(p, 3);
		while (*p != 0x20 && i < 0x100) {
			i++;
			p++;
		}
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m20c = ParseFixed(p, 3);
		while (*p != 0x20 && i < 0x100) {
			i++;
			p++;
		}
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m208 = ParseFixed(p, 3);
		while (*p != 0x20 && i < 0x100) {
			i++;
			p++;
		}
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m210 = ParseFixed(p, 3);
	}
}

#pragma code_seg(".text$008A0F8F")
static void T1ReadInfo(T1Font *t)
{
	short a, b;
	GlyphClass *g;
	ushort ci;
	t->fd0 = 0;
	t->fcc = T1GetFixedArray(t, "/WeightVector", 0x10, t->arrD4);
	t->f14c = (short)T1GetIntArray(t, "/BlueValues", 0xe, t->arr114);
	t->f150 = (short)T1_GetInt(t, "/BlueFuzz ", 1);
	t->f158 = T1_GetFixed(t, "/BlueScale ", 0xb35);
	t->f154 = (short)T1_GetInt(t, "/BlueShift ", 7);
	t->f18c = (short)T1GetIntArray(t, "/StemSnapH", 0xc, t->arr15c);
	t->f1c0 = (short)T1GetIntArray(t, "/StemSnapV", 0xc, t->arr190);
	t->f1c4 = (short)T1_GetInt(t, "/StdHW ", 0);
	t->f1c8 = (short)T1_GetInt(t, "/StdVW ", 0);
	t->f1e0 = (short)T1_GetInt(t, "/em ", 1000);
	t->f1e4 = 0;
	t->f1e8 = (short)T1_GetInt(t, "/ascent ", 0x7fff);
	t->f1ec = -(short)T1_GetInt(t, "/descent ", -0x7fff);
	t->f1fc = (short)T1_GetInt(t, "/UnderlinePosition ", 0);
	t->f200 = (short)T1_GetInt(t, "/UnderlineThickness ", 0);
	T1ReadMatrix(t);
	t->f1f8 = T1_GetFixed(t, "/ItalicAngle ", 0);
	t->f214 = T1_GetBool(t, "/isFixedPitch ", 0);
	if (t->f1e8 == 0x7fff) {
		ci = T1_CharToGlyph(t, 0x66);
		if (ci != 0) {
			g = T1_GetGlyph(t, ci, &a, &b, 0, -1);
			if (g) {
				short m = g->x[0];
				int i;
				for (i = 1; i < g->numPts; i++)
					if (g->x[i] > m)
						m = g->x[i];
				t->f1e8 = m;
				DeleteGlyph(g);
			}
		}
	}
	if (t->f1ec == 0x7fff) {
		ci = T1_CharToGlyph(t, 0x67);
		if (ci != 0) {
			g = T1_GetGlyph(t, ci, &a, &b, 0, -1);
			if (g) {
				short m = g->x[0];
				int i;
				for (i = 1; i < g->numPts; i++)
					if (g->x[i] < m)
						m = g->x[i];
				t->f1ec = m;
				DeleteGlyph(g);
			}
		}
	}
	t->f1f4 = t->f1e0;
	t->f1e4 = 0x20;
	if (t->f1e8 == 0x7fff)
		t->f1e8 = 0x2ee;
	if (t->f1ec == 0x7fff)
		t->f1ec = -0xfa;
	t->f1f0 = t->f1ec - t->f1e8 + t->f1f4;
	if (t->f1f0 < 0)
		t->f1f0 = 0;
}

#pragma code_seg(".text$008A1267")
ushort T1GlyphProc(T1Font *t, ushort idx)
{
	short a, b;
	long r = 0;
	GlyphClass *g = T1_GetGlyph(t, idx, &a, &b, 0, -1);
	if (g) {
		r = a;
		DeleteGlyph(g);
	}
	return (ushort)r;
}

#pragma code_seg(".text$008A129B")
static void T1ReadSubrs(T1Font *t)
{
	long end = t->end;
	uchar *p;
	t->numSubrs = 0;
	t->subrs = 0;
	p = T1Find(t, (const uchar *)"/Subrs ", t->off, end);
	if (p) {
		int i, k;
		long cur;
		t->numSubrs = (short)ParseInt(p);
		t->subrs = (uchar **)tsi_AllocMem(t->mem, t->numSubrs * 4);
		for (i = 0; i < t->numSubrs; i++)
			t->subrs[i] = 0;
		k = 0;
		cur = p - t->buf;
		if (t->numSubrs > 0) {
			do {
				uchar *q = T1Find(t, (const uchar *)"dup ", cur, end);
				uchar *r;
				int idx = (short)ParseInt(q);
				cur = q - t->buf;
				r = T1Find(t, (const uchar *)"RD ", cur, cur + 0x10);
				if (!r) {
					r = T1Find(t, (const uchar *)"-| ", cur, cur + 0x10);
				}
				cur = (short)T1ParseBack(r - 5) + (r - t->buf);
				t->subrs[idx] = r;
				k++;
			} while (k < t->numSubrs);
		}
	}
}

#pragma code_seg(".text$008A138C")
int T1NameMatch(T1Font *t, const char *name, ushort idx)
{
	uchar len = 0;
	const uchar *p = 0;
	if (idx == 0xfffe)
		return 0;
	if (*t->f2c >= 0x30 && *t->f2c <= 0x39) {
		if (idx < (short)ParseInt(t->f2c)) {
			p = T1NthName(t, idx);
			if (p) {
				len = 0;
				while (p[len] >= 0x21)
					len++;
				goto cmp;
			}
		}
	} else if (idx < 0x120) {
		p = (const uchar *)g_encTable[idx].name;
		if (p) {
			len = strlen((const char *)p);
			goto cmp;
		}
	}
	if (t->hash->f24) {
		long v = 0;
		return HashFind(t->hash, idx, &v);
	}
cmp:
	if ((int)strlen(name) != len)
		return 0;
	if (strncmp(name, (const char *)p, len) != 0)
		return 0;
	return 1;
}

#pragma code_seg(".text$008A145A")
static void T1ReadCharStrings(T1Font *t)
{
	uchar *buf = t->buf;
	long end = t->end;
	uchar isI = 0;
	uchar digitEnc;
	uchar *p;
	long enc;
	int i;
	uchar hist1, hist2, hist3;
	long cnt, gi, pos;
	uchar *namePtr;
	t->f2c = T1Find(t, (const uchar *)"/Encoding ", 0, end);
	if (*t->f2c >= 0x30 && *t->f2c <= 0x39) {
		digitEnc = 1;
	} else {
		digitEnc = 0;
		if (*t->f2c == 0x53)
			isI = 0;
		else if (*t->f2c == 0x49)
			isI = 1;
	}
	p = T1Find(t, (const uchar *)"/CharStrings ", t->off, t->end);
	if (!p)
		tsi_Assert(t->mem, 0x2729);
	t->end2 = p - t->buf;
	t->numGlyphs = (short)ParseInt(p);
	if (digitEnc)
		enc = ParseInt(t->f2c);
	else
		enc = 0x100;
	t->codes = (ushort *)tsi_AllocMem(t->mem, t->numGlyphs * 2);
	t->codes2 = (ushort *)tsi_AllocMem(t->mem, t->numGlyphs * 2);
	t->charStr = (uchar **)tsi_AllocMem(t->mem, t->numGlyphs * 4);
	t->hash = (T1Font::HashObj *)NewNameHash(t->mem, t->numGlyphs, (void *)T1NameMatch, t);
	for (i = 0; i < t->numGlyphs; i++) {
		t->codes[i] = 0xffff;
		t->codes2[i] = 0xffff;
		t->charStr[i] = 0;
	}
	t->f218 = 0;
	t->f21a = 0xff;
	t->f214 = 0;
	t->hash->f28 = (ushort)enc;
	hist1 = 0;
	hist2 = 0;
	hist3 = 0;
	cnt = 0;
	gi = 0;
	namePtr = 0;
	pos = p - t->buf;
	while (pos < end) {
		uchar c, old;
		old = hist1;
		hist1 = hist2;
		hist2 = hist3;
		c = buf[pos];
		hist3 = c;
		if (cnt) {
			cnt--;
		} else if (c == 0x2f) {
			namePtr = buf + pos + 1;
		} else if (old == 0x20 && c == old && ((hist1 == 0x52 && hist2 == 0x44) || (hist1 == 0x2d && hist2 == 0x7c))) {
			uchar *q = namePtr;
			int k = 0;
			long tmpA = 0;
			long tmpB;
			ushort tmpC;
			ushort *o2;
			long esiV;
			cnt = (short)T1ParseBack(buf + pos - 4);
			while (*q >= 0x21 && k < 0x3f) {
				q++;
				k++;
			}
			*q = 0;
			t->charStr[gi] = buf + pos + 1;
			o2 = &t->codes2[gi];
			if (digitEnc) {
				ushort r;
				T1LookupEnc(o2, (const char *)namePtr, (ushort *)&tmpB, (ushort *)&tmpC);
				tmpA = 0xfffe;
				t->codes[gi] = T1FindGlyphName(t, (const char *)namePtr, (ushort *)&tmpA);
				r = t->codes[gi];
				if (r == 0xffff || r == 0xfff5) {
					esiV = enc++;
					t->codes[gi] = (ushort)esiV;
					goto addEnc;
				}
				esiV = tmpA;
				goto lookup;
			} else {
				tmpC = 0xfffe;
				t->codes[gi] = T1LookupEnc(o2, (const char *)namePtr, (ushort *)&tmpB, (ushort *)&tmpC);
				if (!isI)
					t->codes[gi] = t->codes2[gi];
				if (isI)
					t->codes[gi] = (ushort)tmpB;
				if (t->codes[gi] == 0xffff || t->codes[gi] == 0xfff5) {
					tmpC = (ushort)enc;
					t->codes[gi] = (ushort)enc;
					enc++;
					tmpA = 1;
				}
				t->codes2[gi] = t->codes[gi];
				esiV = tmpC;
				if (tmpA) {
				addEnc:
					if (!t->hash->f24)
						t->hash->f24 = (long *)tsi_AllocMem(t->mem, t->numGlyphs * 8);
					t->hash->f24[t->hash->f2c * 2] = (long)namePtr;
					((ushort *)t->hash->f24)[t->hash->f2c * 4 + 2] = (ushort)esiV;
					((ushort *)t->hash->f24)[t->hash->f2c * 4 + 3] = (ushort)gi;
					t->hash->f2c++;
					goto next;
				}
			}
		lookup:
			HashAdd(t->hash, esiV, t->codes[gi], (const char *)namePtr);
		next:
			gi++;
			if (gi >= t->numGlyphs)
				break;
		}
		pos++;
	}
	if (t->hash->f24)
		t->hash->f24 = (long *)tsi_ReAllocMem(t->mem, t->hash->f24, t->hash->f2c * 8);
	if ((ushort)enc > (ushort)(t->f21a + 1))
		t->f21a = (short)(enc - 1);
}

#pragma code_seg(".text$008A1834")
T1Font *New_T1Font(tsiMemObject *mem, InputStream *in, long size)
{
	T1Font *t = (T1Font *)tsi_AllocMem(mem, 0x224);
	uchar *data;
	t->mem = mem;
	t->glyph = 0;
	t->buf = 0;
	t->end = 0;
	data = ReadAllBytes(in);
	if (in->f238 == 0) {
		T1Init(t, data, size, 0x14);
		if (in->privateBase == 0) {
			if (in->ReadToRamFunc != 0)
				in->f238 = 1;
		} else if (in->ReadToRamFunc == 0)
			in->f238 = 1;
	} else {
		t->f4 = (long)data;
		t->buf = data;
		t->end = size;
		t->off = T1Find(t, (const uchar *)"ntfile eexec", 0, size) - t->buf;
	}
	t->end2 = t->end;
	t->codes = 0;
	t->codes2 = 0;
	t->charStr = 0;
	t->subrs = 0;
	t->off = 0;
	T1ReadCharStrings(t);
	T1ReadSubrs(t);
	t->lenIV = (short)T1_GetInt(t, "/lenIV ", 4);
	T1ReadInfo(t);
	return t;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 0089FAA5 0089FBB5 0089FC52 008A0E05 008A129B
// needs-merge-with: src/o1/_unsorted/D2_t1ok.cpp
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft parsed the first matrix value at the '[' character: the asm skips the '[' and the following spaces (p++ then while (*p == ' ' && i < 0x100)) before ParseFixed
// improves: 008A0E05
// needs-merge-with: src/o1/_unsorted/D2_t1ok.cpp
