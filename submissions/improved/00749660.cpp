#include <math.h>

// vector<unsigned int> with STLport's non-POD insert path: push_back inlines the
// fast path and calls the out-of-line _M_insert_overflow (0x51CA60)
struct FalseTag {};
struct UIntVec {
    unsigned int* first; unsigned int* finish; unsigned int* eos;
    UIntVec() : first(0), finish(0), eos(0) {}
    ~UIntVec() { if (first) operator delete(first); }
    void InsertOverflow(unsigned int* pos, const unsigned int& x, const FalseTag& tag, unsigned int n, bool atend);
    void push_back(unsigned int x) {
        if (finish != eos) { if (finish) *finish = x; ++finish; }
        else { FalseTag tag; InsertOverflow(finish, x, tag, 1, true); }
    }
};
struct Cell749 { float h; char pad[0x1e]; unsigned short flags; };
extern int gNeighbourDY[4];   // 0xab3cd0
extern int gNeighbourDX[4];   // 0xab3ce0
extern unsigned int gMinRegionCells;   // 0xb0d5f0

#define VS(n) virtual void vs##n();
class T749 {
public:
    VS(0) VS(1) VS(2) VS(3) VS(4) VS(5) VS(6) VS(7) VS(8) VS(9) VS(10) VS(11) VS(12) VS(13) VS(14) VS(15)
    VS(16) VS(17) VS(18) VS(19) VS(20) VS(21) VS(22) VS(23) VS(24) VS(25) VS(26) VS(27) VS(28) VS(29) VS(30) VS(31)
    VS(32) VS(33) VS(34) VS(35) VS(36) VS(37) VS(38) VS(39) VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47)
    VS(48) VS(49)
    virtual void Visit(unsigned int cell, float h);   // 0xc8
    char pad4[0x38 - 4];
    unsigned int w;
    unsigned int hgt;
    char pad40[0x6c - 0x40];
    Cell749* cells;
    char pad70[0x7c - 0x70];
    float minH;
    bool F(unsigned int idx, float tol, unsigned int mask);
};

#pragma code_seg(".text$00749660")
bool T749::F(unsigned int idx, float tol, unsigned int mask)
{
    float h = cells[idx].h;
    UIntVec region;
    region.push_back(idx);
    int count = 1;
    int i = 0;
    do {
        unsigned int c = region.first[i];
        i++;
        unsigned int cx = c % w;
        unsigned int cy = c / w;
        for (int k = 0; k < 4; k++) {
            int nx = gNeighbourDX[k] + cx;
            if (nx < 0 || (unsigned int)nx >= w)
                continue;
            int ny = gNeighbourDY[k] + cy;
            if (ny < 0 || (unsigned int)ny >= hgt)
                continue;
            unsigned int n = w * ny + nx;
            Cell749& cell = cells[n];
            if ((unsigned short)(cell.flags & mask) == 0 && cell.h > minH && fabs(cell.h - h) < tol) {
                unsigned short& f = cells[n].flags;
                f |= mask;
                region.push_back(n);
                count++;
            }
        }
    } while (i < count);
    if ((unsigned int)count > gMinRegionCells) {
        for (int j = 0; j < count; j++)
            Visit(region.first[j], h);
        return true;
    }
    for (int j = 0; j < count; j++)
        cells[region.first[j]].flags &= ~mask;
    return false;
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
// improves: 00749660
// cleaner: plain flood fill over a vector<uint> instead of a volatile draft
