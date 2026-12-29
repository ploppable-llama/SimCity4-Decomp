struct cS3DVector2_006C5DC0 { float x, y; };
float __cdecl Distance2D_006C5DC0(const cS3DVector2_006C5DC0 *a, const cS3DVector2_006C5DC0 *b);   // 0x5D76A0
struct cSC4Rect_006C5DC0 {
    int left, top, right, bottom;
    cSC4Rect_006C5DC0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
class cSC4LotDeveloper_006C5DC0 {
public:
    virtual void vfn_0x00_006C5DC0(); virtual void vfn_0x04_006C5DC0(); virtual void vfn_0x08_006C5DC0(); virtual void vfn_0x0c_006C5DC0();
    virtual void vfn_0x10_006C5DC0(); virtual void vfn_0x14_006C5DC0(); virtual void vfn_0x18_006C5DC0(); virtual void vfn_0x1c_006C5DC0();
    virtual void vfn_0x20_006C5DC0(); virtual void vfn_0x24_006C5DC0(); virtual void vfn_0x28_006C5DC0(); virtual void vfn_0x2c_006C5DC0();
    virtual void vfn_0x30_006C5DC0(); virtual void vfn_0x34_006C5DC0(); virtual void vfn_0x38_006C5DC0();
    virtual float GetTerrainAltitudeByVertex_006C5DC0(int x, int z, bool flag);              // +0x3c
    float GetAreaSlope(const cSC4Rect_006C5DC0 &area, bool flag);
};
#pragma code_seg(".text$006C5DC0")
float cSC4LotDeveloper_006C5DC0::GetAreaSlope(const cSC4Rect_006C5DC0 &area, bool flag)
{
    cSC4Rect_006C5DC0 vertices_006C5DC0(area.left, area.top, area.right + 1, area.bottom + 1);
    float lowest = 3.4028235e+38f;
    float highest = -3.4028235e+38f;
    cS3DVector2_006C5DC0 highestAt, lowestAt;
    for (int x = vertices_006C5DC0.left; x <= vertices_006C5DC0.right; x++)
    {
        for (int z = vertices_006C5DC0.top; z <= vertices_006C5DC0.bottom; z++)
        {
            float height = GetTerrainAltitudeByVertex_006C5DC0(x, z, flag);
            if (lowest > height) { lowest = height; lowestAt.x = (float)x; lowestAt.y = (float)z; }
            if (highest < height) { highest = height; highestAt.x = (float)x; highestAt.y = (float)z; }
        }
    }
    float distance = Distance2D_006C5DC0(&lowestAt, &highestAt);
    if (distance == 0.0f)
        return 0.0f;
    if (distance > 6.0f)
        distance *= 0.25f;
    if (distance > 5.0f)
        distance *= 0.3f;
    if (distance > 4.0f)
        distance *= 0.35f;
    else if (distance > 3.0f)
        distance *= 0.4f;
    return (highest - lowest) / distance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
