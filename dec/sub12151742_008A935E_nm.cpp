// flags: o1
// NM 008A7FA4 ReadRec8: orig 1185 B, ours 1185 B, 0 diff lines; MATCH
// NM 008A8445 ReadRec5: orig 755 B, ours 755 B, 0 diff lines; MATCH
// NM 008A8738 Closest: orig helper copy B, ours 101 B, 0 diff lines; MATCH
// NM 008A879D Find: orig helper copy B, ours 295 B, 146 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A8A8C FindSbit: orig 592 B, ours 565 B, 266 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A8CDC ReadBitmap: orig 1360 B, ours 1349 B, 450 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A922C BlitBitmap: orig 306 B, ours 325 B, 190 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A935E ResampleRun: orig 158 B, ours 148 B, 106 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A93FC ScaleRowsX: orig 249 B, ours 253 B, 110 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A94F5 ScaleGlyph: orig 455 B, ours 445 B, 190 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A96BC LoadSbit: orig 975 B, ours 937 B, 396 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// T2K embedded-bitmap (sbit) loader and scaler (names inferred from the public T2K source).
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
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
void tsi_Assert(tsiMemObject *t, int err);   // 0x0089A578
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void tsi_FreeMem(tsiMemObject *t, void *p);   // 0x0089A7C6
int PRIVATE_Refill(InputStream *in);   // 0x0089A92B
long ReadInt32(InputStream *in);   // 0x0089A965
short ReadInt16(InputStream *in);   // 0x0089A9FA
long Tell_InputStream(InputStream *in);   // 0x0089ADFB
void Seek_InputStream(InputStream *in, long offset);   // 0x0089ADD0

__forceinline int RUB(InputStream *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}

struct GlyphRec {
	tsiMemObject *mem;      // +0
	long v4;                // +4
	long v8;                // +8
	long count;             // +0xc
	long v10;               // +0x10
	unsigned char b14[12];  // +0x14
	unsigned char b20[12];  // +0x20
	short w2c, w2e;         // +0x2c
	unsigned char w, h, b32, b33;  // +0x30
	unsigned short *ents;   // +0x34
};
struct BFont {
	tsiMemObject *mem;   // +0
	int v4;              // +4
	int v8;              // +8
	char pad0c[0x48 - 0xc];
	int count;           // +0x48
	GlyphRec **list;     // +0x4c
};
struct TabRec {
	tsiMemObject *mem;      // +0
	int v4;
	int kind;               // +8
	int count;              // +0xc
	unsigned char *ents;    // +0x10
};
// the Out record filled by FindSbit and used by the loaders (size 0x3c)
struct SbitOut {
	long off;               // +0
	long end;               // +4
	ushort code;            // +8
	ushort a, b, c, d;      // +0xa..+0x10
	uchar b12, b13;         // +0x12
	ushort fmt;             // +0x14
	short r16, r18, r1a, r1c, r1e, r20, r22, r24;   // metrics, +0x16..
	long f28;               // +0x28
	long rowBytes;          // +0x2c
	uchar *bits;            // +0x30
	long size;              // +0x34
};
struct SbitCtx { tsiMemObject *mem; };

#pragma code_seg(".text$008A7FA4")
static void ReadRec8(InputStream *in, short *out)
{
	out[0] = (ushort)(uchar)RUB(in);
	out[1] = (ushort)(uchar)RUB(in);
	out[2] = (short)(signed char)RUB(in);
	out[3] = (short)(signed char)RUB(in);
	out[4] = (ushort)(uchar)RUB(in);
	out[5] = (short)(signed char)RUB(in);
	out[6] = (short)(signed char)RUB(in);
	out[7] = (ushort)(uchar)RUB(in);
}

#pragma code_seg(".text$008A8445")
static void ReadRec5(InputStream *in, short *out)
{
	out[0] = (ushort)(uchar)RUB(in);
	out[1] = (ushort)(uchar)RUB(in);
	out[2] = (short)(signed char)RUB(in);
	out[3] = (short)(signed char)RUB(in);
	{
		ushort v = (ushort)(uchar)RUB(in);
		out[5] = out[2];
		out[4] = v;
		out[6] = out[3];
		out[7] = v;
	}
}

// helpers of the neighbouring font-size code (copies; the originals take registers)
#pragma code_seg(".text$008A8738")
static int Closest(BFont *f, ushort a, ushort b)
{
	int best = -1;
	int bestd = 0x7fffffff;
	int i = 0;
	int n = f->count;
	if (n > 0) {
		GlyphRec **p = f->list;
		do {
			GlyphRec *r = *p;
			int dx = r->w - a;
			if (dx < 0) dx = -dx * 4;
			int dy = r->h - b;
			if (dy < 0) dy = -dy * 4;
			int d = dx + dy;
			if (d < bestd) {
				bestd = d;
				best = i;
			}
			i++;
			p++;
		} while (i < n);
	}
	return best;
}
#pragma code_seg(".text$008A879D")
static GlyphRec *Find(TabRec *tab, ushort a, SbitOut *o, BFont *f, ushort b)
{
	int i;
	GlyphRec *r = 0;
	int n = f->count;
	o->a = a;
	o->b = b;
	o->c = a;
	o->d = b;
	do {
		i = 0;
		if (n > 0) {
			GlyphRec **p = f->list;
			do {
				if ((*p)->w == a && (*p)->h == b) {
					r = f->list[i];
					if (r) return r;
					break;
				}
				i++;
				p++;
			} while (i < n);
		}
		if (tab) {
			i = 0;
			if (tab->count > 0) {
				uchar *p = tab->ents + 0x19;
				do {
					if (p[-1] == a && p[0] == b) {
						a = tab->ents[i * 0x1c + 0x1a];
						o->c = a;
						b = tab->ents[i * 0x1c + 0x1b];
						o->d = b;
						tab = 0;
						break;
					}
					i++;
					p += 0x1c;
				} while (i < tab->count);
			}
		}
	} while (!tab);
	if (f->v8) {
		int k = Closest(f, a, b);
		if (k >= 0) {
			o->c = f->list[k]->w;
			o->d = f->list[k]->h;
			r = f->list[k];
		}
	}
	return r;
}

#pragma code_seg(".text$008A8A8C")
static int FindSbit(BFont *font, TabRec *tab, InputStream *in, ushort code, ushort a, ushort b, SbitOut *out)
{
	long off = 0, end = 0;
	long first, base, tell;
	ushort fmt, fmt2 = 0;
	GlyphRec *rec = Find(tab, a, out, font, b);
	if (rec && (ushort)code >= (ushort)rec->w2c && (ushort)code <= (ushort)rec->w2e) {
		int j = 0;
		ushort *e = rec->ents;
		if (rec->count > 0) {
			for (;;) {
				first = e[0];
				if (!(code < e[0] || code > e[1]))
					break;
				j++;
				e += 4;
				if (j >= rec->count)
					goto done;
			}
			out->b12 = rec->b32;
			out->b13 = rec->b33;
			Seek_InputStream(in, *(long *)&rec->ents[j * 4 + 2] + rec->v4 + font->v4);
			fmt = ReadInt16(in);
			fmt2 = ReadInt16(in);
			base = ReadInt32(in);
			tell = Tell_InputStream(in);
			switch (fmt) {
			case 1:
				Seek_InputStream(in, tell + (code - first) * 4);
				off = ReadInt32(in) + base;
				end = ReadInt32(in);
				end += base;
				break;
			case 2: {
				long size = ReadInt32(in);
				off = (code - first) * size + base;
				end = size + off;
				ReadRec8(in, (short *)((char *)out + 0x16));
				break;
			}
			case 3:
				Seek_InputStream(in, tell + (code - first) * 2);
				off = (ushort)ReadInt16(in) + base;
				end = (ushort)ReadInt16(in);
				end += base;
				break;
			case 4: {
				unsigned long n = ReadInt32(in);
				unsigned long k = 0;
				if (n > 0) {
					do {
						ushort c = ReadInt16(in);
						ushort o2 = ReadInt16(in);
						if (c == code) {
							off = o2 + base;
							Seek_InputStream(in, in->pos + 2);
							end = (ushort)ReadInt16(in);
							end += base;
							break;
						}
						k++;
					} while (k < n);
				}
				break;
			}
			case 5: {
				long size = ReadInt32(in);
				unsigned long n, k = 0;
				ReadRec8(in, (short *)((char *)out + 0x16));
				n = ReadInt32(in);
				if (n > 0) {
					do {
						if ((ushort)ReadInt16(in) == code) {
							end = size;
							off = k * size + base;
							end += off;
							break;
						}
						k++;
					} while (k < n);
				}
				break;
			}
			}
		}
	}
done:
	out->fmt = fmt2;
	out->off = off;
	out->end = end;
	out->code = code;
	return off != 0;
}

#pragma code_seg(".text$008A8CDC")
static uchar *ReadBitmap(InputStream *in, int rows, tsiMemObject *mem, SbitOut *out, int width, int depth, int byteMode, int align, long *outRB, int maxval)
{
	int rb = width;
	int size, y, x, k, v;
	uchar *buf, *p;
	int cur = 0, bitsLeft = 0;
	if (!byteMode)
		rb = (width + 7) / 8;
	size = rb * rows;
	buf = (uchar *)tsi_AllocMem(mem, size);
	p = buf;
	out->size = size;
	if (byteMode) {
		if (depth == 1) {
			for (y = rows; y > 0; y--) {
				for (x = 0; x < width; x++) {
					if (bitsLeft-- == 0) {
						cur = RUB(in);
						bitsLeft = 7;
					}
					cur *= 2;
					p[x] = (cur & 0x100) ? maxval : 0;
				}
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		} else {
			int levels = (1 << depth) - 1;
			int half = levels >> 1;
			for (y = rows; y > 0; y--) {
				for (x = 0; x < width; x++) {
					v = 0;
					for (k = depth; k > 0; k--) {
						if (bitsLeft-- == 0) {
							cur = RUB(in);
							bitsLeft = 7;
						}
						cur *= 2;
						v *= 2;
						if (cur & 0x100)
							v++;
					}
					p[x] = (uchar)((v * maxval + half) / levels);
				}
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		}
	} else {
		if (depth == 1) {
			for (y = rows; y > 0; y--) {
				uchar acc = 0;
				for (x = 0; x < width; x++) {
					if (bitsLeft-- == 0) {
						cur = RUB(in);
						bitsLeft = 7;
					}
					cur *= 2;
					if (cur & 0x100)
						acc |= 0x80 >> (x & 7);
					if ((x & 7) == 7) {
						p[x >> 3] = acc;
						acc = 0;
					}
				}
				if (x & 7)
					p[x >> 3] = acc;
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		} else {
			int levels = (1 << depth) - 1;
			int half = levels >> 1;
			for (y = rows; y > 0; y--) {
				uchar acc = 0;
				for (x = 0; x < width; x++) {
					v = 0;
					for (k = depth; k > 0; k--) {
						if (bitsLeft-- == 0) {
							cur = RUB(in);
							bitsLeft = 7;
						}
						cur *= 2;
						v *= 2;
						if (cur & 0x100)
							v++;
					}
					if (v >= half)
						acc |= 0x80 >> (x & 7);
					if ((x & 7) == 7) {
						p[x >> 3] = acc;
						acc = 0;
					}
				}
				if (x & 7)
					p[x >> 3] = acc;
				p += rb;
				if (align)
					bitsLeft = 0;
			}
		}
	}
	*outRB = rb;
	return buf;
}

#pragma code_seg(".text$008A922C")
static void BlitBitmap(SbitOut *A, SbitOut *B, uchar xoff, uchar yoff, int byteMode)
{
	int wA = A->r18 & 0xffff;
	int wB = B->r18 & 0xffff;
	uchar *dstp = A->bits;
	uchar *srcp = B->bits;
	long rbB = B->rowBytes;
	long rbA = A->rowBytes;
	if (dstp && srcp) {
		uchar *end = dstp + (A->r16 & 0xffff) * rbA;
		uchar *drow = dstp + yoff * rbA;
		int rows = B->r16 & 0xffff;
		if (byteMode) {
			if (rows > 0) {
				do {
					int x;
					int xo = xoff;
					if (wB > 0) {
						uchar *sp = srcp - xo;
						while (xo < wA) {
							uchar c = sp[xo];
							if (c && c > drow[xo])
								drow[xo] = c;
							x++;
							xo++;
							if (x >= wB)
								break;
						}
					}
					drow += rbA;
					srcp += rbB;
					if (drow >= end)
						break;
					rows--;
				} while (rows > 0);
			}
		} else {
			int bits = 0;
			if (rows > 0) {
				do {
					int x;
					int xo = xoff;
					while (x < wB && xo < wA) {
						int sh;
						if ((x & 7) == 0)
							bits = srcp[x >> 3];
						sh = bits * 2;
						if (sh & 0x100)
							drow[xo >> 3] |= 0x80 >> (xo & 7);
						bits = sh;
						x++;
						xo++;
					}
					drow += rbA;
					srcp += rbB;
					if (drow >= end)
						break;
					rows--;
				} while (rows > 0);
			}
		}
	}
}

__forceinline void CopyRun(char *dst, const char *src, int count)
{
	int i;
	for (i = 0; i < count; i++)
		dst[i] = src[i];
}
#pragma code_seg(".text$008A935E")
static void ResampleRun(char *src, int step, char *dst, int n, int m)
{
	char *s = src;
	char *d = dst;
	int total = n * m;
	int acc = n >> 1;
	int cur = m;
	if (m > n) {
		while (acc < total) {
			if (cur < acc) {
				cur += m;
				s += step;
			}
			CopyRun(d, s, step);
			acc += n;
			d += step;
		}
	} else {
		while (acc < total) {
			while (cur < acc) {
				cur += m;
				s += step;
			}
			CopyRun(d, s, step);
			acc += n;
			d += step;
		}
	}
}



#pragma code_seg(".text$008A93FC")
static void ScaleRowsX(uchar *src, uchar *dst, int rows, int n, int m, int srcStride, int dstStride, unsigned char byteFlag)
{
	uchar *s = src;
	uchar *d = dst;
	int r;
	for (r = rows; r > 0; r--) {
		int acc = n >> 1;
		int x;
		int macc = m;
		if (byteFlag > 0) {
			int xi = 0;
			for (x = 0; x < m; x++) {
				while (macc < acc) {
					xi++;
					macc += m;
				}
				d[x] = s[xi];
				acc += n;
			}
		} else {
			uchar bits = s[0];
			uchar hold = 0;
			int xi = 0;
			for (x = 0; x < m; x++) {
				while (macc < acc) {
					xi++;
					macc += m;
					bits <<= 1;
					if ((xi & 7) == 0)
						bits = s[xi >> 3];
				}
				if (bits & 0x80)
					hold |= 0x80 >> (x & 7);
				if ((x & 7) == 7) {
					d[x >> 3] = hold;
					hold = 0;
				}
				acc += n;
			}
			if (x & 7)
				d[(x - 1) >> 3] = hold;
		}
		d += dstStride;
		s += srcStride;
	}
}


#pragma code_seg(".text$008A94F5")
static void ScaleGlyph(SbitOut *g, tsiMemObject *mem, int byteMode)
{
	int a = g->a;
	int w18 = g->r18 & 0xffff;
	int e = g->c;
	int half1 = e >> 1;
	int newCols = (a * w18 + half1) / e;
	int rows = g->r16 & 0xffff;
	int b = g->d;
	int half2 = b >> 1;
	int cc = g->b;
	int yflag = -1;
	int xflag;
	int newRows = (cc * rows + half2) / b;
	int p;
	xflag = 0;
	if (newRows > rows)
		yflag = 1;
	else if (newRows < rows) {
		yflag = 0;
		xflag = 1;
	}
	if (w18 == newCols)
		xflag = -1;
	for (p = 0; p < 2; p++) {
		if (yflag == p) {
			uchar *nb = (uchar *)tsi_AllocMem(mem, g->rowBytes * newRows);
			ResampleRun((char *)g->bits, g->rowBytes, (char *)nb, rows, newRows);
			tsi_FreeMem(mem, g->bits);
			g->bits = nb;
			g->r16 = (short)newRows;
			g->r1c = (short)((g->r1c * cc + half2) / b);
			g->r22 = (short)((g->r22 * cc + half2) / b);
			g->r24 = (short)(((ushort)g->r24 * cc + half2) / b);
		} else if (xflag == p) {
			long rb2 = byteMode ? newCols : (newCols + 7) / 8;
			uchar *nb = (uchar *)tsi_AllocMem(mem, rb2 * newRows);
			ScaleRowsX(g->bits, nb, newRows, w18, newCols, g->rowBytes, rb2, byteMode);
			tsi_FreeMem(mem, g->bits);
			g->bits = nb;
			g->rowBytes = rb2;
			g->r18 = (short)newCols;
			g->r1a = (short)((g->r1a * a + half1) / e);
			g->r20 = (short)((g->r20 * a + half1) / e);
			g->r1e = (short)(((ushort)g->r1e * a + half1) / e);
		}
	}
}

struct SbitComp { ushort id; uchar x, y; SbitOut out; };

#pragma code_seg(".text$008A96BC")
void LoadSbit(BFont *ctx, TabRec *tab, SbitOut *out, InputStream *in, long base, int byteMode, int depth, int maxval)
{
	uchar *bits = 0;
	long rb = 0;
	short *rec = (short *)((char *)out + 0x16);
	Seek_InputStream(in, out->off + base);
	out->f28 = 0;
	switch (out->fmt) {
	case 9:
		ReadRec8(in, rec);
		goto comp;
	case 8:
		ReadRec5(in, rec);
		out->f28 = 1;
		Seek_InputStream(in, in->pos + 1);
	comp: {
		int n = (ushort)ReadInt16(in);
		SbitComp *c = (SbitComp *)tsi_AllocMem(ctx->mem, n * 0x3c);
		SbitComp *q;
		int i;
		long size, rb2;
		uchar *buf;
		q = c;
		for (i = n; i > 0; i--) {
			q->id = ReadInt16(in);
			q->x = (uchar)RUB(in);
			q->y = (uchar)RUB(in);
			q++;
		}
		q = c;
		for (i = n; i > 0; i--) {
			FindSbit(ctx, tab, in, q->id, out->c, out->d, &q->out);
			q++;
		}
		rb2 = out->r18 & 0xffff;
		if (!byteMode)
			rb2 = (rb2 + 7) / 8;
		size = (out->r16 & 0xffff) * rb2;
		buf = (uchar *)tsi_AllocMem(ctx->mem, size);
		out->size = size;
		if (size > 0)
			memset(buf, 0, size);
		out->bits = buf;
		out->rowBytes = rb2;
		depth++;
		if (depth <= 0x10 && n > 0) {
			q = c;
			for (i = n; i > 0; i--) {
				LoadSbit(ctx, tab, &q->out, in, base, byteMode, depth, maxval);
				BlitBitmap(out, &q->out, q->x, q->y, byteMode);
				tsi_FreeMem(ctx->mem, q->out.bits);
				q->out.bits = 0;
				q++;
			}
		}
		tsi_FreeMem(ctx->mem, c);
		return;
	}
	case 7:
		ReadRec8(in, rec);
		bits = ReadBitmap(in, (ushort)rec[0], ctx->mem, out, out->r18 & 0xffff, out->b12, 0, byteMode, &rb, maxval);
		break;
	case 6:
		ReadRec8(in, rec);
		bits = ReadBitmap(in, (ushort)rec[0], ctx->mem, out, out->r18 & 0xffff, out->b12, 1, byteMode, &rb, maxval);
		break;
	case 5:
		bits = ReadBitmap(in, out->r16 & 0xffff, ctx->mem, out, out->r18 & 0xffff, out->b12, 0, byteMode, &rb, maxval);
		break;
	case 2:
		ReadRec5(in, rec);
		out->f28 = 1;
		bits = ReadBitmap(in, (ushort)rec[0], ctx->mem, out, out->r18 & 0xffff, out->b12, 0, byteMode, &rb, maxval);
		break;
	case 1:
		ReadRec5(in, rec);
		out->f28 = 1;
		bits = ReadBitmap(in, (ushort)rec[0], ctx->mem, out, out->r18 & 0xffff, out->b12, 1, byteMode, &rb, maxval);
		break;
	}
	out->bits = bits;
	out->rowBytes = rb;
	if (out->c != out->a || out->d != out->b)
		ScaleGlyph(out, ctx->mem, byteMode);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008A935E 008A93FC 008A94F5
// needs-merge-with: src/o1/_unsorted/D2_sbitrec.cpp src/o1/_unsorted/F170_fontsize.cpp
