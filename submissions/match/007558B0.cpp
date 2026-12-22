struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct TerrainVertex
{
    float x, y, z;
    unsigned char r, g, b, a;
    float u, v;
};
class LightTransform   // TODO(layout): the interface behind 0xb43ddc is not known
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual Vec3 *Transform(Vec3 *result, const Vec3 *direction);   // +0x5c
};
extern LightTransform *DAT_00b43ddc;
extern Vec3 DAT_00b0d720;                    // light direction
extern int DAT_00b4c74c;                     // columns of the skirts 0 and 2
extern int DAT_00b4c750;                     // columns of the skirts 1 and 3
extern TerrainVertex *DAT_00b4c760[4][3];    // skirt vertices, three rows for each side
#pragma code_seg(".text$007558B0")
void DoLighting_007558B0()
{
    static Vec3 sideNormal[4] = {
        Vec3(0.0f, 0.0f, 1.0f),
        Vec3(1.0f, 0.0f, 0.0f),
        Vec3(0.0f, 0.0f, -1.0f),
        Vec3(-1.0f, 0.0f, 0.0f)
    };
    LightTransform *transform = DAT_00b43ddc;
    for (int side = 0; side < 4; side++)
    {
        Vec3 result;
        const Vec3 &normal = *transform->Transform(&result, &sideNormal[side]);
        float biased = DAT_00b0d720.x * normal.x + (DAT_00b0d720.z * normal.z + DAT_00b0d720.y * normal.y) + 49152.0f;
        unsigned int bits = reinterpret_cast<unsigned int &>(biased) + 0xb8c00000;
        unsigned char luminance = (unsigned char)bits - (unsigned char)(bits >> 8);
        float low = luminance * 0.7f;
        if (low > 254.0f)
            low = 254.0f;
        float high = low + low;
        if (high > 254.0f)
            high = 254.0f;
        float slope = (high - low) * (1.0f / 70.0f);
        unsigned char highByte = (unsigned char)high;
        unsigned char lowByte = (unsigned char)low;
        int count = (side & 1) ? DAT_00b4c750 : DAT_00b4c74c;
        for (int i = 0; i < count; i++)
        {
            for (int row = 0; row < 3; row++)
            {
                unsigned char shade;
                if (DAT_00b4c760[side][row][i].y >= 70.0f)
                    shade = highByte;
                else
                    shade = (unsigned char)(slope * DAT_00b4c760[side][row][i].y + low);
                DAT_00b4c760[side][row][i].r = shade;
                DAT_00b4c760[side][row][i].g = shade;
                DAT_00b4c760[side][row][i].b = shade;
            }
            for (int row = 0; row < 2; row++)
            {
                DAT_00b4c760[side][row][count + i].r = DAT_00b4c760[side][row + 1][i].b;
                DAT_00b4c760[side][row][count + i].g = DAT_00b4c760[side][row][count + i].r;
                DAT_00b4c760[side][row][count + i].b = DAT_00b4c760[side][row][count + i].g;
            }
            DAT_00b4c760[side][2][count + i].r = lowByte;
            DAT_00b4c760[side][2][count + i].g = lowByte;
            DAT_00b4c760[side][2][count + i].b = lowByte;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
