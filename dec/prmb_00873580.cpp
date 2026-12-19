// flags: vc6 /O2 /MT /Zl
// d23 drafts: Miles Sound System (0x871DB0-0x873DB0), names inferred.
// These are small filter / stream-reader / resampler objects. Offsets via F().
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int gMssB52A80;      // 0xB52A80: function pointer (count, src, dst), called __cdecl
typedef void (__cdecl *MssCopyFn)(int, int, int);

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __cdecl F8688B0(void *p, int bytes);
void *__cdecl F86E430(int h, int ch, int *a, int *b);
void __cdecl F86E5D0(int h, int ch, int n);
void __cdecl F871290(u8 *hdr, int *st);
void __cdecl F871350(int *st);
void __cdecl F872320(int n, int src, int dst);
double __cdecl F873D20(float x);
double __cdecl F873CA0(float x);
double __cdecl F874720(float x);
void __cdecl F873910(char *o, int mode);

// 0x872150 etc. are thiscall members of the 0xA8-byte filter object
struct MssFilt
{
	int a[0x2a];
	int Run(int *pp, int n);          // 0x872150
	void M110(int a1, int a2, int a3); // 0x872110
	void M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00871DB0")
void __cdecl MssLevinson(float *a, float *out)
{
	float w[24];
	int i, j, k;
	float *p, *q;
	for (i = 10; i >= 0; i--)
		w[i + 1] = a[i];
	w[0] = 1.0f;
	for (i = 0; i < 12; i++) {
		w[0] = -(w[11] * a[11]);
		p = a + 10;
		for (k = 10; k >= 0; k--) {
			w[0] = w[0] - w[k] * *p;
			w[k + 1] = w[0] * *p + w[k];
			p--;
		}
		w[i + 12] = w[0];
		j = 0;
		if (0 < i) {
			q = w + i + 11;
			do {
				float t = *q;
				w[0] = w[0] - out[j] * t;
				j++;
				q--;
			} while (j < i);
		}
		out[i] = w[0];
	}
}

// 0x872150: pump up to n samples through the block filter in 0x1C-sample blocks
#pragma code_seg(".text$00872150")
int MssFilt::Run(int *pp, int n)
{
	int ret = 0;
	int rem = a[2];
	a[0x29] = *pp;
	if (rem != 0) {
		int cnt;
		int *p1;
		int blk, tail;
		if (rem <= n)
			n = rem;
		rem = a[1];
		if (rem != 0) {
			ret = rem;
			if (n < rem)
				ret = n;
			cnt = ret;
			if (0 < ret) {
				do {
					*(int *)a[0x29] = *(int *)a[4];
					cnt--;
					a[0x29] += 4;
					a[4] += 4;
				} while (cnt != 0);
			}
			a[2] -= ret;
			a[1] -= ret;
			n -= ret;
		}
		p1 = &a[0x25];
		blk = (n / 0x1c) * 0x1c;
		tail = n % 0x1c;
		*p1 = blk;
		if (0 < blk) {
			((void (__cdecl *)(int *))a[0])(p1);
			a[2] += (n / 0x1c) * -0x1c;
			ret += blk;
			a[0x28] += (blk / 0x1c) * 0xf;
		}
		if (0 < tail) {
			int dst = a[0x29];
			int j;
			a[0x29] = (int)&a[9];
			*p1 = tail;
			((void (__cdecl *)(int *))a[0])(p1);
			a[0x28] += 0xf;
			a[2] -= tail;
			a[4] = a[0x29] + *p1 * 4;
			a[0x29] += -0x70;
			j = 0;
			a[1] = -*p1;
			if (0 < tail) {
				do {
					j++;
					*(int *)(dst - 4 + j * 4) = *(int *)(a[0x29] - 4 + j * 4);
				} while (j < tail);
			}
			ret += tail;
		}
		if (a[2] < 1)
			a[1] = 0;
		return ret;
	}
	return 0;
}

// 0x872400: read n samples via the source object at +8, with a one-block history buffer
#pragma code_seg(".text$00872400")
unsigned __cdecl MssHistRead(char *o, unsigned n, int *dst2, int *dst)
{
	unsigned r;
	if (F(short, o, 0x24) != 0) {
		F(short, o, 0x24) = 0;
		F(short, o, 0x26) = 1;
	}
	if (F(int, o, 0x20) < (int)n) {
		if (F(int, o, 0x1c) != 0)
			F868B80(F(void *, o, 0x1c));
		F(void *, o, 0x1c) = F868A60(n * 4);
		F(int, o, 0x20) = n;
	}
	if (F(short, o, 0x26) == 0) {
		int *s = F(int *, o, 0x1c);
		unsigned c;
		for (c = n; c != 0; c--)
			*dst++ = *s++;
		F(short, o, 0x24) = 1;
		r = n;
	} else {
		int *src = F(int *, o, 8);
		r = ((int (__cdecl *)(int *, unsigned, int *, int *, int))*(int *)src)(src, n, dst, dst2, 1);
		if (0 < (int)r) {
			int *s = dst2;
			int *d2;
			unsigned c;
			for (c = n; c != 0; c--)
				*dst++ = *s++;
			d2 = F(int *, o, 0x1c);
			s = dst2;
			for (c = n; c != 0; c--)
				*d2++ = *s++;
			F(short, o, 0x26) = 0;
			return n;
		}
	}
	return r;
}

// 0x872600: one-pole style smoothing filter over a block, 4 samples per step
#pragma code_seg(".text$00872600")
int __cdecl MssSmooth(char *o, int n, float *src, float *dst)
{
	int *obj8 = F(int *, o, 8);
	int rem = n;
	int chunk;
	if (obj8 != 0) {
		chunk = ((int (__cdecl *)(int *, int, float *, float *, int))*obj8)(obj8, n, dst, src, (int)F(u8, o, 0x1a));
		if (chunk <= 0)
			return chunk;
	}
	for (; 0 < rem; rem -= chunk) {
		float *end;
		if (F(int, o, 0x28) <= F(int, o, 0x24))
			F(int, o, 0x24) = 0;
		chunk = F(int, o, 0x28) - F(int, o, 0x24);
		if (rem < chunk)
			chunk = rem;
		end = dst + chunk;
		if (dst < end) {
			float *st = F(float *, o, 0x1c) + F(int, o, 0x24);
			float *s = src;
			float *d = dst;
			do {
				float f0 = F(float, o, 0x2c) * st[0] + s[0] + 1e-20;
				float f1 = st[1] * F(float, o, 0x2c) + s[1] + 1e-20;
				float f2 = F(float, o, 0x2c) * st[2] + s[2] + 1e-20;
				float f3 = F(float, o, 0x2c) * st[3] + s[3] + 1e-20;
				d[0] = f0 * F(float, o, 0x30) + st[0];
				d[1] = f1 * F(float, o, 0x30) + st[1];
				d[2] = f2 * F(float, o, 0x30) + st[2];
				d[3] = f3 * F(float, o, 0x30) + st[3];
				st[0] = f0;
				st[2] = f2;
				st[1] = f1;
				st[3] = f3;
				st += 4;
				s += 4;
				d += 4;
			} while (d < end);
		}
		src += chunk;
		F(int, o, 0x24) += chunk;
		dst = end;
	}
	return n;
}

// 0x8728F0: resonant low-pass over n samples (or plain copy outside its range)
#pragma code_seg(".text$008728F0")
void __cdecl MssResonate(char *o, int n, float *src, float *dst)
{
	if (((float)F(int, o, 0x1c) * 0.63661975f <= F(float, o, 0x24)) || (F(float, o, 0x20) <= 0.0f) ||
	    ((float)(F(int, o, 0x1c) >> 1) <= F(float, o, 0x20))) {
		if (0 < n) {
			float *s = src;
			do {
				*dst++ = *s++;
				n--;
			} while (n != 0);
		}
	} else if (0 < n) {
		float *d = dst;
		float *s = src;
		do {
			float f;
			n--;
			f = F(float, o, 0x28) * F(float, o, 0x2c);
			*d = ((f + f) * F(float, o, 0x38) + (*s + 1e-20) * F(float, o, 0x30)) -
			     F(float, o, 0x28) * F(float, o, 0x28) * F(float, o, 0x3c);
			F(float, o, 0x3c) = F(float, o, 0x38);
			F(float, o, 0x38) = *d;
			d++;
			s++;
		} while (n != 0);
	}
}

// 0x872A30: set up the resonant filter coefficients from fixed-point parameters
#pragma code_seg(".text$00872A30")
void __cdecl MssResonateInit(char *o, int *p)
{
	int i3 = p[3];
	int i0 = p[0];
	int i2 = p[2];
	int i1 = p[1];
	float fs, f5;
	double v;
	F(float, o, 0x20) = (float)(i0 >> 8);
	F(int, o, 0x1c) = i1 >> 8;
	F(float, o, 0x24) = (float)(i2 >> 8);
	fs = (float)(i1 >> 8);
	f5 = 1.0f - ((float)(i2 >> 8) * 3.1415927f) / fs;
	F(float, o, 0x28) = f5;
	v = F873D20(((float)(i0 >> 8) * 6.2831855f) / fs);
	v = (((double)F(float, o, 0x28) + (double)F(float, o, 0x28)) / ((double)(f5 * f5) + 1.0)) * v;
	F(float, o, 0x2c) = (float)v;
	v = F873CA0((float)-(v * v));
	F(float, o, 0x30) = (float)((1.0 - (double)(f5 * f5)) * v * (double)((float)i3 * 0.00390625f));
}

// 0x872B20: band-edge setup, then tail-calls the filter designer (0x873910) with mode 4
#pragma code_seg(".text$00872B20")
void __cdecl MssBandInit(char *o, int *p)
{
	int i2 = p[2];
	int i1 = p[1];
	F(float, o, 0x50) = (float)(p[0] >> 7) / (float)(i2 >> 8);
	F(float, o, 0x54) = (float)(i1 >> 7) / (float)(i2 >> 8);
	F873910(o + 0x1c, 4);
}

// 0x872D80: stream reader for the 0x1B0-sample VQ codec
#pragma code_seg(".text$00872D80")
int __cdecl MssCodecRead(char *o, unsigned n, int p3, int *dst)
{
	int dummy;
	unsigned left = n;
	if (F(int, o, 0x28) != 0) {
		F86E5D0(F(int, o, 0x24), F(u8, o, 0xd70), F(int, o, 0x28));
		F(int, o, 0x28) = 0;
	}
	if ((int)n < 1)
		return F(int, o, 0x28);
	do {
		int *pl = (int *)(o + 0x20);
		unsigned c, av;
		int t;
		int *s, *d;
		if (*pl <= (int)F(u16, o, 0x2c)) {
			char *pc = (char *)F86E430(F(int, o, 0x24), F(u8, o, 0xd70), pl, &dummy);
			F(char *, o, 0x1c) = pc;
			F(u16, o, 0x2c) = 0;
			if (pc == 0) {
				if (F(int, o, 0x28) != 0)
					F8688B0(dst, left * 4);
				*pl = 0;
				return F(int, o, 0x28);
			}
			if (*pc == 0) {
				F(unsigned, o, 0x34) = (u8)pc[1];
				F(int, o, 0x38) = 8;
				F(char *, o, 0x30) = pc + 2;
			} else {
				F(u16, o, 0x2e) = 0;
				F871290((u8 *)pc + 1, (int *)(o + 0x30));
			}
		}
		if (F(u16, o, 0x2e) == 0) {
			F871350((int *)(o + 0x30));
			F(u16, o, 0x2e) = 0x1b0;
		}
		c = *pl - F(u16, o, 0x2c);
		if ((int)left < (int)c)
			c = left;
		av = F(u16, o, 0x2e);
		if ((int)av < (int)c)
			c = av;
		left -= c;
		s = (int *)o + (0x35c - av);
		d = dst;
		{
			unsigned k;
			for (k = c; k != 0; k--)
				*d++ = *s++;
		}
		F(short, o, 0x2c) = (short)(F(short, o, 0x2c) + (short)c);
		F(short, o, 0x2e) = (short)(F(short, o, 0x2e) - (short)c);
		dst += c;
		t = F(int, o, 0x28) + c;
		F(int, o, 0x28) = t;
		if ((int)left < 1)
			return t;
	} while (1);
}

// 0x872F30: stream reader through the block filter
#pragma code_seg(".text$00872F30")
int __cdecl MssFiltRead(char *o, int n, int p3, int dst)
{
	int ret = 0;
	int b4;
	MssFilt *f;
	if (F(int, o, 0x30) != 0) {
		F86E5D0(F(int, o, 0x2c), F(u8, o, 0x34), F(int, o, 0x30));
		F(int, o, 0x30) = 0;
	}
	for (;;) {
		int r;
		for (;;) {
			if (n < 1)
				return ret;
			f = F(MssFilt *, o, 0x1c);
			r = f->Run(&dst, n);
			ret += r;
			F(int, o, 0x28) += r;
			dst += r * 4;
			F(int, o, 0x30) += r;
			if (r < n)
				break;
			n -= r;
		}
		n -= r;
		{
			short *ps = (short *)F86E430(F(int, o, 0x2c), F(u8, o, 0x34), (int *)(o + 0x24), &b4);
			float v[2];
			int i3, i1;
			F(short *, o, 0x20) = ps;
			if (ps == 0)
				break;
			v[0] = (float)(int)ps[0];
			v[1] = (float)(int)ps[1];
			f->M300(v);
			F(int, o, 0x28) = 0;
			i3 = F(int, o, 0x20) + 4;
			F(int, o, 0x20) = i3;
			i1 = F(int, o, 0x24);
			f->M110(i3, i1 * 4, i1);
		}
	}
	if (0 < n && F(int, o, 0x30) != 0) {
		F8688B0((void *)dst, n * 4);
		return ret + n;
	}
	return ret;
}

// 0x8730F0: block-wise reader with look-ahead through the filter (0x1C-sample blocks)
#pragma code_seg(".text$008730F0")
int __cdecl MssBlockRead(char *o, int n, int p3, int dstv)
{
	int ret = 0;
	int pair[6];
	char buf80[16];
	char buf70[0x70];
	int r;
	MssFilt *f = F(MssFilt *, o, 0x1c);
	if (F(int, o, 0x30) == 0) {
		int q = F(int, o, 0x34) / 0x1c;
		f->M110(F(int, o, 0x20), q * 0x70, q * 0x1c);
		F(int, o, 0x30) = 1;
	}
	for (;;) {
		if (n == 0)
			return ret;
		r = f->Run(&dstv, n);
		ret += r;
		dstv += r * 4;
		F(int, o, 0x28) += r;
		if (r < n) {
			int t = F(int, o, 0x34);
			int rem;
			int c;
			n -= r;
			rem = t % 0x1c;
			F(int, o, 0x28) = t - rem;
			c = (F(int, o, 0x38) - t) + 1 + rem;
			f->M110(((t - rem) / 0x1c) * 0xf + F(int, o, 0x20), c * 4, c);
			if (F(int, o, 0x2c) != 0) {
				pair[1] = F(int, o, 0x40);
				pair[0] = F(int, o, 0x3c);
				f->M300((float *)pair);
				pair[2] = (int)buf70;
				r = f->Run(&pair[2], rem);
				F(int, o, 0x28) += r;
				continue;
			}
			{
				int *pp = f->M2D0(buf80);
				pair[0] = pp[0];
				pair[1] = pp[1];
				F(int, o, 0x40) = pair[1];
				F(int, o, 0x3c) = pair[0];
				r = f->Run(&dstv, n);
				ret += r;
				F(int, o, 0x2c) = 1;
				dstv += r * 4;
				F(int, o, 0x28) += r;
			}
		}
		n -= r;
	}
}

// 0x873300: stream reader decoding 8/16-bit PCM blocks to float
#pragma code_seg(".text$00873300")
int __cdecl MssPcmRead(char *o, int n, int p3, int dst)
{
	int left = n;
	int h1, h2;
	if (F(int, o, 0x2c) != 0) {
		F86E5D0(F(int, o, 0x28), F(u8, o, 0x31), F(int, o, 0x2c));
		F(int, o, 0x2c) = 0;
	}
	if (0 < n) {
		do {
			int pos, c;
			if (F(int, o, 0x20) <= F(int, o, 0x24)) {
				int h = (int)F86E430(F(int, o, 0x28), F(u8, o, 0x31), &h1, &h2);
				F(int, o, 0x1c) = h;
				if (h == 0) {
					if (F(int, o, 0x2c) != 0)
						F8688B0((void *)dst, left * 4);
					break;
				}
				F(int, o, 0x24) = 0;
				F(int, o, 0x20) = h1;
			}
			pos = F(int, o, 0x24);
			c = F(int, o, 0x20) - pos;
			if (left < c)
				c = left;
			if (F(char, o, 0x30) == 0)
				F872320(c, F(int, o, 0x1c) + pos, dst);
			else
				((MssCopyFn)gMssB52A80)(c, F(int, o, 0x1c) + pos * 2, dst);
			left -= c;
			F(int, o, 0x2c) += c;
			F(int, o, 0x24) += c;
			dst += c * 4;
			if (left < 1)
				return F(int, o, 0x2c);
		} while (1);
	}
	return F(int, o, 0x2c);
}

// 0x873440: copy from a ring of PCM samples
#pragma code_seg(".text$00873440")
int __cdecl MssRingRead(char *o, int n, int p3, int dst)
{
	while (0 < n) {
		int pos = F(int, o, 0x20);
		int c = (F(int, o, 0x28) - pos) + 1;
		unsigned u;
		if (n < c)
			c = n;
		if (F(int, o, 0x2c) == 0)
			F872320(c, F(int, o, 0x1c) + pos, dst);
		else
			((MssCopyFn)gMssB52A80)(c, F(int, o, 0x1c) + pos * 2, dst);
		u = F(int, o, 0x20) + c;
		n -= c;
		F(unsigned, o, 0x20) = u;
		dst += c * 4;
		if (F(unsigned, o, 0x28) < u)
			F(int, o, 0x20) = F(int, o, 0x24);
	}
	return 1;
}

void __cdecl F8740A0(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F873EA0(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F874510(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F874410(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F874340(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl MssResampleCubic(int n, int *in, int *out, int *idx, unsigned *frac, int stepHi, unsigned stepLo);
typedef int (__cdecl *MssSrcFn)(int *, int, int *, int *, int);
typedef void (__cdecl *MssResFn)(int, int *, int *, int *, unsigned *, int, unsigned);

// 0x873580: sample-rate converting reader (source at +8, resampler fn at +0x24)
#pragma code_seg(".text$00873580")
int __cdecl MssRateRead(char *o, int n, int *p3, int *p4)
{
    int *puVar7 = p3;
    int r;
    int *src;
    if (F(int, o, 0x1c) == 0x10000)
    {
        {
            long sh = (int)F(short, o, 0x2a);
            int cnt;
            int *q = p4;
            if (F(short, o, 0x28) == 0)
            {
                cnt = (n - sh) + 4;
                src = F(int *, o, 8);
                r = n;
            }
            else
            {
                cnt = n;
                int i;
                i = 0;
                if (0 < 4 - sh)
                {
                    do
                    {
                        *q++ = F(int, o, 0x2c + (sh + i) * 4);
                        i++;
                    }
                    while (i < 4 - sh);
                }
                src = F(int *, o, 8);
                r = n;
            }
            if (src != 0)
            {
                r = ((MssSrcFn)*src)(src, cnt, p3, q, (int)F(u8, o, 0x1a));
            }
            if (0 >= r)
            {
                if (F(short, o, 0x28) == 0)
                {
                    F(short, o, 0x28) = 1;
                }
            }
            else
            {
                q += r;
                F(int, o, 0x30) = q[1];
                if (F(short, o, 0x28) == 0)
                {
                    F(short, o, 0x28) = 1;
                    r = n - F(short, o, 0x2a);
                }
                else
                {
                    r = n - 4;
                }
                F(int, o, 0x38) = q[3];
                return n;
                F(int, o, 0x34) = q[2];
                F(int, o, 0x2c) = q[0];
            }
            F(int, o, 0x2c) = 0;
            F(int, o, 0x30) = 0;
            F(int, o, 0x34) = 0;
            F(int, o, 0x38) = 0;
            return r;
        }
    }
    else
    {
        unsigned u = (unsigned)(F(int, o, 0x1c) * n + F(int, o, 0x20)) >> 16;
        int a3;
        src = F(int *, o, 8);
        unsigned b4;
        int k;
        if (F(short, o, 0x28) == 0)
        {
            int i;
            i = 0;
            if (0 < F(short, o, 0x2a))
            {
                do
                {
                    *puVar7 = 0;
                    puVar7++;
                    i++;
                }
                while (i < F(short, o, 0x2a));
            }
            u += 4 - F(short, o, 0x2a);
        }
        else
        {
            puVar7[1] = F(int, o, 0x30);
            puVar7[0] = F(int, o, 0x2c);
            puVar7[2] = F(int, o, 0x34);
            puVar7[3] = F(int, o, 0x38);
            puVar7 += 4;
        }
        int * c_263 = *(int * volatile*)&p4;
        if (0 < (int)u)
        {
            if (src != 0 && (r = ((MssSrcFn)*src)(src, (int)u, c_263, puVar7, (int)F(u8, o, 0x1a))) < 1)
            {
                char * c_26 = o;
                if (F(short, c_26, 0x28) == 0)
                {
                    F(short, o, 0x28) = 1;
                }
                F(int, o, 0x34) = 0;
                return r;
                F(int, o, 0x2c) = 0;
                F(int, o, 0x30) = 0;
                F(int, o, 0x38) = 0;
            }
        }
        if (F(short, o, 0x28) != 0)
        {
            puVar7 = puVar7 + F(short, o, 0x2a) - 4;
        }
        else
        {
            F(short, o, 0x28) = 1;
        }
        b4 = (unsigned)F(int, o, 0x20) << 16;
        a3 = 0;
        (*F(MssResFn *, o, 0x24))(n, puVar7, c_263, &a3, &b4, (int)F(u16, o, 0x1e),
					   (unsigned)F(int, o, 0x1c) << 16);
        F(unsigned, o, 0x20) = ((unsigned)a3 << 16) | (b4 >> 16);
        k = (int)F(u16, o, 0x22) - (int)F(short, o, 0x2a);
        F(int, o, 0x30) = puVar7[k + 1];
        F(int, o, 0x2c) = puVar7[k];
        F(u16, o, 0x22) = 0;
        F(int, o, 0x38) = puVar7[k + 3];
        return n;
        F(int, o, 0x34) = puVar7[k + 2];
    }
}




#pragma code_seg(".text$00873790")
void __cdecl MssRateInit(int *o, u8 flags, int stereo)
{
	void *fn;
	o[1] = 0;
	o[8] = 0;
	*(u16 *)(o + 10) = 0;
	*(u16 *)((char *)o + 0x2a) = 0;
	o[0] = (int)MssRateRead;
	if (stereo != 0) {
		*(u16 *)((char *)o + 0x2a) = 1;
		if ((flags & 2) != 0) fn = (void *)F8740A0;
		else if ((flags & 4) != 0) fn = (void *)F873EA0;
		else fn = (void *)MssResampleCubic;
	} else {
		if ((flags & 2) != 0) fn = (void *)F874510;
		else if ((flags & 4) != 0) fn = (void *)F874410;
		else fn = (void *)F874340;
	}
	o[9] = (int)fn;
	o[0xb] = 0;
	o[0xc] = 0;
	o[0xd] = 0;
	o[0xe] = 0;
}

// 0x873910: windowed-sinc FIR design (5 taps), modes 2 = low, 3 = high, 4 = band pass
#pragma code_seg(".text$00873910")
void __cdecl F873910(char *o, int mode)
{
	float sum;
	float *p;
	int i;
	if ((mode == 3 || mode == 4) && 0.8f < F(float, o, 0x34))
		F(u32, o, 0x34) = 0x3f4ccccd;
	if (mode == 2) {
		F(float, o, 0x30) = F(float, o, 0x38);
		i = 1;
		p = (float *)(o + 0x2c);
		do {
			float f = (float)i;
			double d = F874720(f * 3.1415927f * F(float, o, 0x38));
			i++;
			*p = (float)(d / (f * 3.1415927f));
			p--;
		} while (i < 5);
	} else if (mode == 3) {
		F(float, o, 0x30) = F(float, o, 0x34);
		i = 1;
		p = (float *)(o + 0x2c);
		do {
			float f = (float)i;
			double d = F874720(f * 3.1415927f * F(float, o, 0x34));
			i++;
			*p = (float)(d / (f * 3.1415927f));
			p--;
		} while (i < 5);
	} else if (mode == 4) {
		p = (float *)(o + 0x2c);
		i = 1;
		F(float, o, 0x30) = F(float, o, 0x38) - F(float, o, 0x34);
		do {
			float f = (float)i * 3.1415927f;
			double d = F874720((F(float, o, 0x38) - F(float, o, 0x34)) * f * 0.5f);
			double e = F873D20((F(float, o, 0x38) + F(float, o, 0x34)) * f * 0.5f);
			i++;
			*p = (float)((2.0 / f) * e * (float)d);
			p--;
		} while (i < 5);
	}
	sum = 0.0f;
	i = 0;
	p = (float *)(o + 0x20);
	for (;;) {
		if (mode == 2 || mode == 4) {
			double c = F873D20((float)i * 0.7853982f);
			double v = (0.54 - c * 0.46) * (double)*p;
			*p = (float)v;
			sum = (float)(v + (double)sum);
		} else if (mode == 3) {
			double c = F873D20((float)i * 0.7853982f);
			double v = -((0.54 - c * 0.46) * (double)*p);
			float fv = (float)v;
			*p = fv;
			if (i % 2 == 0)
				sum = (float)((double)fv + (double)sum);
			else
				sum = (float)((double)sum - (double)fv);
		}
		i++;
		p++;
		if (4 < i) {
			float f;
			int k;
			if (mode == 3) {
				F(float, o, 0x30) = F(float, o, 0x30) + 1.0f;
				sum = sum + 1.0f;
			}
			f = (sum + sum) - F(float, o, 0x30);
			if (f < 0.0f)
				f = f * -1.0f;
			k = 5;
			p = (float *)(o + 0x20);
			do {
				k--;
				*p = (1.0f / f) * *p;
				p++;
			} while (k != 0);
			return;
		}
	}
}

// 0x873DB0: cubic (Catmull-Rom) interpolating resampler, mono
#pragma code_seg(".text$00873DB0")
void __cdecl MssResampleCubic(int n, int *in, int *out, int *idx, unsigned *frac, int stepHi, unsigned stepLo)
{
	float *x = (float *)in;
	float *y = (float *)out;
	int i = 0;
	*frac = (unsigned)*(u16 *)((char *)frac + 2);
	if (0 < n) {
		do {
			int ix = *idx;
			float t = (float)*frac * 1.5258e-05f;
			float x1 = x[ix + 1];
			y[i] = (x1 - x[ix - 1]) * 0.5f * t +
			       ((x1 + x1 + x[ix - 1]) - (x[ix] * 5.0f + x[ix + 2]) * 0.5f) * t * t +
			       t * t * t * (((x[ix] - x1) * 3.0f - x[ix - 1]) + x[ix + 2]) * 0.5f + x[ix];
			*frac = *frac + (stepHi << 16 | stepLo >> 16);
			*idx = *idx + (unsigned)*(u16 *)((char *)frac + 2);
			i++;
			*(u16 *)((char *)frac + 2) = 0;
		} while (i < n);
	}
	*frac = *frac << 16;
}
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
