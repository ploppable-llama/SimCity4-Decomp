//@@block 00637B90
#include <vector>
struct HeightRange {
    float low, high;
    HeightRange() {}
    HeightRange(float l, float h) : low(l), high(h) {}
    void Include(const float &height)
    {
        if (height < low)
            low = height;
        else if (high < height)
            high = height;
    }
    void Clamp(const HeightRange &limits)
    {
        if (low < limits.low)
            low = limits.low;
        if (high > limits.high)
            high = limits.high;
        if (high < low && low - high <= 0.01f)
            high = low;
    }
    void SetSpan(float a, const float &b)
    {
        if (a > b) { high = a; low = b; }
        else { low = a; high = b; }
    }
};
struct Plane { float a, b, c, d; };    // a*x + b*y + c*z + d = 0
struct NetworkCell {
    unsigned x, z;
    char pad_0x08[0x58 - 0x08];
    float cornerHeights[4];       // +0x58
    HeightRange allowed[4];       // +0x68
    HeightRange spans[4];         // +0x88
};
struct CellRun { unsigned first, last; int type; };
struct CellPosition { int x, z; };
extern const unsigned DAT_00aa8b30[4];   // corner x offsets
extern const unsigned DAT_00aa8b20[4];   // corner z offsets
struct cSC4NetworkTool {
    struct tImmovablePortion { int firstRun, lastRun, startHeight, endHeight; };
    char pad_0x00[0x54];
    CellRun *mRuns;              // +0x54
    char pad_0x58[0x60 - 0x58];
    CellPosition *mPositions;    // +0x60
    char pad_0x64[0x78 - 0x64];
    int mRunCount;               // +0x78
    char pad_0x7c[0x238 - 0x7c];
    float mCellSize;             // +0x238
    char pad_0x23c[0x2b0 - 0x23c];
    float mHeightTolerance;      // +0x2b0
    NetworkCell *CellAt(int x, int z) { return FUN_00633220((z << 16) + x); }
    void FUN_00637780(Plane *plane, int lowRun, int highRun, int lowHeight, int highHeight);
    NetworkCell *FUN_00633220(int key);
    void ApplyPlaneConstraintToRegularCells(std::vector<tImmovablePortion> &portions);
};
#pragma code_seg(".text$00637B90")
void cSC4NetworkTool::ApplyPlaneConstraintToRegularCells(std::vector<tImmovablePortion> &portions)
{
    int high = -1;
    bool valid = false;
    int lowHeight, highHeight;
    float scale;
    Plane plane;
    for (int i = 0; i < mRunCount; ++i)
    {
        if (mRuns[i].type != 0)
            continue;
        if (i > high || !valid)
        {
            int low = -1;
            high = 0x7fffffff;
            for (std::vector<tImmovablePortion>::iterator it = portions.begin(); it != portions.end(); ++it)
            {
                if (it->lastRun < i && low < it->lastRun)
                {
                    low = it->lastRun;
                    lowHeight = it->endHeight;
                }
                if (it->firstRun > i && high > it->firstRun)
                {
                    high = it->firstRun;
                    highHeight = it->startHeight;
                }
            }
            if (low == -1)
            {
                low = i;
                lowHeight = 0;
            }
            if (high == 0x7fffffff)
            {
                high = mRunCount - 1;
                highHeight = 0;
            }
            FUN_00637780(&plane, low, high, lowHeight, highHeight);
            if (plane.b == 0.0f)
                return;
            valid = true;
            scale = -1.0f / plane.b;
        }
        for (unsigned j = mRuns[i].first; j <= mRuns[i].last; ++j)
        {
            NetworkCell *cell = CellAt(mPositions[j].x, mPositions[j].z);
            float *height = cell->cornerHeights;
            HeightRange *allowed = cell->allowed;
            for (int k = 0; k < 4; ++k, ++height, ++allowed)
            {
                float x = (float)(DAT_00aa8b30[k] + cell->x) * mCellSize;
                float z = (float)(DAT_00aa8b20[k] + cell->z) * mCellSize;
                float y = (x * plane.a + z * plane.c + plane.d) * scale;
                HeightRange limits(y - mHeightTolerance, y + mHeightTolerance);
                limits.Include(*height);
                allowed[0].Clamp(limits);
                allowed[4].SetSpan(y, *height);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00637B90
