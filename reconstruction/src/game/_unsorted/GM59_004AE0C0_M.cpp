struct G59J_004AE0C0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
 virtual int S(int x, int y);
 int f1[6]; int w; int h;
 int SafeGetTileInfoAtCell(int x, int y);
};
#pragma code_seg(".text$004AE0C0")
int G59J_004AE0C0::SafeGetTileInfoAtCell(int x, int y) { int r = 0; if (x >= 0 && x < w && y >= 0 && y < h) r = S(x, y); return r; }
#pragma code_seg()
