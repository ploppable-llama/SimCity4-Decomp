#include <vector>
struct G_0045FB00 { char pad[0x38]; std::vector<std::vector<unsigned short> > rows; int Avg(int x, int y, int w, int h); };
#pragma code_seg(".text$0045FB00")
int G_0045FB00::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int x1 = x + w, y1 = y + h;
    for (int i = x; i < x1; i++)
        for (int j = y; j < y1; j++)
            sum += rows[i][j];
    return (int)((double)sum / (double)(w * h));
}
#pragma code_seg()
// submitted: noratheexplora
