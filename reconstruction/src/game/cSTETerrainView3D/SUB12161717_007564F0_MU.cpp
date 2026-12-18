struct cS3DVector3_007564F0 {
    float x, y, z;
    __forceinline cS3DVector3_007564F0() {}
    __forceinline cS3DVector3_007564F0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline cS3DVector3_007564F0 operator+(const cS3DVector3_007564F0 &o) const { return cS3DVector3_007564F0(x + o.x, y + o.y, z + o.z); }
    __forceinline cS3DVector3_007564F0 operator*(float s) const { return cS3DVector3_007564F0(x * s, y * s, z * s); }
};
// terrain view vertex (0x20 bytes); four per cell
struct TerrainVertex_007564F0 { cS3DVector3_007564F0 pos; unsigned color; int pad_0x10[4]; };
struct TerrainRow_007564F0 { TerrainVertex_007564F0 *vertices; int pad_0x4, pad_0x8; };
struct LightColor_007564F0 { unsigned char b, g, r, a; };
struct LightingManager_007564F0 {
    virtual void vfn_0x00_007564F0(); virtual void vfn_0x04_007564F0(); virtual void vfn_0x08_007564F0(); virtual void vfn_0x0c_007564F0();
    virtual void vfn_0x10_007564F0(); virtual void vfn_0x14_007564F0(); virtual void vfn_0x18_007564F0(); virtual void vfn_0x1c_007564F0();
    virtual void vfn_0x20_007564F0(); virtual void vfn_0x24_007564F0(); virtual void vfn_0x28_007564F0(); virtual void vfn_0x2c_007564F0();
    virtual void vfn_0x30_007564F0(); virtual void vfn_0x34_007564F0(); virtual void vfn_0x38_007564F0(); virtual void vfn_0x3c_007564F0();
    virtual void vfn_0x40_007564F0(); virtual void vfn_0x44_007564F0(); virtual void vfn_0x48_007564F0();
    virtual void GetColor(const cS3DVector3_007564F0 &pos, const cS3DVector3_007564F0 &normal,
                          unsigned char *r, unsigned char *g, unsigned char *b);
};
extern LightingManager_007564F0 *g_lt17_007564F0;
extern TerrainRow_007564F0 *g_rows17_007564F0;
#pragma code_seg(".text$007564F0")
void __stdcall UpdateLevelCellLighting_007564F0(int row, int start, int end)
{
    LightingManager_007564F0 *lighting = g_lt17_007564F0;
    if (lighting)
    {
        cS3DVector3_007564F0 normal;
        normal.x = 0.0f;
        normal.y = 1.0f;
        normal.z = 0.0f;
        TerrainRow_007564F0 *r = &g_rows17_007564F0[row];
        for (int i = start; i < end; i++)
        {
            TerrainVertex_007564F0 *v = &r->vertices[i * 4];
            cS3DVector3_007564F0 center = (v[0].pos + v[2].pos) * 0.5f;
            union { LightColor_007564F0 c; unsigned packed; } color;
            color.c.a = 0xff;
            lighting->GetColor(center, normal, &color.c.r, &color.c.g, &color.c.b);
            v[0].color = color.packed;
            v[1].color = color.packed;
            v[2].color = color.packed;
            v[3].color = color.packed;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
