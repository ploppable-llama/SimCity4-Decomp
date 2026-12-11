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

// visits 0..n-1 either from a shuffled index list or by a modular stride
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

    cRandomIndexIterator(int count) : state(1), strided(false), flag26(true), n(count), idx(0), cur(0), step(1) { Reset(1); }
    void Reset(int seed);
    bool Next(int& out) {
        if (state == 2)
            return false;
        if (!strided) {
            if (idx >= (int)order.size()) { state = 2; return false; }
            out = order[idx];
        } else {
            if (idx >= n) { state = 2; return false; }
            cur = (cur + step) % n;
            out = cur;
        }
        idx++;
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
        placed = false;
        cRandomIndexIterator it(gRoofPropCount);
        float w = rect[3] - rect[0];
        float d = rect[5] - rect[2];
        int i;
        while (it.Next(i) && !placed) {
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

// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: best draft uses volatile, puts roofProps at 0x12b instead of 0x12c, never stops after the first placement (goto top), and its break leaves the iterator state unset
// improves: 005CFC40
