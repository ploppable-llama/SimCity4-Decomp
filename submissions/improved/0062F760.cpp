//@@block 0062F760
#include <vector>
void FUN_0090cf63(void *);
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct TT_838 { TT_838() {} };
struct Rec3_838 { int f0; unsigned f4; unsigned f8; char pad[0xc8 - 0xc]; float c8; float cc; char pad2[0x178 - 0xd0]; };
struct RecVec_838 { Rec3_838 *b, *e, *c; Rec3_838 &operator[](int i) { return b[i]; } };
struct Sub3_838 { char pad[0x30]; RecVec_838 recs; };
struct Vec3_838 {
    int *b, *e, *c;
    void FUN_0051ca60(int *pos, const int &x, const TT_838 &tt, unsigned n, bool atend);
    void push_back(const int &x)
    {
        if (e != c) { if (e) *e = x; ++e; }
        else FUN_0051ca60(e, x, TT_838(), 1, true);
    }
};
struct Obj3_838 {
    char pad0[0x1f4];
    _STLP_STD::vector<int> m_vec;
    int f200;
    char pad1[0x33c - 0x204];
    Vec3_838 v33c;
    Vec3_838 v348;
    char pad354[4];
    Sub3_838 *f358;
    bool FUN_0062ecd0(unsigned key, int *a, int *b, int p6);
    int Pick(int *a1, int *a2, char flag, float f, int p6);
};
#pragma code_seg(".text$0062F760")
int Obj3_838::Pick(int *a1, int *a2, char flag, float f, int p6)
{
    RecVec_838 &recs = f358->recs;
    Vec3_838 *src;
    if (flag)
        src = &v33c;
    else
        src = &v348;
    unsigned n = *a2 - *a1 + 1;
    int cnt = src->e - src->b;
    _STLP_STD::vector<int> res;
    for (int i = 0; i < cnt; i++)
    {
        int id = src->b[i];
        if (f200 >= 0 && id != f200)
            continue;
        Rec3_838 *r = &recs[id];
        if (r->c8 <= f && r->cc >= f)
        {
            int lo = *a1;
            int hi = *a2;
            if (r->f8 >= n && (r->f4 <= n || FUN_0062ecd0(r->f4, &lo, &hi, p6)))
            {
                lo = id;
                res.push_back(lo);
            }
        }
    }
    int best = -1;
    if (!res.empty())
    {
        int bd = 0x7fffffff;
        int k = res.size();
        if (k > 0)
        {
            for (int j = 0; j < k; j++)
            {
                int id = res[j];
                int d = n - recs[id].f4;
                if (d < 0)
                    d -= 100000;
                if (abs(d) < abs(bd))
                {
                    bd = d;
                    best = id;
                }
            }
            if (bd < 0)
                FUN_0062ecd0(recs[best].f4, a1, a2, p6);
        }
        m_vec.swap(res);
        return best;
    }
    return -1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the uninitialised index j in the best-match loop, frees the newly stored buffer instead of the old one and never stores _M_end_of_storage (dead after return); clean rewrite with STLport vector<int> push_back + swap
// improves: 0062F760
