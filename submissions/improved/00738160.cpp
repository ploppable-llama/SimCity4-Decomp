// TODO(layout): overlay group (0x30 bytes) and overlay entry (0xb4 bytes)
struct OverlayGroup73 { char pad_0x0[0x2c]; int overlayId; };
struct Overlay73
{
    int pad_0x0;
    unsigned flags;
    char pad_0x8[0x1c - 0x8];
    float transform[16];
    char pad_0x5c[0xb4 - 0x5c];
};
struct OM73
{
    char pad_0x0[0x15];
    bool suspended;
    char pad_0x16[0x98 - 0x16];
    Overlay73 *overlays;
    char pad_0x9c[0xac - 0x9c];
    OverlayGroup73 *groups;
    void Refresh(int id);
    void SetHeightMapParams(int id, float scale, float offset);
};
#pragma code_seg(".text$00738160")
struct V4_73 { float x, y, z, w; };
void OM73::SetHeightMapParams(int id, float scale, float offset)
{
    if (id == -1)
        return;
    if (id & 0x80000000)
        id = groups[id & 0x7fffffff].overlayId;
    float inv = 1.0f / scale;
    V4_73 v;
    v.x = inv;
    v.y = -inv;
    v.z = inv;
    v.w = inv * offset + 1.0f;
    overlays[id].flags |= 0x20;
    float *m = overlays[id].transform;
    m[0] = v.x;  m[1] = 0.0f; m[2] = 0.0f;  m[3] = 0.0f;
    m[4] = 0.0f; m[5] = v.y;  m[6] = 0.0f;  m[7] = 0.0f;
    m[8] = v.z;  m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
    m[12] = 0.0f; m[13] = v.w; m[14] = 0.0f; m[15] = 1.0f;
    if (!suspended)
        Refresh(id);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00738160
