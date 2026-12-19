// flags: o1
// T2K font scaler: t2kstrm.c (InputStream; names follow the public T2K source).
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad_0xad20d[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
void tsi_EmergencyShutDown(tsiMemObject *t);
void tsi_DeleteMemhandler(tsiMemObject *t);
struct T1Fnt { char pad_0xad[0x220]; long f220; };
struct sfntClass {
	void *dir;                      // +0
	char pad_0xad04[0x1c];
	T1Fnt *t1;                      // +0x20
	struct GlyphCache *glyphCache; // +0x24
	void *cacheMem;                 // +0x28
	long f2c;                       // +0x2c
	char pad_0x30[0x8c - 0x30];
	void *f8c;                      // +0x8c
	char pad_0x90[0xb0 - 0x90];
	long fb0;                       // +0xb0
	long pad_b4;
	long fb8;                       // +0xb8
	long fbc;                       // +0xbc
	char pad_0xc0[0xd0 - 0xc0];
	long numGlyphs;                 // +0xd0
};
// TODO(layout): cached glyph bitmap record (fields named by offset)
struct GlyphEntry {
	void *bits;                     // +0x00
	long f04;
	unsigned short glyphIndex;      // +0x08
	unsigned short size1;           // +0x0a
	unsigned short size2;           // +0x0c
	char pad_0x0e[5];
	unsigned char flags;            // +0x13
	char pad_0x14[2];
	unsigned short f16;             // +0x16
	unsigned short f18;             // +0x18
	short f1a;                      // +0x1a
	short f1c;                      // +0x1c
	unsigned short f1e;             // +0x1e
	short f20;                      // +0x20
	short f22;                      // +0x22
	unsigned short f24;             // +0x24
	short pad_0x26;
	long f28;                       // +0x28
	void *f2c;                      // +0x2c
	unsigned char *baseAddr;        // +0x30
	unsigned long size;             // +0x34
};
struct GlyphCache { char pad_0x0[0xc]; GlyphEntry entry; };
typedef void *(*T2KAllocProc)(void *ctx, unsigned long size);
struct T2KAux { tsiMemObject *mem; long a, b, c; void *f10; };
struct T2K;
struct T2K {
	unsigned long stamp1;           // +0
	tsiMemObject *mem;              // +4
	char pad_0xad08[0x10];
	T2KAux *f18;                    // +0x18
	long f1c;                       // +0x1c
	void *allocCtx;                 // +0x20
	T2KAllocProc f24;               // +0x24
	long f28, f2c;
	long own118;                    // +0x30
	char pad_0x34[0xc];
	void (*cb)(T2K *, long);        // +0x40
	long cbarg;                     // +0x44
	long f48;                       // +0x48
	long pad_0x4c;
	void *f50;
	void *f54;
	char pad_0x58[0xcc - 0x58];
	long fcc;
	long fd0, fd4, fd8, fdc, fe0, fe4;
	long fe8;
	long fec, ff0, ff4, ff8, ffc, f100;
	void *glyph;                    // +0x104
	unsigned short f108;            // +0x108
	short pad_0x10a;
	long f10c, f110, f114;
	unsigned char *buf118;          // +0x118
	void *buf11c;                   // +0x11c
	long f120;
	unsigned short f124;            // +0x124
	short pad_0x126;
	unsigned short f128;            // +0x128
	short pad_0x12a;
	char pad_0x12c[0x178 - 0x12c];
	long f178;
	char pad_0xad17c[4];
	sfntClass *font;                // +0x180
	long f184;
	unsigned long stamp2;           // +0x188
};
unsigned short sfnt_CharToGlyph(sfntClass *t, unsigned short ch);
unsigned short sfnt_T1Func(sfntClass *t, unsigned short x);
void *T1_8A0F13(void *t1, long a, long b);
void sfnt_C267(sfntClass *f, long a, long b, void **p, void **q);
unsigned short CharToGlyph_89d5d9(sfntClass *font, unsigned short ch);
void SbitCache_8a8a8c(GlyphCache *cache, void *mem, long fbc, unsigned short glyphIndex, unsigned short size1, unsigned short size2, GlyphEntry *e);
void SbitRender_8a96bc(GlyphCache *cache, void *mem, GlyphEntry *e, long fbc, long f2c, unsigned char grey, int zero, int maxGrey);
void T2K_E2DA(T2K *t, long code, int a, char x, char y, unsigned char grey, unsigned long cmd);
extern "C" void Done_8a2c7d(void *g);
struct T2KRec {
	char pad_u1[4];
	tsiMemObject *mem;     // +4
	char pad_0x8[0x30 - 8];
	int own118;            // +0x30
	int own11c;            // +0x34
	char pad_0x38[0x104 - 0x38];
	void *glyph;           // +0x104
	char pad_0x108[0x118 - 0x108];
	void *buf118;          // +0x118
	void *buf11c;          // +0x11c
};
#pragma code_seg(".text$0089E1F5")
static void T2K_Release(int level, T2KRec *t)
{
	Done_8a2c7d(t->glyph);
	t->glyph = 0;
	if (level > 0) {
		if (t->buf118 != 0 && t->own118 != 0) {
			if (t->buf118 == t->mem->cache[5])
				t->mem->cacheInUse[5] = 1;
			else
				tsi_DeAllocMem(t->mem, t->buf118);
			t->buf118 = 0;
			if (level > 99 && t->mem->cacheSize[5] > 0x100) {
				tsi_DeAllocMem(t->mem, t->mem->cache[5]);
				t->mem->cache[5] = 0;
				t->mem->cacheSize[5] = 0;
				t->mem->cacheInUse[5] = 1;
			}
		}
		if (t->buf11c != 0 && t->own11c != 0) {
			tsi_DeAllocMem(t->mem, t->buf11c);
			t->buf11c = 0;
		}
	}
}
#pragma code_seg(".text$0089E29E")
void T2K_ReleaseSafe(T2KRec *t, int level, int *err)
{
	if ((*err = setjmp(t->mem->env)) == 0)
		T2K_Release(level, t);
	else
		tsi_EmergencyShutDown(t->mem);
}
#pragma code_seg(".text$0089EFD1")
static __declspec(noinline) int T2K_EFD1(unsigned short code, unsigned char grey, unsigned long cmd, T2K *t)
{
	int result = 0;
	GlyphCache *cache = t->font->glyphCache;
	void *cacheMem = t->font->cacheMem;
	if (t->f1c != 0 && cache != 0 && t->font->f2c != 0) {
		GlyphEntry *e = &cache->entry;
		unsigned short size1 = t->f124;
		unsigned short size2 = t->f128;
		unsigned short glyphIndex;
		if (cmd & 8)
			glyphIndex = code;
		else
			glyphIndex = CharToGlyph_89d5d9(t->font, code);
		if (e->glyphIndex == glyphIndex && size1 == e->size1 && size2 == e->size2 && e->bits != 0
			|| (SbitCache_8a8a8c(cache, cacheMem, t->font->fbc, glyphIndex, size1, size2, e),
			    e->glyphIndex == glyphIndex && size1 == e->size1 && size2 == e->size2 && e->bits != 0)) {
			result = 1;
			SbitRender_8a96bc(cache, cacheMem, e, t->font->fbc, t->font->f2c, grey, 0, t->f48 != 0 ? 0xff : 0x7e);
			t->buf118 = e->baseAddr;
			e->baseAddr = 0;
			t->own118 = 1;
			t->f108 = glyphIndex;
			if (t->f28 != 0) {
				unsigned char *p = (unsigned char *)t->f24(t->allocCtx, e->size);
				if (p != 0) {
					unsigned long n = e->size;
					for (unsigned long i = 0; i < n; i++)
						p[i] = t->buf118[i];
					tsi_DeAllocMem(t->mem, t->buf118);
					t->buf118 = p;
					t->own118 = 0;
				}
			}
			if (t->buf118 != 0) {
				t->fd0 = e->f1e;
				t->fd4 = 0;
				t->f114 = (long)e->f2c;
				e->f2c = 0;
				t->f10c = e->f18;
				t->f110 = e->f16;
				t->fcc = 1;
				t->fe4 = e->f1a << 6;
				t->fe0 = e->f1c << 6;
				t->fd8 = t->fd0 = e->f1e << 16;
				t->fdc = 0;
				t->fd4 = 0;
				t->fe8 = 1;
				t->f100 = e->f20 << 6;
				t->ffc = e->f22 << 6;
				t->ff8 = t->ff0 = e->f24 << 16;
				t->ff4 = 0;
				t->fec = 0;
				if (e->f28 != 0) {
					if ((e->flags & 1) == 0)
						t->fcc = 0;
					if ((e->flags & 2) == 0)
						t->fe8 = 0;
				}
				return result;
			}
		}
		result = 0;
	}
	return result;
}
#pragma code_seg(".text$0089F23B")
void T2K_RenderGlyph(T2K *t, long code, char xFrac, char yFrac, unsigned char grey, unsigned long cmd, int *errCode)
{
	unsigned long ucmd = cmd;
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0) {
		int one;
		if (t->mem->stamp2 != 0xAA005501) tsi_Assert(t->mem, 0x2723);
		t->font->fb0 = ucmd & 0x80;
		t->font->fb8 = grey;
		ucmd &= 0xFFFE;
		one = 1;
		t->f28 = (t->f24 != 0 && t->cb == 0 && (ucmd & 0x100) == 0) ? one : 0;
		t->f2c = ~(ucmd >> 8) & one;
		if (t->f178 != 0 && (ucmd & 2) != 0) {
			if (T2K_EFD1(code, grey, ucmd, t) != 0) {
				t->f120 = one;
				goto done;
			}
		}
		t->f120 = 0;
		T2K_E2DA(t, code, 0, xFrac, yFrac, grey, ucmd);
		t->fe8 = 0;
		t->fcc = one;
	done:
		if (t->cb != 0)
			t->cb(t, t->cbarg);
	} else {
		tsi_EmergencyShutDown(t->mem);
	}
}
#pragma code_seg(".text$0089F353")
void T2K_NewTransformation(T2K *t, long a, long b, int *errCode)
{
	sfntClass *font = t->font;
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0) {
		tsi_DeAllocMem(t->mem, t->f50);
		t->f50 = 0;
		tsi_DeAllocMem(t->mem, t->f54);
		t->f54 = 0;
		if (font->t1 != 0)
			t->f50 = T1_8A0F13(font->t1, a, b);
		else
			sfnt_C267(font, a, b, &t->f50, &t->f54);
	} else {
		tsi_EmergencyShutDown(t->mem);
	}
}
#pragma code_seg(".text$0089F3E6")
void T2K_DeleteT2K(T2K *t, int *errCode)
{
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0) {
		T2KAux *x;
		if (t->stamp1 != 0x5A1234A5 || t->stamp2 != 0xA5FEDC5A)
			tsi_Assert(t->mem, 0x2717);
		T2K_Release(2, (T2KRec *)t);
		tsi_DeAllocMem(t->mem, t->font->f8c);
		t->font->f8c = 0;
		tsi_DeAllocMem(t->mem, t->f50);
		tsi_DeAllocMem(t->mem, t->f54);
		x = t->f18;
		if (x != 0) {
			tsi_DeAllocMem(x->mem, x->f10);
			tsi_DeAllocMem(x->mem, x);
		}
		tsi_DeleteMemhandler(t->mem);
		tsi_DeAllocMem(t->mem, t);
	} else {
		tsi_EmergencyShutDown(t->mem);
	}
}
#pragma code_seg(".text$0089F4B2")
unsigned short T2K_GetGlyphIndex(T2K *t, unsigned short ch, int *errCode)
{
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0)
		return sfnt_CharToGlyph(t->font, ch);
	tsi_EmergencyShutDown(t->mem);
	return 0;
}
#pragma code_seg(".text$0089F4F3")
long T2K_GetT1Value(T2K *t, unsigned short x, int *errCode)
{
	long r;
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0)
		r = sfnt_T1Func(t->font, x);
	else
		tsi_EmergencyShutDown(t->mem);
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0089EFD1
// needs-merge-with: src/o1/_unsorted/T2K_api_ok.cpp
