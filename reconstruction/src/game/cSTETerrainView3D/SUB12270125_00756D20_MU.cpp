#include <vector>

class cS3DVector3_00756D20
{
public:
    float &operator[](int index) { return (&x)[index]; }
    float operator[](int index) const { return (&x)[index]; }

    float x, y, z;
};

struct cWaterVertex_00756D20
{
    float depth;
    char pad_0x04[0x20];
};

class cSTESurfaceWater_00756D20
{
public:
    char pad_0x00[0x18];
    std::vector<cWaterVertex_00756D20> vertices;   // +0x18
};

class cIGZBuffer
{
public:
    virtual void vfn_0x00_00756D20();
    virtual void vfn_0x04_00756D20();
    virtual void vfn_0x08_00756D20();
    virtual void vfn_0x0C_00756D20();
    virtual void vfn_0x10_00756D20();
    virtual void vfn_0x14_00756D20();
    virtual void vfn_0x18_00756D20();
    virtual void vfn_0x1C_00756D20();
    virtual void vfn_0x20_00756D20();
    virtual int Width();                          // +0x24
    virtual int Height();                           // +0x28
    virtual void vfn_0x2C_00756D20();
    virtual void vfn_0x30_00756D20();
    virtual void vfn_0x34_00756D20();
    virtual void vfn_0x38_00756D20();
    virtual void vfn_0x3C_00756D20();
    virtual void vfn_0x40_00756D20();
    virtual void vfn_0x44_00756D20();
    virtual void vfn_0x48_00756D20();
    virtual void vfn_0x4C_00756D20();
    virtual void vfn_0x50_00756D20();
    virtual unsigned GetPixel(int row, int column);   // +0x54
};

struct cWaterSurfaceVertex_00756D20
{
    float x, y, z;
    unsigned char blue, green, red, alpha;   // +0x0c
    char pad_0x10[0x10];
};

class cSC4RenderSettings_00756D20
{
public:
    char pad_0x000[0x39c];
    bool opaqueWater;   // +0x39c
};

class cSC4AppView_00756D20
{
public:
    char pad_0x00[0xc];
    cSC4RenderSettings_00756D20 *settings;   // +0x0c
};

extern cSC4AppView_00756D20 *gAppView_00756D20;                 // 0x00B43CC4
extern cS3DVector3_00756D20 gBlendTint_00756D20;                  // 0x00B4C618
extern cIGZBuffer *gGlareMap_00756D20;                 // 0x00B4C7B8
extern cIGZBuffer *gWaterPalette_00756D20;             // 0x00B4C7A8
extern unsigned gWaterPaletteMax_00756D20;             // 0x00B4C7AC
extern float gOpaqueDepth_00756D20;                    // 0x00B0D70C
extern unsigned char gShoreAlpha_00756D20;             // 0x00B0D710
extern float gPaletteScale_00756D20;                   // 0x00B0D714
extern int gViewRotation_00756D20;                     // 0x00B4C708
extern int gCellCountX_00756D20;                       // 0x00B4C744
extern int gCellCountZ_00756D20;                       // 0x00B4C748
extern unsigned gVertexCountX_00756D20;                // 0x00B4C74C
extern unsigned gVertexCountZ_00756D20;                // 0x00B4C750
extern cWaterSurfaceVertex_00756D20 *gSurfaceVertices_00756D20;   // 0x00B4C75C

inline unsigned char FloatToByte_00756D20(float value)
{
    float biased = value + 12582912.0f;
    return *reinterpret_cast<unsigned char *>(&biased);
}

// the binary stores these constants at run time behind the guard bits, so the initialisers were not constant expressions
inline float RunTimeFloat_00756D20(float value) { return value; }

class cSTETerrainView3D_00756D20
{
public:
    char pad_0x00[0x24];
    cSTESurfaceWater_00756D20 *water;      // +0x24
    char pad_0x28[0x1c];
    float blend;                  // +0x44
    bool surfaceDirty;            // +0x48
    bool glareEnabled;            // +0x49
    char pad_0x4a[2];
    int left, top, right, bottom;   // +0x4c

    void SetColorOfWaterSurface();
};
#pragma code_seg(".text$00756D20")
void cSTETerrainView3D_00756D20::SetColorOfWaterSurface()
{
    bool blended;
    if (blend > 0.0f)
        blended = true;
    else
        blended = false;
    bool opaque = gAppView_00756D20->settings->opaqueWater;
    bool glare = glareEnabled && !blended && !opaque;
    std::vector<cWaterVertex_00756D20> &vertices = water->vertices;

    // only their initialisation is left in the binary
    static float sFarLimit = RunTimeFloat_00756D20(38.0f);
    static float sNearLimit = RunTimeFloat_00756D20(7.6f);
    static float sLimitRange = sFarLimit - sNearLimit;

    cS3DVector3_00756D20 tint;
    if (blended)
    {
        tint[0] = 1.0f - (1.0f - gBlendTint_00756D20[0]) * blend;
        tint[1] = 1.0f - (1.0f - gBlendTint_00756D20[1]) * blend;
        tint[2] = 1.0f - (1.0f - gBlendTint_00756D20[2]) * blend;
    }
    if (!gGlareMap_00756D20)
        return;

    float alphaSlope;
    if (gOpaqueDepth_00756D20 > 0.0f)
        alphaSlope = (float)(255 - gShoreAlpha_00756D20) / gOpaqueDepth_00756D20;
    else
        alphaSlope = 1.0f;

    int lastRow = gGlareMap_00756D20->Width() - 1;
    int lastColumn = gGlareMap_00756D20->Height() - 1;
    int u, v;
    for (int z = top; z <= bottom; z++)
    {
        int idx = gVertexCountX_00756D20 * z + left;
        for (int x = left; x <= right; x++, idx++)
        {
            float depth = vertices[idx].depth;
            int entry = (int)(gPaletteScale_00756D20 * depth);
            if (entry < 0)
                entry = 0;
            else if (entry > gWaterPaletteMax_00756D20)
                entry = gWaterPaletteMax_00756D20;
            unsigned pixel = gWaterPalette_00756D20->GetPixel(0, entry);
            float color[3];
            color[0] = (float)((pixel >> 16) & 0xff);
            color[1] = (float)((pixel >> 8) & 0xff);
            color[2] = (float)(pixel & 0xff);
            if (!blended)
            {
                switch (gViewRotation_00756D20)
                {
                case 0:
                    u = z;
                    v = x;
                    break;
                case 1:
                    u = gCellCountZ_00756D20 - x;
                    v = z;
                    break;
                case 2:
                    u = gCellCountZ_00756D20 - z;
                    v = gCellCountX_00756D20 - x;
                    break;
                case 3:
                    u = x;
                    v = gCellCountX_00756D20 - z;
                    break;
                }
                int column = (unsigned)(u * lastColumn) / gVertexCountZ_00756D20;
                if (column > lastColumn)
                    column = lastColumn;
                int row = (unsigned)(v * lastRow) / gVertexCountX_00756D20;
                if (row > lastRow)
                    row = lastRow;
                if (glare)
                {
                    float amount = (float)(gGlareMap_00756D20->GetPixel(row, column) & 0xff) * 0.003921569f;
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
            cWaterSurfaceVertex_00756D20 &vertex = gSurfaceVertices_00756D20[idx];
            vertex.red = (unsigned char)color[0];
            vertex.green = (unsigned char)color[1];
            vertex.blue = (unsigned char)color[2];
            if (depth >= gOpaqueDepth_00756D20)
                vertex.alpha = 0xff;
            else if (depth <= 0.0f)
                vertex.alpha = gShoreAlpha_00756D20;
            else
                vertex.alpha = FloatToByte_00756D20(depth * alphaSlope + (float)gShoreAlpha_00756D20);
        }
    }

    if (opaque)
    {
        for (int z = top; z <= bottom; z++)
        {
            int rowStart = gVertexCountX_00756D20 * z;
            for (int i = rowStart + left, last = rowStart + right; i <= last; i++)
            {
                for (int x = left; x <= right; x++, i++)
                    gSurfaceVertices_00756D20[i].alpha = 0xff;
            }
        }
    }
    surfaceDirty = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
