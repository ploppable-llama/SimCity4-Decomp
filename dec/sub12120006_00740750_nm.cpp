struct Cell_740 { float h; char pad[0x20]; };
struct Terr_740 {
    char pad0[0x38];
    unsigned w;
    unsigned hgt;
    char pad1[0x6c - 0x40];
    Cell_740* cells;
    char pad2[0x7c - 0x70];
    float lim;
    bool AllBelow(unsigned* r);
};
#pragma code_seg(".text$00740750")
bool Terr_740::AllBelow(unsigned* r)
{
    if (r[0] < w && r[1] < hgt && r[2] < w && r[3] < hgt) {
        int x0 = r[0], y0 = r[1], x1 = r[2], y1 = r[3];
        for (int y = y0; y <= y1; y++) {
            int row = y * w;
            for (int x = x0; x <= x1; x++) {
                if (!(cells[row + x].h < lim)) return false;
            }
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft tests the uninitialised uVar6 against the height before loading r[1], and its inner loop counts the uninitialised uVar7 instead of starting at x0
// improves: 00740750
