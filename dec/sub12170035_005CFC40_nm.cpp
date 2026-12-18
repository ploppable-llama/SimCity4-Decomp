#include <vector>
#include <list>

class cRZRandom {
public:
    int RandomSint32RangeUniform(int lo, int hi);
};
extern cRZRandom gRandom;          // 0xb22fb0
extern int gRoofPropCount;         // 0xb22f58
struct RoofPropSize { int id; float width; float depth; };
extern RoofPropSize* gRoofProps;   // 0xb22fa0

// visits 0..n-1 (the caller keeps idx/cur in locals while it walks)
// either from a shuffled index list or by a modular stride
class cRandomIndexIterator {
public:
    char state;
    bool strided;
    bool flag26;
    std::vector<int> order;
    int n;
    int idx;
    int cur;
    int step;

    cRandomIndexIterator(int count) : state(1), idx(0), cur(0), step(1) { strided = false; n = count; flag26 = true; Reset(1); }
    void Reset(int seed);
    bool Next(int& out, int& ix, int& cu) {
        if (state == 2)
            return false;
        if (!strided) {
            if (ix >= (int)order.size()) { state = 2; return false; }
            out = order[ix];
        } else {
            if (ix >= n) { state = 2; return false; }
            cu = (cu + step) % n;
            out = cu;
        }
        ix++;
        return true;
    }
};

class cSC4ConstructionOccupant {
public:
    char pad[0x12c];
    std::list<int>* roofProps;
    bool CreateAndPlaceProp(const float* rect, int propIndex, int* propId, int flags);
    void AddRoofProps(const float* rect);
};

#pragma code_seg(".text$005CFC40")
void cSC4ConstructionOccupant::AddRoofProps(const float* rect)
{
    int count = gRandom.RandomSint32RangeUniform(0, 1);
    float area = (rect[5] - rect[2]) * (rect[3] - rect[0]);
    if (area > 256.0) {
        count++;
        if (area > 1024.0f)
            count++;
    }
    if (count == 0)
        return;
    bool placed;
    do {
        cRandomIndexIterator it(gRoofPropCount);
        placed = false;
        float w = rect[3] - rect[0];
        float d = rect[5] - rect[2];
        int i;
        int ix = it.idx, cu = it.cur;
        while (it.Next(i, ix, cu) && !placed) {
            if (w > gRoofProps[i].width && d > gRoofProps[i].depth) {
                placed = true;
                count--;
                int propId;
                if (CreateAndPlaceProp(rect, i, &propId, 0))
                    roofProps->push_back(propId);
            }
        }
    } while (count != 0 && placed);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005CFC40
