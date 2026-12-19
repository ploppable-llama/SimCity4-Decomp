// flags: cl /Og /Oi /Ot /Oy /Ob2 /Gs /G5
// Miles Sound System (AIL), 0x870000-: streamed-PCM reader.  Compiled with cl 7.1 /O1
// (not Intel).  Names inferred.
#include <string.h>
typedef struct MSSDRV {
	int (*fn)(struct MSSDRV *drv, int op, int a, int b, int c);
} MSSDRV;

typedef struct MSSREAD {
	int (*read)(struct MSSREAD *s, int a, int b, int c);   // +0x00
	int unk4;                       // +0x04
	MSSDRV *drv;                    // +0x08
	char pad0c[0x1a - 0x0c];
	unsigned char flag1a;           // +0x1a
	char pad1b;
	char *hdr;                      // +0x1c
	int rate_idx;                   // +0x20
	float rate;                     // +0x24
	int unk28;                      // +0x28
	int chunk;                      // +0x2c
	int total;                      // +0x30
	int hold;                       // +0x34
	int avail;                      // +0x38
	int pos;                        // +0x3c
	char buf40[0x838 - 0x40];
	float ring[1];                  // +0x838
} MSSREAD;

extern int Mss_86fdc0(MSSREAD *s, int a);
extern int Mss_86e390(int a);
extern int Mss_86ff80(MSSREAD *s, int a, int b, int c);
extern void Mss_8688b0(void *p, int n);
extern int Mss_871030(int a);
extern int Mss_873520(int a);
extern int Mss_8723a0(char *p, int n);

#pragma code_seg(".text$008701A0")
void MssCrossfade(float *a, float *b, float *out, int n)
{
	int m, i;
	float w, s;
	if (n > 0) {
		m = n;
		w = 1.0f;
		s = -1.0f / n;
	} else {
		m = -n;
		w = 0.0f;
		s = 1.0f / n;
	}
	for (i = m; i < n; i++) {
		out[i - m] = a[i - m] * (1.0f - w) + a[i] * w;
		w += s;
	}
	for (i = 0; i < m; i++) {
		out[n - m + i] = a[n - m + i] * (1.0f - w) + b[i] * w;
		w += s;
	}
}

#pragma code_seg(".text$00870250")
void MssRingRead(MSSREAD *s, int *pcount, char **pdst)
{
	int n = *pcount;
	int len;
	if (n > s->avail)
		n = s->avail;
	len = n * 4;
	memcpy(*pdst, &s->ring[s->pos], len);
	s->pos += n;
	s->avail -= n;
	*pcount -= n;
	*pdst += len;
}

#pragma code_seg(".text$008702C0")
void MssSetRate(MSSREAD *s, int v)
{
	float f = v * 0.000244140625f;
	s->rate = f;
	if (f < 0.5)
		s->rate = 0.5f;
	else if (f > 2.0)
		s->rate = 2.0f;
}

#pragma code_seg(".text$00870300")
int MssRead(MSSREAD *s, int a, int b, int c)
{
	int n, r;
	if (s->total == 0)
		return s->drv->fn(s->drv, 0xc8, a, b, s->flag1a);
	n = Mss_86fdc0(s, a);
	if (s->rate_idx >= 0 && n > Mss_86e390(s->rate_idx))
		return 0;
	if (n > 0) {
		r = s->drv->fn(s->drv, n, c, b, s->flag1a);
		if (r <= 0)
			return r;
	}
	r = Mss_86ff80(s, a, b, c);
	if (r < a)
		Mss_8688b0(&((float *)c)[r], (a - r) * 4);
	return a;
}

#pragma code_seg(".text$008703B0")
int MssReadInit(MSSREAD *s, int a, char *hdr)
{
	s->read = MssRead;
	s->unk4 = 0;
	if (a >= 0)
		s->rate_idx = Mss_873520(Mss_871030(a));
	else
		s->rate_idx = -1;
	s->rate = 1.0f;
	s->unk28 = 0;
	s->hdr = hdr + 6;
	s->chunk = (unsigned char)hdr[1] * 2;
	s->total = Mss_8723a0(hdr + 2, 4);
	s->hold = 0;
	s->avail = 0;
	s->pos = 0;
	return 0;
}
#pragma code_seg()
