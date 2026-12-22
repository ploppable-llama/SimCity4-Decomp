extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct TerrainCell
{
    float height;            // +0x0
    char pad_0x4[0x1e];
    unsigned short flags;    // +0x22: 8 = touches a cliff, 0x800 = triangulation flipped
};
struct Vec3
{
    float x, y, z;
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
inline Vec3 Cross(const Vec3 &a, const Vec3 &b) { return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
extern float DAT_00b0d684;   // 1.0f
extern float DAT_00b0d620;   // smallest y of a face normal that is not a cliff
#define SLOT_NAME2(a, b) a##b
#define SLOT_NAME(a, b) SLOT_NAME2(a, b)
#define SLOT virtual void SLOT_NAME(vfn_unknown, __COUNTER__)();
#define SLOTS10 SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT
class cSTETerrain
{
public:
    SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10
    SLOT SLOT SLOT
    virtual void FlipInternalTriangulation(unsigned int x, unsigned int z, int flipped);   // +0x174
    void MarkCliff(unsigned int cell, bool evenTriangle, bool oddTriangle);
    char pad_0x4[0x34];
    unsigned int width;      // +0x38
    char pad_0x3c[0x30];
    TerrainCell *cells;      // +0x6c
};
#pragma code_seg(".text$00742FC0")
void cSTETerrain::MarkCliff(unsigned int cell, bool evenTriangle, bool oddTriangle)
{
    if (evenTriangle)
    {
        if (oddTriangle)
        {
            float height = cells[width + cell].height;
            float northEast = cells[cell + 1].height - height;
            float north = cells[cell].height - height;
            float east = cells[width + cell + 1].height - height;
            Vec3 northEdge(0.0f, north, -16.0f);
            Vec3 diagonal(16.0f, northEast, -16.0f);
            Vec3 eastEdge(16.0f, east, 0.0f);
            Vec3 normal1 = Cross(diagonal, northEdge);
            bool steep1 = (float)fabs(DAT_00b0d684 / normal1.Length() * normal1.y) < DAT_00b0d620;
            Vec3 normal2 = Cross(eastEdge, diagonal);
            bool steep2 = (float)fabs(DAT_00b0d684 / normal2.Length() * normal2.y) < DAT_00b0d620;
            if (!steep1 || !steep2)
            {
                FlipInternalTriangulation(cell % width, cell / width, 1);
                cells[cell].flags |= 0x800;
                if (steep1)
                {
                    cells[cell].flags |= 8;
                    cells[width + cell].flags |= 8;
                    cells[cell + 1].flags |= 8;
                }
                if (steep2)
                {
                    cells[cell + 1].flags |= 8;
                    cells[width + cell].flags |= 8;
                    cells[width + cell + 1].flags |= 8;
                }
                return;
            }
        }
        cells[cell].flags |= 8;
        cells[width + cell].flags |= 8;
        cells[width + cell + 1].flags |= 8;
    }
    if (oddTriangle)
    {
        cells[cell].flags |= 8;
        cells[width + cell + 1].flags |= 8;
        cells[cell + 1].flags |= 8;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
