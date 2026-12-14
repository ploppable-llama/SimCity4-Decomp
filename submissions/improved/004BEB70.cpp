//@@block 004BEB70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R705 { int x0, z0, x1, z1; };
struct V3_705 { float x, y, z; V3_705() {} V3_705(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {} };
struct LotMgr705 { V16 V4 V1 virtual int CheckPlacement(R705 r, int facing, int id); };
extern LotMgr705 *g_LotMgr705;
extern float g_Unset705;
struct Ctl705 {
    char p[0x38]; int facing;
    bool GetLotCenterAndCellCoverage(int rot, float x, float z, float *ox, float *oz, R705 *rect);
    bool CanDemolishLot(int id, V3_705 *pos, int rot, R705 *rect, int flag);
    int ScoreStreetAccess(R705 *rect, int id, V3_705 *center, int rot);
    bool GetAutomaticFacingAndCellCoverage(int id, V3_705 *pos, int *outFacing, R705 *outRect);
};
#pragma code_seg(".text$004BEB70")
bool Ctl705::GetAutomaticFacingAndCellCoverage(int id, V3_705 *pos, int *outFacing, R705 *outRect)
{
    int bestScore = -1000;
    R705 bestRect, curRect;
    bestRect.x0 = -1000; bestRect.z0 = -1000; bestRect.x1 = -1000; bestRect.z1 = -1000;
    curRect.x0 = -1000; curRect.z0 = -1000; curRect.x1 = -1000; curRect.z1 = -1000;
    V3_705 bestPos; bestPos.x = pos->x; bestPos.z = pos->z;
    V3_705 curPos; curPos.x = pos->x; curPos.z = pos->z;
    bool result = false;
    int bestFacing = 0;
    int curScore = 0;
    LotMgr705 *mgr = g_LotMgr705;
    for (int i = 0; i <= 3; i++) {
        V3_705 c(g_Unset705, g_Unset705, g_Unset705);
        R705 r;
        int score = -8;
        if (GetLotCenterAndCellCoverage(i, pos->x, pos->z, &c.x, &c.z, &r)
            && mgr->CheckPlacement(r, i, id) == 8
            && CanDemolishLot(id, pos, i, &r, 0)) {
            score = ScoreStreetAccess(&r, id, &c, i);
            result = true;
        }
        if (score > bestScore) {
            bestScore = score;
            bestFacing = i;
            bestRect = r;
            bestPos.x = c.x; bestPos.z = c.z;
        }
        if (i == facing) {
            curScore = score;
            curRect = r;
            curPos.x = c.x; curPos.z = c.z;
        }
    }
    if ((curScore == 0 && bestScore > 0) || curScore < bestScore - 4) {
        *outFacing = bestFacing;
        *outRect = bestRect;
        pos->x = bestPos.x;
        pos->z = bestPos.z;
    } else {
        *outFacing = facing;
        *outRect = curRect;
        pos->x = curPos.x;
        pos->z = curPos.z;
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft is wrong code: the final best-vs-current facing decision sits before the loop (using uninitialised scores), the function has no return at the end, and it reads r.d before the call fills r; rewritten: loop over 4 facings scoring center/coverage, CheckPlacement==8, CanDemolishLot, ScoreStreetAccess, then pick best facing if (cur==0 && best>0) || cur < best-4, return whether any facing was valid
// improves: 004BEB70
