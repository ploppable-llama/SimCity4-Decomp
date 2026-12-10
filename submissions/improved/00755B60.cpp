struct E10_755 { int a; float f; int b, c; };
struct E18_755 { int a; float f4; int b, c, d; float f14; };
extern E10_755* DAT_00b4c790[];
extern E18_755* DAT_00b4c760[][3];
extern int DAT_00b4c750;
extern int DAT_00b4c74c;
extern float DAT_00b4be10[];
extern float DAT_00b4c214[];
extern float DAT_00b4be08;
__forceinline const float& Min_755(const float& a, const float& b) { return b < a ? b : a; }
#pragma code_seg(".text$00755B60")
void FUN_00755b60(unsigned a, int b, float c, float d)
{
    int off = DAT_00b4c750;
    if (!(a & 1)) off = DAT_00b4c74c;
    int k = off + b;
    DAT_00b4c790[a][k].f = Min_755(c, d);
    DAT_00b4c760[a][0][b].f4 = c;
    float x = c - DAT_00b4be10[b];
    if (x < 0.0f) x = 0.0f;
    DAT_00b4c760[a][0][k].f4 = x;
    DAT_00b4c760[a][1][b].f4 = x;
    x -= DAT_00b4c214[b];
    if (x < 0.0f) x = 0.0f;
    DAT_00b4c760[a][1][k].f4 = x;
    E18_755& e = DAT_00b4c760[a][2][b];
    e.f4 = x;
    e.f14 = DAT_00b4be08 * x;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores the unclamped x and clamps in the wrong place
// improves: 00755B60
