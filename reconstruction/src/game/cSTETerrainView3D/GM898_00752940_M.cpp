//@@block 00752940
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV(T,a) (*(T*)(a))
struct Vtx { int d[8]; };
struct DC2 { void FUN_007d2980(int, void *); void FUN_007d2970(int, int, void *); void FUN_007d29c0(int, int, int); };
struct TV { void DrawTexturedTerrainQuad(DC2 *dc, unsigned x, unsigned y, int *uv, float h, char force); };
#pragma code_seg(".text$00752940")
void TV::DrawTexturedTerrainQuad(DC2 *dc, unsigned x, unsigned y, int *uv, float h, char force) {
    if (!force) {
        if (y < FLD(unsigned, this, 0x8c) || y >= FLD(unsigned, this, 0x90)) return;
        if (x < GV(unsigned *, 0xb4c6d8)[y] || x >= GV(unsigned *, 0xb4c6d4)[y]) return;
        char *f = GV(char *, 0xb4c6d0);
        if (!f[y] && !f[y + 1]) return;
    }
    int idx = GV(int, 0xb4c74c) * y + x;
    if (FLD(unsigned char, FLD(char *, FLD(char *, this, 0x14), 0x6c), idx * 0x24 + 0x23) & 0x30)
        dc->FUN_007d2980(6, (void *)0xb4c6dc);
    else
        dc->FUN_007d2980(6, (void *)0xb4c6e8);
    float t = h + 49152.0f;
    Vtx *b = GV(Vtx *, 0xb4c758) + idx;
    Vtx v[4];
    v[0] = b[0];
    v[1] = b[1];
    b += GV(int, 0xb4c74c);
    v[2] = b[0];
    v[3] = b[1];
    v[0].d[4] = uv[0];
    v[0].d[5] = uv[1];
    v[1].d[4] = uv[2];
    v[1].d[5] = uv[3];
    v[2].d[4] = uv[4];
    v[2].d[5] = uv[5];
    v[3].d[4] = uv[6];
    v[3].d[5] = uv[7];
    int k = *(int *)&t - 0x47400000;
    char a = (char)k - (char)((unsigned)k >> 8);
    ((char *)&v[0].d[3])[3] = a;
    ((char *)&v[1].d[3])[3] = a;
    ((char *)&v[2].d[3])[3] = a;
    ((char *)&v[3].d[3])[3] = a;
    dc->FUN_007d2970(0xb, 4, v);
    dc->FUN_007d29c0(0, 0, 6);
}
#pragma code_seg()








