struct cS3DVector3 {
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
    __forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
// terrain view vertex (0x20 bytes); four per cell
struct TerrainVertex { cS3DVector3 pos; unsigned color; int pad_0x10[4]; };
struct TerrainRow { TerrainVertex *vertices; int pad_0x4, pad_0x8; };
struct LightColor { unsigned char b, g, r, a; };
struct LightingManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void GetColor(const cS3DVector3 &pos, const cS3DVector3 &normal,
                          unsigned char *r, unsigned char *g, unsigned char *b);
};
extern LightingManager *g_lt17;
extern TerrainRow *g_rows17;
#pragma code_seg(".text$007564F0")
void __stdcall UpdateLevelCellLighting(int row, int start, int end)
{
    LightingManager *lighting = g_lt17;
    if (lighting)
    {
        cS3DVector3 normal;
        normal.x = 0.0f;
        normal.y = 1.0f;
        normal.z = 0.0f;
        TerrainRow *r = &g_rows17[row];
        for (int i = start; i < end; i++)
        {
            TerrainVertex *v = &r->vertices[i * 4];
            cS3DVector3 center = (v[0].pos + v[2].pos) * 0.5f;
            union { LightColor c; unsigned packed; } color;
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
