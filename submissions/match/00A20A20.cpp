// flags: icl
extern float lib_k_BBD818, lib_k_BBD81C;
int lib_A3E2D0_00A20A20(int a, int b, int w, int h, int c, int alpha, int q, int flag);
struct S_00A20A20 { char pad[0x10]; int w; int h; char pad2[0x430 - 0x18]; int f430; char pad3[4]; int f438; };
__forceinline int Hi(int v, int hi) { return v > hi ? hi : v; }
#pragma code_seg(".text$00A20A20")
int lib_A20A20(S_00A20A20 *s, int c, int a, int b)
{
	int alpha = 0;
	int flag = 0;
	int q;
	if (s->f438 > 0) {
		alpha = 1;
		flag = 1;
		if (s->f438 > 4)
			flag = 0;
	}
	q = (int)((100 - s->f430) * lib_k_BBD818 + lib_k_BBD81C);
	if (q > 17 || q >= 1) q = Hi(q, 17); else q = 1;
	return lib_A3E2D0_00A20A20(a, b, s->w, s->h, c, alpha, q, flag);
}
#pragma code_seg()
// submitted: noratheexplora
