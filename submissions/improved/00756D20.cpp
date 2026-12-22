#include <vector>

struct Vec3
{
    float x, y, z;
};

struct cWaterVertex
{
    float depth;
    char pad_0x04[0x20];
};

class cSTESurfaceWater
{
public:
    char pad_0x00[0x18];
    std::vector<cWaterVertex> vertices;   // +0x18
};

class cIGZBuffer
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0C();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1C();
    virtual void vfn_0x20();
    virtual int Height();                          // +0x24
    virtual int Width();                           // +0x28
    virtual void vfn_0x2C();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3C();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4C();
    virtual void vfn_0x50();
    virtual unsigned GetPixel(int row, int column);   // +0x54
};

struct cWaterSurfaceVertex
{
    float x, y, z;
    unsigned char blue, green, red, alpha;   // +0x0c
    char pad_0x10[0x10];
};

class cSC4RenderSettings
{
public:
    char pad_0x000[0x39c];
    bool opaqueWater;   // +0x39c
};

class cSC4AppView
{
public:
    char pad_0x00[0xc];
    cSC4RenderSettings *settings;   // +0x0c
};

extern cSC4AppView *gAppView;                 // 0x00B43CC4
extern float gBlendTint[3];                   // 0x00B4C618
extern cIGZBuffer *gGlareMap;                 // 0x00B4C7B8
extern cIGZBuffer *gWaterPalette;             // 0x00B4C7A8
extern unsigned gWaterPaletteMax;             // 0x00B4C7AC
extern float gOpaqueDepth;                    // 0x00B0D70C
extern unsigned char gShoreAlpha;             // 0x00B0D710
extern float gPaletteScale;                   // 0x00B0D714
extern int gViewRotation;                     // 0x00B4C708
extern int gCellCountX;                       // 0x00B4C744
extern int gCellCountZ;                       // 0x00B4C748
extern unsigned gVertexCountX;                // 0x00B4C74C
extern unsigned gVertexCountZ;                // 0x00B4C750
extern cWaterSurfaceVertex *gSurfaceVertices;   // 0x00B4C75C

__forceinline unsigned char FloatToByte(float value)
{
    float biased = value + 12582912.0f;
    return *reinterpret_cast<unsigned char *>(&biased);
}

// the binary stores these constants at run time behind the guard bits, so the initialisers were not constant expressions
__forceinline float RunTimeFloat(float value) { return value; }

class cSTETerrainView3D
{
public:
    char pad_0x00[0x24];
    cSTESurfaceWater *water;      // +0x24
    char pad_0x28[0x1c];
    float blend;                  // +0x44
    bool surfaceDirty;            // +0x48
    bool glareEnabled;            // +0x49
    char pad_0x4a[2];
    int left, top, right, bottom;   // +0x4c

    void SetColorOfWaterSurface();
};
#pragma code_seg(".text$00756D20")
void cSTETerrainView3D::SetColorOfWaterSurface()
{
    bool blended;
    if (blend > 0.0f)
        blended = true;
    else
        blended = false;
    bool opaque = gAppView->settings->opaqueWater;
    bool glare = glareEnabled && !blended && !opaque;
    std::vector<cWaterVertex> &vertices = water->vertices;

    // only their initialisation is left in the binary
    static float sFarLimit = RunTimeFloat(38.0f);
    static float sNearLimit = RunTimeFloat(7.6f);
    static float sLimitRange = sFarLimit - sNearLimit;

    float tint[3];
    if (blended)
    {
        tint[0] = 1.0f - (1.0f - gBlendTint[0]) * blend;
        tint[1] = 1.0f - (1.0f - gBlendTint[1]) * blend;
        tint[2] = 1.0f - (1.0f - gBlendTint[2]) * blend;
    }
    if (!gGlareMap)
        return;

    float alphaSlope;
    if (gOpaqueDepth > 0.0f)
        alphaSlope = (float)(255 - gShoreAlpha) / gOpaqueDepth;
    else
        alphaSlope = 1.0f;

    int lastRow = gGlareMap->Height() - 1;
    int lastColumn = gGlareMap->Width() - 1;
    int u, v;
    for (int z = top; z <= bottom; z++)
    {
        int idx = gVertexCountX * z + left;
        for (int x = left; x <= right; x++, idx++)
        {
            float depth = vertices[idx].depth;
            int entry = (int)(gPaletteScale * depth);
            if (entry < 0)
                entry = 0;
            else if (entry > gWaterPaletteMax)
                entry = gWaterPaletteMax;
            unsigned pixel = gWaterPalette->GetPixel(0, entry);
            float color[3];
            color[0] = (float)((pixel >> 16) & 0xff);
            color[1] = (float)((pixel >> 8) & 0xff);
            color[2] = (float)(pixel & 0xff);
            if (!blended)
            {
                switch (gViewRotation)
                {
                case 0:
                    u = z;
                    v = x;
                    break;
                case 1:
                    u = gCellCountZ - x;
                    v = z;
                    break;
                case 2:
                    u = gCellCountZ - z;
                    v = gCellCountX - x;
                    break;
                case 3:
                    u = x;
                    v = gCellCountX - z;
                    break;
                }
                int column = (unsigned)(u * lastColumn) / gVertexCountZ;
                if (column > lastColumn)
                    column = lastColumn;
                int row = (unsigned)(v * lastRow) / gVertexCountX;
                if (row > lastRow)
                    row = lastRow;
                if (glare)
                {
                    float amount = (float)(gGlareMap->GetPixel(row, column) & 0xff) * 0.003921569f;
                    float rest = (float)(1.0 - amount);
                    float white = amount * 255.0f;
                    color[0] = rest * color[0] + white;
                    color[1] = rest * color[1] + white;
                    color[2] = rest * color[2] + white;
                }
            }
            else
            {
                color[0] *= tint[0];
                color[1] *= tint[1];
                color[2] *= tint[2];
            }
            cWaterSurfaceVertex &vertex = gSurfaceVertices[idx];
            vertex.red = (unsigned char)color[0];
            vertex.green = (unsigned char)color[1];
            vertex.blue = (unsigned char)color[2];
            if (depth >= gOpaqueDepth)
                vertex.alpha = 0xff;
            else if (depth <= 0.0f)
                vertex.alpha = gShoreAlpha;
            else
                vertex.alpha = FloatToByte(depth * alphaSlope + (float)gShoreAlpha);
        }
    }

    if (opaque)
    {
        for (int z = top; z <= bottom; z++)
        {
            int rowStart = gVertexCountX * z;
            for (int i = rowStart + left, last = rowStart + right; i <= last; i++)
            {
                for (int x = left; x <= right; x++, i++)
                    gSurfaceVertices[i].alpha = 0xff;
            }
        }
    }
    surfaceDirty = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00756D20
