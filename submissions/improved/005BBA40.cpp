#include <hash_map>
#include <vector>

struct cSC4Occupant;
// vector<occupant ref> whose element type STLport treats as non-POD: push_back
// inlines the fast path and calls the out-of-line _M_insert_overflow (0x51CA60)
struct OccVec {
    cSC4Occupant** first; cSC4Occupant** finish; cSC4Occupant** eos;
    void InsertOverflow(cSC4Occupant** pos, cSC4Occupant* const& x, const std::__false_type& tag, unsigned int n, bool atend);
    void push_back(cSC4Occupant* x) {
        if (finish != eos) { if (finish) *finish = x; ++finish; }
        else { std::__false_type tag; InsertOverflow(finish, x, tag, 1, true); }
    }
};
struct Sec {
    OccVec plain;                     // 0x00
    OccVec flagged;                   // 0x0c
    std::vector<cSC4Occupant*> big;   // 0x18
    int count;                        // 0x24
};
struct cSC4Occupant {
    char pad[0x74];
    bool f74;
    bool f75;
    char pad76[2];
    unsigned int xy;
    unsigned int h;
    unsigned int w;
};
class Grid5b {
public:
    char pad[0x10];
    std::hash_map<unsigned int, Sec> cells;
    void FUN_005bba40(cSC4Occupant* p);
};

#pragma code_seg(".text$005BBA40")
void Grid5b::FUN_005bba40(cSC4Occupant* p)
{
    int x = (p->xy >> 16) - 0x4000;
    int y = (p->xy & 0xffff) - 0x4000;
    for (unsigned int j = 0; j < p->h; j++) {
        for (unsigned int i = 0; i < p->w; i++) {
            Sec& s = cells[((x + j + 0x4000) << 16) + (y + i + 0x4000)];
            if (p->f75)
                s.big.push_back(p);
            else if (p->f74)
                s.flagged.push_back(p);
            else
                s.plain.push_back(p);
            s.count++;
        }
    }
}
#pragma code_seg()



// submitted: noratheexplora; model claude-opus-5-5
// improves: 005BBA40
