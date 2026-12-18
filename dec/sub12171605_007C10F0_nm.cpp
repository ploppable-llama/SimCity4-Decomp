#include <vector>
#include <algorithm>
//@@block 007C10F0
void opdel_90cf63(void *p);
extern "C" double ceil(double);
typedef std::vector<unsigned long> LongVec;
struct LongBuf : LongVec { explicit LongBuf(unsigned n); };
struct RowBuf : std::vector<LongVec> { explicit RowBuf(unsigned n); };
struct Conv { void Convert_9317f0(void *d, int a, const void *s, int b, int w, int h); };
double kernel_7bf7b0(double);
void genkern_7c0b80(int r, int n, float f, unsigned long *o, double (*fn)(double));
void reshor_7bf820(unsigned long *o, unsigned long *in, int ow, int iw, unsigned long *k, int kw, int st, int step, unsigned long *tmp);
void resver_7bffc0(unsigned long *o, std::vector<LongVec> *rows, int w, unsigned long *k);
__forceinline const int &mxi(const int &a, const int &b) { return a < b ? b : a; }
__forceinline const int &mni(const int &a, const int &b) { return a < b ? a : b; }
__forceinline const float &mnf(const float &a, const float &b) { return b < a ? b : a; }
#pragma code_seg(".text$007C10F0")
void Resample(char *a1, int a2, char *a3, int a4, int a5, int a6, int a7, int a8, Conv *a9, Conv *a10)
{
    float sx = (float)a5 / a7;
    float sy = (float)a6 / a8;
    float fx = mnf(sx, 1.0f);
    float fy = mnf(sy, 1.0f);
    int kw = ((int)ceil(4.0f / fx) + 1) & ~1;
    int kh = ((int)ceil(4.0f / fy) + 1) & ~1;
    int stepx = (int)(65536.0f / sx);
    int stepy = (int)(65536.0f / sy);
    int startx = (stepx >> 1) - ((kw & ~1) << 15) + 0x8000;
    int ypos = (stepy >> 1) - ((kw & ~1) << 15) + 0x8000;
    int next = -kh;
    LongBuf a(mxi(a7, a5));
    LongBuf bv(kw);
    RowBuf c(kh);
    LongBuf dk(kw << 4);
    LongBuf ek(kh << 4);
    genkern_7c0b80(0x10, kw, fx, &dk[0], kernel_7bf7b0);
    genkern_7c0b80(0x10, kh, fy, &ek[0], kernel_7bf7b0);
    unsigned long *ab = &a[0];
    if (0 < a6)
    {
        int cnt = a6;
        do
        {
            int y = ypos >> 16;
            int d = y - next;
            int n = mxi(kh, d);
            if (n > 0)
            {
                int ymax = a8 - 1;
                int zero = 0;
                unsigned long val = 0;
                LongVec *last = &c[kh - 1];
                int left = n;
                do
                {
                    int row = mxi(zero, mni(y, ymax));
                    a10->Convert_9317f0(ab, 0, a3 + row * a4, 0, a7, 1);
                    std::rotate(c.begin(), c.begin() + 1, c.end());
                    last->resize(a5, val);
                    reshor_7bf820(&(*last)[0], ab, a5, a7, &dk[0], kw, startx, stepx, &bv[0]);
                    y++;
                }
                while (--left);
            }
            next = y;
            resver_7bffc0(ab, &c, a5, &ek[0] + (((ypos >> 12) & 15) * kh));
            a9->Convert_9317f0(a1, 0, ab, 0, a5, 1);
            ypos += stepy;
            a1 += a2;
        }
        while (--cnt);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007C10F0
// cleaner: no volatile: real std::vector<unsigned long> buffers (out-of-line vector(n) via derived ctor), vector<vector> rows with std::rotate and resize(a5, val)
