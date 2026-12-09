// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$008703B0")
struct MSSREAD;
typedef int (*ReadFn)(MSSREAD *r, int n, int *out, int a, int f);
struct MSSREAD { ReadFn fn; int f4; char pad[0x1c - 8]; char *data; int f20; float vol; int f28; int f2c; int f30; int f34; int f38; int f3c; };
int MssReadCb(MSSREAD *r, int n, int *out, int a, int f);
int fn871030(int a);
int fn873520(int a);
int fn8723a0(char *p, int n);
int MssReadInit(MSSREAD *r, char *data, int a)
{
	r->fn = MssReadCb;
	r->f4 = 0;
	if (a >= 0)
		r->f20 = fn873520(fn871030(a));
	else
		r->f20 = -1;
	r->vol = 1.0f;
	r->f28 = 0;
	r->data = data + 6;
	r->f2c = (unsigned char)data[1] * 2;
	r->f30 = fn8723a0(data + 2, 4);
	r->f34 = 0;
	r->f38 = 0;
	r->f3c = 0;
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008703B0
