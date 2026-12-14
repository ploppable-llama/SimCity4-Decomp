struct G234B_006BAE30 {
	int x0, y0, x1, y1; int pad10; unsigned w, h; int pad1c; unsigned** rows;
	bool Test(int x, int y) {
		unsigned a = x - x0; unsigned b = y - y0;
		if (a < w && b < h) return (rows[a][b >> 5] & (1 << (b & 31))) != 0;
		return false;
	}
};
struct G234_006BAE30 {
	char pad[0xc]; G234B_006BAE30* bm; char pad2[0x28 - 0x10]; bool flag;
	bool Do();
};
#pragma code_seg(".text$006BAE30")
bool G234_006BAE30::Do()
{
    if (!flag) {
        G234B_006BAE30* b = bm;
        flag = true;
        for (int x = b->x0; x <= b->x1; x++)
            for (int y = b->y0; y <= b->y1; y++)
                if (bm->Test(x, y)) { flag = false; return false; }
    }
    return flag;
}
#pragma code_seg()
// submitted: noratheexplora
