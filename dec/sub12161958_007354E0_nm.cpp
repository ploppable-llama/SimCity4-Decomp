//@@block 007354E0
struct SIRect { int x0, y0, x1, y1; bool Intersect(const SIRect *a, const SIRect *b); };
__forceinline int SFloor(float f)
{
    float h = f - 0.5f;
    float t = h + 12582912.0f;
    int i = (int)(*(unsigned *)&t + 0xb4c00000u);
    int j = i + 1;
    if ((float)j == f)
        i = j;
    return i;
}
__forceinline int SCeil(float f)
{
    float h = 0.5f + f;
    float t = h + 12582912.0f;
    int i = (int)(*(unsigned *)&t + 0xb4c00000u);
    int j = i - 1;
    if ((float)j == f)
        i = j;
    return i;
}
struct cSTEOverlayManager {
    char pad[0x68];
    float m68;
    char pad2[0x78 - 0x6c];
    SIRect m78;
    void CalcShadowTerrainRect(float *dir, int a2, int a3, float *b, SIRect *out);
};
#pragma code_seg(".text$007354E0")
void cSTEOverlayManager::CalcShadowTerrainRect(float *dir, int a2, int a3, float *b, SIRect *out)
{
    int v0 = SFloor((b[0] + 0.07f) * m68);
    int v1 = SCeil((b[3] - 0.07f) * m68);
    int v2 = SFloor((b[2] + 0.07f) * m68);
    int v3 = SCeil((b[5] - 0.07f) * m68);
    int h = SCeil((b[4] - b[1]) * 0.0625f);
    SIRect r;
    if (dir[0] > 0.0f) { r.x0 = v0; r.x1 = v1 + h; } else { r.x0 = v0 - h; r.x1 = v1; }
    if (dir[2] > 0.0f) { r.y0 = v2; r.y1 = v3 + h; } else { r.y0 = v2 - h; r.y1 = v3; }
    r.Intersect(&m78, &r);
    *out = r;
}
#pragma code_seg()



// submitted: noratheexplora; model claude-opus-5-5
// improves: 007354E0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007354E0
