#include <vector>
struct G_0045F050 { char pad[0x38]; std::vector<std::vector<float> > rows; float Avg(int x, int y, int w, int h); };
#pragma code_seg(".text$0045F050")
float G_0045F050::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int x1 = x + w, y1 = y + h;
    for (int i = x; i < x1; i++)
        for (int j = y; j < y1; j++)
            sum += (__int64)rows[i][j];
    return (float)((double)sum / (double)(w * h));
}
#pragma code_seg()
// submitted: noratheexplora
