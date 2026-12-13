// flags: icl /Od
extern unsigned char g_bb8b00[256];
extern int g_bb8c00[];
extern int g_bb9400[];
extern int g_bb9800[];
extern int g_bb9c00[];
extern int g_u1[];
extern int g_u2[];
extern int g_b50120;
#pragma code_seg(".text$00823F78")
void FUN_00823f78()
{
    int i, v, len, code, start, count, j;
    for (i = -128; i < 127; i++) {
        v = i;
        if (v < -64)
            v = -64;
        else if (v > 63)
            v = 63;
        g_bb8b00[(unsigned char)i] = (unsigned char)(v + 64);
    }
    g_bb8c00[0] = 15;
    for (i = 1; i < 8; i++)
        g_bb8c00[i] = 0x1f;
    for (i = 0; i < 8; i++)
        g_bb8c00[i + 8] = 0x2f;
    for (i = 0; i < 128; i++)
        g_bb8c00[i + 256] = 0x3f;
    for (i = 1; i < 0x5f; i++) {
        len = g_u1[i * 4];
        v = g_u1[i * 4 + 1];
        code = g_u1[i * 4 + 3];
        if (code & 0xfc00) {
            start = code >> 7;
            count = 1 << (9 - len);
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | len;
            for (j = 0; j < count; j++)
                g_bb8c00[start + j] = v;
        } else {
            start = code >> 2;
            count = 1 << (8 - (len - 6));
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | (len - 6);
            for (j = 0; j < count; j++)
                g_bb9800[start + j] = v;
        }
    }
    for (i = 0; i < 128; i++) {
        len = g_u2[i * 4] + 8;
        v = g_u2[i * 4 + 1];
        code = g_u2[i * 4 + 3];
        if (!(code & 0x8000)) {
            start = code >> 7;
            count = 1 << (8 - (len - 9));
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | (len - 9);
            for (j = 0; j < count; j++)
                g_bb9400[start + j] = v;
        } else {
            start = code >> 10;
            count = 1 << (8 - (len - 6));
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | (len - 6);
            for (j = 0; j < count; j++)
                g_bb9800[start + j] = v;
        }
    }
    for (i = 0; i < 32; i++)
        g_bb9c00[i] = 1;
    for (i = 0; i < 16; i++)
        g_bb9c00[i + 32] = ((i + 1) << 22) | 6;
    for (i = 0; i < 16; i++)
        g_bb9c00[i + 48] = ((i - 16) << 22) | 6;
    g_b50120 = 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
