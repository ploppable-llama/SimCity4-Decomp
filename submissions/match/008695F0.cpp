// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S {
	int f0; int f4; int f8; int fc; unsigned char b10; unsigned char b11; char p12[0x24 - 0x12];
	int f24; int f28; char f2c[0x54]; char f80[0x14]; void *bufs[0x1c]; char f104[0xc]; char f110[0xc]; int f11c;
};
extern unsigned char g_b50a78;
void FUN_00864d10();
void FUN_00864d30();
S *FUN_008695d0(unsigned h);
void FUN_0086e3c0(int a);
void FUN_00407990(int a);
void FUN_00868b80(void *p);
void *FUN_0086e6c0(void *q);
void FUN_0086e690(void *q, void *x);
void FUN_008688b0(void *p, int n);
#pragma code_seg(".text$008695F0")
unsigned FUN_008695f0(unsigned h)
{
	if (!g_b50a78)
		return -10;
	FUN_00864d10();
	S *s = FUN_008695d0(h);
	if (!s) {
		FUN_00864d30();
		return -8;
	}
	int *pf = &s->f4;
	if (*pf >= 0)
		FUN_0086e3c0(s->f8);
	*pf = -1;
	if (!s->b11)
		FUN_00407990(s->f0);
	if (s->bufs[0]) {
		for (int i = 0; i < *((unsigned char *)s + 0x2a); i++)
			FUN_00868b80(s->bufs[i]);
	}
	void *x;
	do {
		x = FUN_0086e6c0(s->f104);
		if (x)
			FUN_0086e690(s->f110, x);
	} while (x);
	s->f11c = 0;
	s->b10 = 0;
	FUN_008688b0(&s->f24, 4);
	FUN_008688b0(&s->f28, 4);
	FUN_008688b0(s->f2c, 0x54);
	FUN_008688b0(s->f80, 0x54);
	FUN_00864d30();
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
