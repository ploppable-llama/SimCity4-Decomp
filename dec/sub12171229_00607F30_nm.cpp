#include <stdlib.h>
#include <vector>
#include <list>
struct cISC4Occupant_00607F30
{
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
};
typedef std::list<cISC4Occupant_00607F30 *> OccList_00607F30;
struct Segment_00607F30 { unsigned first, last; int c; };
struct Point_00607F30 { int x, z; };
class cSpinTimer
{
public:
    cSpinTimer(const cSpinTimer &);
    ~cSpinTimer();
    void Start();
    int mode;
    int pad;
    unsigned __int64 start;
    unsigned __int64 elapsed;
};
struct CrewData_00607F30
{
    int m0;
    int count;
    int m8, mc;
    std::vector<int> v;
    OccList_00607F30 occs;
    cSpinTimer timer;
    bool m38;
    char pad[0x47];
    CrewData_00607F30();
    CrewData_00607F30(const CrewData_00607F30 &);
};
void PrepareOccupant_00607F30(cISC4Occupant_00607F30 *occ);
struct cSC4NetworkConstructionCrew_00607F30
{
    virtual void vfn_0x00();
    int p4; int p8;
    int mode;
    int p10;
    char p14;
    bool registered;
    char pad_0x16[0x2c - 0x16];
    OccList_00607F30 occs;
    std::vector<Segment_00607F30> segs;
    std::vector<Point_00607F30> pts;
    std::vector<CrewData_00607F30> crews;
    void InitCrew(CrewData_00607F30 *d);
    OccList_00607F30::iterator FindOccupant(OccList_00607F30 *l, int x, int z);
    bool Step(int *x, int *z, int *dx, int *dz, bool *stepX, bool *stepZ, unsigned target);
    void CreateCrewEffect(CrewData_00607F30 *d);
    int CreateCrewsForSegment(int first, int last, OccList_00607F30 *l);
};
#pragma code_seg(".text$00607F30")
int cSC4NetworkConstructionCrew_00607F30::CreateCrewsForSegment(int first, int last, OccList_00607F30 *l)
{
    CrewData_00607F30 crew1;
    CrewData_00607F30 crew2;
    bool stepX1 = true;
    bool stepZ1 = false;
    bool stepX2 = false;
    bool stepZ2 = true;
    InitCrew(&crew1);
    InitCrew(&crew2);
    Point_00607F30 &p0 = pts[segs[first].first];
    Point_00607F30 &p1 = pts[segs[last].first];
    int dx = p1.x - p0.x;
    int dz = p1.z - p0.z;
    if (dx != 0)
        dx = dx / abs(dx);
    if (dz != 0)
        dz = dz / abs(dz);
    if (dx != 0 && dz != 0) {
        unsigned target;
        unsigned startPt;
        if (dx >= 0) {
            target = segs[last].last;
            startPt = segs[first].first;
        } else {
            target = segs[last].last;
            startPt = segs[first].last;
        }
        int x1 = pts[startPt].x;
        int z1 = pts[startPt].z;
        int x2 = x1;
        int z2 = z1;
        bool done1 = false;
        bool done2 = false;
        bool progress = true;
        while (!done1 && !done2 && progress) {
            progress = false;
            for (int i = first; i <= last && !progress; i++) {
                for (unsigned j = segs[i].first; j <= segs[i].last && !progress; j++) {
                    OccList_00607F30::iterator it;
                    it = FindOccupant(l, pts[j].x, pts[j].z);
                    if (it != l->end()) {
                        cISC4Occupant_00607F30 *occ = *it;
                        if (pts[j].x == x1 && pts[j].z == z1) {
                            occ->AddRef();
                            PrepareOccupant_00607F30(occ);
                            crew1.occs.push_back(occ);
                            crew1.count++;
                            progress = true;
                            done1 = Step(&x1, &z1, &dx, &dz, &stepX1, &stepZ1, target);
                        }
                        if (pts[j].x == x2 && pts[j].z == z2) {
                            occ->AddRef();
                            PrepareOccupant_00607F30(occ);
                            crew2.occs.push_back(occ);
                            crew2.count++;
                            progress = true;
                            done2 = Step(&x2, &z2, &dx, &dz, &stepX2, &stepZ2, target);
                        }
                        if (progress) {
                            occ->Release();
                            l->erase(it);
                        }
                    }
                }
            }
            if (!progress && (!done1 || !done2)) {
                Point_00607F30 &t = pts[target];
                done1 = false;
                if (x1 == t.x && z1 == t.z)
                    done1 = true;
                else {
                    if (stepX1)
                        x1 += dx;
                    else if (stepZ1)
                        z1 += dz;
                    stepX1 = !stepX1;
                    stepZ1 = !stepZ1;
                }
                done2 = false;
                if (x2 == t.x && z2 == t.z)
                    done2 = true;
                else {
                    if (stepX2)
                        x2 += dx;
                    else if (stepZ2)
                        z2 += dz;
                    stepX2 = !stepX2;
                    stepZ2 = !stepZ2;
                }
            }
        }
    } else {
        for (int i = first; i <= last; i++) {
            OccList_00607F30::iterator it;
            it = FindOccupant(l, pts[segs[i].first].x, pts[segs[i].first].z);
            if (it != l->end()) {
                PrepareOccupant_00607F30(*it);
                crew1.occs.push_back(*it);
                crew1.count++;
            }
            it = FindOccupant(l, pts[segs[i].last].x, pts[segs[i].last].z);
            if (it != l->end()) {
                PrepareOccupant_00607F30(*it);
                crew2.occs.push_back(*it);
                crew2.count++;
            }
        }
        l->clear();
    }
    crew1.m38 = false;
    crew2.m38 = false;
    CreateCrewEffect(&crew1);
    CreateCrewEffect(&crew2);
    crews.push_back(crew1);
    crews.push_back(crew2);
    return last + 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: recorded best uses volatile; clean rewrite of CreateCrewsForSegment with real std::list<cISC4Occupant*>/vector types (sibling 00608770 CrewData), correct list cleanup from the list head
// improves: 00607F30
