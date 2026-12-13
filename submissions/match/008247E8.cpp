// flags: icl /Od
extern int g_b50124;
extern unsigned int g_bb8ae4;
extern int g_b50140[256];
extern int g_b50540[64];
extern int g_b50640[64];
int FUN_00824388();
void FUN_00825688(int n);
int FUN_008256e8();
void FUN_008243b8(int *p, int stride);
void FUN_008254a8(int *out, int stride);
void FUN_00824448(int base, int flag, int stride, int dst, int add);
void FUN_008245e8(int base, int off, int stride, int dst, int add);
void FUN_00825888(int *p, int *q, int *out);
#pragma code_seg(".text$008247E8")
void FUN_008247e8(int *src, int *dst, int stride)
{
    int half;
    int mask;
    int mx;
    int my;
    int d;
    int r;
    half = 0;
    stride >>= 1;
    if (!g_b50124) {
        mask = 0;
    } else if (!(g_bb8ae4 & 0xc0000000)) {
        mask = 0;
        FUN_00825688(2);
    } else {
        if (g_bb8ae4 & 0x80000000) {
            mask = 0x3ff;
            FUN_00825688(1);
        } else {
            mask = ((unsigned char *)&g_bb8ae4)[3];
            FUN_00825688(8);
        }
        mx = FUN_00824388();
        my = FUN_00824388();
        src += my * stride + (mx >> 1);
        half = mx & 1;
    }
    if (!(mask & 1)) {
        r = FUN_008256e8();
        if (r == 1) FUN_008243b8(g_b50140, 16);
        else FUN_008254a8(g_b50140, 16);
    } else {
        d = FUN_00824388() - 64;
        FUN_00824448((int)src, half, stride, (int)g_b50140, d);
    }
    if (!(mask & 2)) {
        r = FUN_008256e8();
        if (r == 1) FUN_008243b8(g_b50140 + 8, 16);
        else FUN_008254a8(g_b50140 + 8, 16);
    } else {
        d = FUN_00824388() - 64;
        FUN_00824448((int)(src + 4), half, stride, (int)(g_b50140 + 8), d);
    }
    if (!(mask & 4)) {
        r = FUN_008256e8();
        if (r == 1) FUN_008243b8(g_b50140 + 128, 16);
        else FUN_008254a8(g_b50140 + 128, 16);
    } else {
        d = FUN_00824388() - 64;
        FUN_00824448((int)(src + stride * 8), half, stride, (int)(g_b50140 + 128), d);
    }
    if (!(mask & 8)) {
        r = FUN_008256e8();
        if (r == 1) FUN_008243b8(g_b50140 + 136, 16);
        else FUN_008254a8(g_b50140 + 136, 16);
    } else {
        d = FUN_00824388() - 64;
        FUN_00824448((int)(src + stride * 8 + 4), half, stride, (int)(g_b50140 + 136), d);
    }
    if (!(mask & 0x10)) {
        r = FUN_008256e8();
        if (r == 1) FUN_008243b8(g_b50540, 8);
        else FUN_008254a8(g_b50540, 8);
    } else {
        d = FUN_00824388() - 64;
        FUN_008245e8((int)src, 1, stride, (int)g_b50540, d);
    }
    if (!(mask & 0x20)) {
        r = FUN_008256e8();
        if (r == 1) FUN_008243b8(g_b50640, 8);
        else FUN_008254a8(g_b50640, 8);
    } else {
        d = FUN_00824388() - 64;
        FUN_008245e8((int)src, 0, stride, (int)g_b50640, d);
    }
    FUN_00825888(g_b50140, g_b50540, dst); dst += stride;
    FUN_00825888(g_b50140 + 16, g_b50540, dst); dst += stride;
    FUN_00825888(g_b50140 + 32, g_b50540 + 8, dst); dst += stride;
    FUN_00825888(g_b50140 + 48, g_b50540 + 8, dst); dst += stride;
    FUN_00825888(g_b50140 + 64, g_b50540 + 16, dst); dst += stride;
    FUN_00825888(g_b50140 + 80, g_b50540 + 16, dst); dst += stride;
    FUN_00825888(g_b50140 + 96, g_b50540 + 24, dst); dst += stride;
    FUN_00825888(g_b50140 + 112, g_b50540 + 24, dst); dst += stride;
    FUN_00825888(g_b50140 + 128, g_b50540 + 32, dst); dst += stride;
    FUN_00825888(g_b50140 + 144, g_b50540 + 32, dst); dst += stride;
    FUN_00825888(g_b50140 + 160, g_b50540 + 40, dst); dst += stride;
    FUN_00825888(g_b50140 + 176, g_b50540 + 40, dst); dst += stride;
    FUN_00825888(g_b50140 + 192, g_b50540 + 48, dst); dst += stride;
    FUN_00825888(g_b50140 + 208, g_b50540 + 48, dst); dst += stride;
    FUN_00825888(g_b50140 + 224, g_b50540 + 56, dst); dst += stride;
    FUN_00825888(g_b50140 + 240, g_b50540 + 56, dst);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
