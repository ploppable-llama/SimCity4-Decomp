// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char g_b52885, g_b52886;
extern short *g_b529d0;
extern unsigned g_b5288c;
void FUN_0086bf90(void *bufs, int n);
void FUN_00870430(int n, short *src, int dst);
#pragma code_seg(".text$0086C220")
void FUN_0086c220(int *src, int n)
{
	short *b[2];
	int arr[4];
	int i;
	for (i = 0; i < g_b52885; i++)
		arr[i] = src[i];
	if (g_b52886) {
		short *p = g_b529d0;
		b[0] = p;
		if (n > 0) {
			int d = arr[0];
			do {
				int cnt = n > 0x100 ? 0x100 : n;
				b[1] = g_b529d0 + cnt;
				FUN_0086bf90(b, cnt);
				FUN_00870430(cnt, p, d);
				d += cnt << g_b52885;
				n -= 0x100;
			} while (n > 0);
		}
	} else {
		while (n > 0) {
			FUN_0086bf90(arr, n > 0x100 ? 0x100 : n);
			for (i = 0; i < g_b52885; i++)
				arr[i] += g_b5288c & 0xffff;
			n -= 0x100;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086C220
