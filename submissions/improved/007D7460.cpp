// cSC4LightingManager::GetColor (vtable 00ABB530 slot 23): the light colour for a surface normal,
// either from the lighting lookup image or from ambient + sun + sky terms.
// fixes-bug: the earlier draft overwrote g with ambient.y after the sun term and r with ambient.x
// after the sky term, and computed the image row before the column.
struct cS3DVector3 {
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
    __forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
};

// TODO(layout): lookup image, 32-bit pixels 0x00RRGGBB
struct LightingImage {
    unsigned long *pixels;
    int pad_0x4, pad_0x8;
    unsigned width, height, stride;
};

extern bool gUseLightingImage;
extern cS3DVector3 gAmbientColor, gSunColor, gSkyColor;

// round to nearest via the 1.5*2^23 trick; exact .5 values go up
__forceinline int RoundToInt(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int r = *(int *)&t - 0x4b400000;
    if (f == (float)(r + 1))
        r = r + 1;
    return r;
}

struct cSC4LightingManager {
    char pad_0x0[0x4c];
    cS3DVector3 skyDir;      // 0x4c
    cS3DVector3 sunDir;      // 0x58
    char pad_0x64[0x18];
    float m7c, m80, m84, m88;
    char pad_0x8c[0x38];
    LightingImage *image;    // 0xc4
    cS3DVector3 GetColor(const cS3DVector3 &n);
};


#pragma code_seg(".text$007D7460")
cS3DVector3 cSC4LightingManager::GetColor(const cS3DVector3 &n)
{
    float nx = n.x;
    float nz = n.z;
    float u = nz * m80 + nx * m7c;
    float v = nz * m88 + nx * m84;
    float r, g, b;
    float ny;
    ny = n.y;
    LightingImage *img;
    if (gUseLightingImage && (img = image) != 0)
    {
        unsigned w = img->width;
        unsigned h = img->height;
        unsigned col = RoundToInt((float)((u + 1.0) * w * 0.5));
        unsigned row = RoundToInt((float)((v + 1.0) * h * 0.5));
        if (col >= w)
            col = w - 1;
        if (row >= h)
            row = h - 1;
        unsigned long p = img->pixels[img->stride * row + col];
        r = (float)(int)(unsigned char)(p >> 16) * 0.003921569f;
        g = (float)(int)(unsigned char)(p >> 8) * 0.003921569f;
        b = (float)(int)(unsigned char)p * 0.003921569f;
    }
    else
    {
        b = gAmbientColor.z;
        g = gAmbientColor.y;
        r = gAmbientColor.x;
        float d = ny * sunDir.y + v * sunDir.z + u * sunDir.x;
        if (d > 0.0)
        {
            cS3DVector3 t = gSunColor * d + gAmbientColor;
            r = t.x;
            g = t.y;
            b = t.z;
        }
        float e = ny * skyDir.y + v * skyDir.z + u * skyDir.x;
        if (e > 0.0)
        {
            cS3DVector3 t = gSkyColor * e;
            r = t.x + r;
            g = t.y + g;
            b = b + t.z;
        }
    }
    if (r > 1.0)
        r = 1.0f;
    if (g > 1.0)
        g = 1.0f;
    if (b > 1.0)
        b = 1.0f;
    return cS3DVector3(r, g, b);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft overwrites g with ambient.y after the sun term and r with ambient.x after the sky term, so the sun and sky light is lost
// improves: 007D7460
