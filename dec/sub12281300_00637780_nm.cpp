// cSC4NetworkTool::ComputeReferencePlaneForVertexMovement: the plane through the end corners of two
// runs of network cells. A height of zero or less is replaced by the terrain height at that end.
#include <vector>

struct cS3DVector3
{
    float x, y, z;

    cS3DVector3() {}
};

struct cS3DPlane { float a, b, c, d; };

struct tCellPoint
{
    int x, z;

    tCellPoint() {}
};

struct tCellRun { int first, last, type; };

extern const int kEndCornersA_00AA8AE0[8][2];
extern const int kEndCornersB_00AA8AA0[8][2];

void TriangleToPlaneEquation(const cS3DVector3* p0, const cS3DVector3* p1, const cS3DVector3* p2, cS3DPlane* plane);

class cSC4NetworkTool
{
public:
    void ComputeReferencePlaneForVertexMovement(cS3DPlane* plane, int firstRun, int lastRun, float firstHeight, float lastHeight);
    void GetElevationForReferencePlaneVertex(int vertex, float& elevation, bool& fixed);

    char pad_0x00[0x54];
    std::vector<tCellRun> mRuns;        // 0x54
    std::vector<tCellPoint> mCells;     // 0x60
    char pad_0x6c[0x74 - 0x6c];
    int mFirstRun;                      // 0x74
    int field_0x78;
    int mDirection;                     // 0x7c
    int mPreviousDirection;             // 0x80
    char pad_0x84[0x238 - 0x84];
    float mCellSize;                    // 0x238
    char pad_0x23c[0x248 - 0x23c];
    int mVertexStride;                  // 0x248
};

#pragma code_seg(".text$00637780")
void cSC4NetworkTool::ComputeReferencePlaneForVertexMovement(cS3DPlane* plane, int firstRun, int lastRun, float firstHeight, float lastHeight)
{
    int firstCell = mRuns[firstRun].first;
    int lastCell = mRuns[lastRun].first;
    int direction = mFirstRun > 0 ? mDirection : mPreviousDirection;
    int opposite = (direction + 4) % 8;
    const tCellPoint& start = mCells[firstCell];
    const tCellPoint& end = mCells[lastCell];
    tCellPoint startCorners[2], endCorners[2];
    bool fixed = false;

    startCorners[0].x = kEndCornersA_00AA8AE0[direction][0] + start.x;
    startCorners[0].z = kEndCornersA_00AA8AE0[direction][1] + start.z;
    startCorners[1].x = kEndCornersB_00AA8AA0[direction][0] + start.x;
    startCorners[1].z = kEndCornersB_00AA8AA0[direction][1] + start.z;
    endCorners[0].x = kEndCornersA_00AA8AE0[opposite][0] + end.x;
    endCorners[0].z = kEndCornersA_00AA8AE0[opposite][1] + end.z;
    endCorners[1].x = kEndCornersB_00AA8AA0[opposite][0] + end.x;
    endCorners[1].z = kEndCornersB_00AA8AA0[opposite][1] + end.z;

    cS3DVector3 points[4];
    for (int side = 0; side < 2; ++side)
    {
        points[side].x = startCorners[side].x * mCellSize;
        points[side].z = startCorners[side].z * mCellSize;
        points[side + 2].x = endCorners[side].x * mCellSize;
        points[side + 2].z = endCorners[side].z * mCellSize;
    }

    float elevationB, elevationA;
    float startHeight, endHeight;
    if (firstHeight <= 0.0f)
    {
        int vertexA = mVertexStride * startCorners[0].z + startCorners[0].x;
        int vertexB = mVertexStride * startCorners[1].z + startCorners[1].x;
        GetElevationForReferencePlaneVertex(vertexA, elevationA, fixed);
        if (fixed)
            startHeight = elevationA;
        else
        {
            GetElevationForReferencePlaneVertex(vertexB, elevationB, fixed);
            if (fixed)
                startHeight = elevationB;
            else
                startHeight = (elevationA + elevationB) * 0.5f;
        }
    }
    else
        startHeight = firstHeight;

    if (lastHeight <= 0.0f)
    {
        int vertexA = mVertexStride * endCorners[0].z + endCorners[0].x;
        int vertexB = mVertexStride * endCorners[1].z + endCorners[1].x;
        GetElevationForReferencePlaneVertex(vertexA, elevationA, fixed);
        if (fixed)
            endHeight = elevationA;
        else
        {
            GetElevationForReferencePlaneVertex(vertexB, elevationB, fixed);
            if (fixed)
                endHeight = elevationB;
            else
                endHeight = (elevationA + elevationB) * 0.5f;
        }
    }
    else
        endHeight = lastHeight;

    points[0].y = startHeight;
    points[1].y = startHeight;
    points[2].y = endHeight;
    points[3].y = endHeight;
    if (firstRun == lastRun && firstRun >= mFirstRun)
    {
        plane->a = plane->c = 0.0f;
        plane->b = 1.0f;
        plane->d = -startHeight;
        return;
    }
    TriangleToPlaneEquation(&points[0], &points[1], &points[2], plane);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00637780
