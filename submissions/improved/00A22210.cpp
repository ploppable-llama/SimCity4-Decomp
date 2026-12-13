// flags: icl
#include <string.h>
void *__stdcall Gimex_Alloc_00A22210(unsigned int n);
void lib_A2DDE0_00A22210(unsigned char *p, unsigned int v, int n, int fmt);
struct E_00A22210 { unsigned int a, b, c, d; };
struct S_00A22210 { unsigned int magic; int ver; char pad[0x2a78 - 8]; int n; E_00A22210 e[1]; };
#pragma code_seg(".text$00A22210")
void lib_A22210(S_00A22210 *s, unsigned char **outp, int *outsize, int flag, int fmt)
{
	int size = 0;
	unsigned char *buf = 0;
	int i;
	if ((s->magic == 0x494c424d || (s->magic & 0xffffff00) == 0x53485000) && s->ver == 0x2c8c && s->n > 0 && !flag) {
		size = (s->n * 8 + 0x17) & ~0xf;
		buf = (unsigned char *)Gimex_Alloc_00A22210(size);
		if (buf) {
			memset(buf, 0, size);
			buf[0] = 'n';
			lib_A2DDE0_00A22210(buf + 4, s->n, 4, fmt);
			for (i = 0; i < s->n; i++) {
				buf[8 + i * 4] = (unsigned char)s->e[i].a;
				buf[9 + i * 4] = (unsigned char)s->e[i].b;
				buf[10 + i * 4] = (unsigned char)s->e[i].c;
				buf[11 + i * 4] = (unsigned char)s->e[i].d;
			}
		}
	}
	*outsize = size;
	*outp = buf;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A22210
