#include <list>
#include <vector>
typedef std::list<unsigned> Cell49;
// TODO(layout)
struct OccupantGrid49 {
    char pad_0x0[0x38];
    std::vector<std::vector<Cell49 *> > rows;
    Cell49 *GetCell(int x, int y, bool create);
};
#pragma code_seg(".text$0049EE80")
Cell49 *OccupantGrid49::GetCell(int x, int y, bool create)
{
    if (x < 0) x = 0;
    if (y < 0) y = 0;
    if (x >= 0xc0) x = 0xbf;
    if (y >= 0xc0) y = 0xbf;
    Cell49 *cell = rows[x][y];
    if (cell == 0 && create) {
        cell = new Cell49;
        rows[x][y] = cell;
    }
    return cell;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
