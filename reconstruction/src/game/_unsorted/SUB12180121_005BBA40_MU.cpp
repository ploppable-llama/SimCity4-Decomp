#include <hash_map>
#include <vector>

struct cSC4Occupant_005BBA40;
struct Sec_005BBA40 {
    std::vector<unsigned int> plain;   // 0x00
    std::vector<unsigned int> flagged; // 0x0c
    std::vector<cSC4Occupant_005BBA40*> big;    // 0x18
    int count;                         // 0x24
};
struct cSC4Occupant_005BBA40 {
    char pad[0x74];
    bool f74;
    bool f75;
    char pad76[2];
    unsigned int xy;
    unsigned int h;
    unsigned int w;
};
class Grid5b_005BBA40 {
public:
    char pad[0x10];
    std::hash_map<unsigned int, Sec_005BBA40> cells;
    void FUN_005bba40(cSC4Occupant_005BBA40* p);
};

#pragma code_seg(".text$005BBA40")
void Grid5b_005BBA40::FUN_005bba40(cSC4Occupant_005BBA40* p)
{
    int x = (p->xy >> 16) - 0x4000;
    int y = (p->xy & 0xffff) - 0x4000;
    for (unsigned int j = 0; j < p->h; j++) {
        for (unsigned int i = 0; i < p->w; i++) {
            Sec_005BBA40& s = cells[((x + j + 0x4000) << 16) + (y + i + 0x4000)];
            if (p->f75)
                s.big.push_back(p);
            else if (p->f74)
                s.flagged.push_back((unsigned int)p);
            else
                s.plain.push_back((unsigned int)p);
            s.count++;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
