struct G228_00726150 {
	char pad_0xad0[0x10]; char on;
	char pad_0x11[0x3c - 0x11];
	float sx, sy, w, h;
	char pad_0x4c[0xdc - 0x4c];
	unsigned char **tab;
	unsigned GetMoistureValue(float x, float y);
};
#define G228FLR(dst, v, sc) { float xs = (v) * (sc); float t = (xs - 0.5f) + 12582912.0f; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$00726150")
unsigned G228_00726150::GetMoistureValue(float x, float y) {
	if (on) {
		if (x < 0.0f) x = 0.0f;
		else if (x >= w) x = w - 1.0f;
		if (y < 0.0f) y = 0.0f;
		else if (y >= h) y = h - 1.0f;
		int ix, iy;
		G228FLR(ix, x, sx);
		G228FLR(iy, y, sy);
		return tab[ix * 3][iy];
	}
	return 0;
}
#pragma code_seg()
