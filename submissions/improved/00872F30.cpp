// flags: vc6 /O2 /MT /Zl
// Miles Sound System stream filter reader (names inferred).
typedef unsigned char u8;

// the filter object (thiscall members)
struct MssFilt
{
	int Run(float **dst, int n);         // 0x00872150: produces up to n samples, advances *dst
	void SetInput(short *src, int bytes, int count);   // 0x00872110
	void SetStart(float *v);             // 0x00872300
};
struct MssStream
{
	char pad_0x00[0x1c];
	MssFilt *filt;        // +0x1C
	short *src;           // +0x20
	int srcCount;         // +0x24
	int pos;              // +0x28
	int handle;           // +0x2C
	int pending;          // +0x30
	u8 channel;           // +0x34
};
short *__cdecl MssNextBlock(int handle, int channel, int *count, int *extra);   // 0x0086E430
void __cdecl MssRelease(int handle, int channel, int count);                      // 0x0086E5D0
void __cdecl MssZero(void *dst, int bytes);                                       // 0x008688B0
#pragma code_seg(".text$00872F30")
int __cdecl MssFiltRead(MssStream *s, int n, int unused, void *buffer)
{
	float *dst = (float *)buffer;
	int total = 0;
	if (s->pending)
	{
		MssRelease(s->handle, s->channel, s->pending);
		s->pending = 0;
	}
	while (n > 0)
	{
		int r = s->filt->Run(&dst, n);
		s->pos += r;
		total += r;
		dst += r;
		s->pending += r;
		if (r < n)
		{
			int extra;
			float v[2];
			n -= r;
			s->src = MssNextBlock(s->handle, s->channel, &s->srcCount, &extra);
			if (!s->src)
			{
				if (n > 0 && s->pending)
				{
					MssZero(dst, n * 4);
					return total + n;
				}
				return total;
			}
			v[0] = (float)s->src[0];
			v[1] = (float)s->src[1];
			s->filt->SetStart(v);
			s->pos = 0;
			s->src += 2;
			s->filt->SetInput(s->src, s->srcCount * 4, s->srcCount);
		}
		else
			n -= r;
	}
	return total;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft (volatile) returns the unused third parameter plus the samples read instead of a count started at 0
// improves: 00872F30
