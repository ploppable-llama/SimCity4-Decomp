#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct Pt845j { int x, z; };
struct LN845j { LN845j *next; };
struct It845j { LN845j *p; It845j() {} It845j(LN845j *n) : p(n) {} bool operator==(const It845j &o) const { return p == o.p; } };
struct itag845 { itag845() {} };
struct L845j { LN845j *node; It845j begin() { return It845j(node->next); } It845j end() { return It845j(node); } };
It845j FUN_004da850(It845j, It845j, const Pt845j &);
It845j FUN_004da680(It845j, It845j, const Pt845j &, const itag845 &);
struct Zm845j { V4 V4 V4 virtual int GetZone(int, int); };
struct Tm845j { V16 V4 virtual int Check(int, int, int, int, int, int, int); };
struct Zone845j {
    char pad[0x30];
    Zm845j *p30;
    Tm845j *p34;
    char pad2[4];
    int f3c;
    bool Test(Pt845j *p, Pt845j *c, int r, L845j *lst);
};
__forceinline It845j find845(It845j f, It845j l, const Pt845j &v) { return FUN_004da680(f, l, v, itag845()); }
#pragma code_seg(".text$004DA880")
bool Zone845j::Test(Pt845j *p, Pt845j *c, int r, L845j *lst)
{
    bool res = false;
    int t = p30->GetZone(p->x, p->z);
    if (f3c == 0)
    {
        if (t != 0 && t != 0xf && t != 0xb && t != 0xc)
        {
            if (FUN_004da850(lst->begin(), lst->end(), *p) == lst->end() && abs(c->x - p->x) < r && abs(c->z - p->z) < r)
                res = true;
        }
    }
    else
    {
        if (t == 0)
        {
            if (find845(lst->begin(), lst->end(), *p) == lst->end())
            {
                int px = p->x;
                if (abs(c->x - px) < r)
                {
                    int pz = p->z;
                    if (abs(c->z - pz) < r && p34->Check(px, pz, 1, 1, 1, 0, 0) == 8)
                        res = true;
                }
            }
        }
    }
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004DA880
