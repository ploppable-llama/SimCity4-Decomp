// flags: icl /Od
extern unsigned char g_bb8b00[256];
union Px { unsigned char c[4]; int v; };
#pragma code_seg(".text$00825888")
void FUN_00825888(int *p, int *q, int *out)
{
    Px px;
    px.c[3] = g_bb8b00[(unsigned char)(p[0] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[1] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[0] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[64] >> 16)];
    out[0] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[2] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[3] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[1] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[65] >> 16)];
    out[1] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[4] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[5] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[2] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[66] >> 16)];
    out[2] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[6] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[7] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[3] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[67] >> 16)];
    out[3] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[8] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[9] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[4] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[68] >> 16)];
    out[4] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[10] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[11] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[5] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[69] >> 16)];
    out[5] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[12] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[13] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[6] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[70] >> 16)];
    out[6] = px.v;
    px.c[3] = g_bb8b00[(unsigned char)(p[14] >> 16)];
    px.c[2] = g_bb8b00[(unsigned char)(p[15] >> 16)];
    px.c[1] = g_bb8b00[(unsigned char)(q[7] >> 16)];
    px.c[0] = g_bb8b00[(unsigned char)(q[71] >> 16)];
    out[7] = px.v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
