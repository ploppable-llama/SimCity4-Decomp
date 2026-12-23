struct cS3DVector2 { float x, y; };
float __cdecl Distance2D(const cS3DVector2 *a, const cS3DVector2 *b);   // 0x5D76A0
struct cSC4Rect {
    int left, top, right, bottom;
    cSC4Rect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
class cSC4LotDeveloper {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual float GetVertexHeight(int x, int z, bool flag);              // +0x3c
    float GetAreaSlope(const cSC4Rect &area, bool flag);
};
#pragma code_seg(".text$006C5DC0")
float cSC4LotDeveloper::GetAreaSlope(const cSC4Rect &area, bool flag)
{
    cSC4Rect vertices(area.left, area.top, area.right + 1, area.bottom + 1);
    float lowest = 3.4028235e+38f;
    float highest = -3.4028235e+38f;
    cS3DVector2 highestAt, lowestAt;
    for (int x = vertices.left; x <= vertices.right; x++)
    {
        for (int z = vertices.top; z <= vertices.bottom; z++)
        {
            float height = GetVertexHeight(x, z, flag);
            if (lowest > height) { lowest = height; lowestAt.x = (float)x; lowestAt.y = (float)z; }
            if (highest < height) { highest = height; highestAt.x = (float)x; highestAt.y = (float)z; }
        }
    }
    float distance = Distance2D(&lowestAt, &highestAt);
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
