//@@block 0062FED0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Terr {
  V16 V1 virtual void Corners(int,int,float*); virtual float Height(int,int);
  V4 V1 V4 V4 V1 V1 virtual char Has(int,int);
  float FUN_0062e630(int,int);
};
struct Seg { uint a, b, c; };
struct Pt { int x, y; };
char __cdecl ABI_0062fdb0(int,int,int,int,int);
static __forceinline const float& Max(const float& a, const float& b) { return a < b ? b : a; }
static __forceinline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
struct Road {
  char p0[0x44]; Terr* terr; int m48; char p4c[5]; Seg* segs; char p58[16]; int* pts; char p64[0x10]; int nsegs;
  char p7c[0x18e]; float m204; char p208[0x88]; float m290; char p294[0xd0]; int m364;
  char FUN_0062eb80(int,float);
  bool Extents(int* first, int* last, float* outA, float* outB, float p5);
};
#pragma code_seg(".text$0062FED0")
bool Road::Extents(int* first, int* last, float* outA, float* outB, float p5)
{
    int i = *first;
    int lo = 1;
    float s34 = 0.0f;
    float s2c = 0.0f;
    float lim14 = m290 * 14.0f;
    float lim4 = m290 * 4.0f;
    uint j;
    float a, b, t;
    Seg* s;
    if (i > 1)
    {
        do
        {
            if (segs[i].c || segs[i - 1].c || segs[i - 2].c)
            {
                goto fail1;
            }
            Seg* c_266 = segs;
            if (!ABI_0062fdb0(m364, ((pts[(segs[i].a) * 2])), pts[(c_266[i].a) * 2 + 1], (pts[(segs[i].b) * 2]), pts[(c_266[i].b) * 2 + 1]))
            {
                goto fail1;
            }
            if (!(FUN_0062eb80(i, p5)))
            {
                goto fail1;
            }
            s = &segs[i];
            b = 0.0f;
            j = s->a;
            a = 0.0f;
            if (j <= s->b)
            {
                do
                {
                    Terr* c_11 = terr;
                    int a_315 = pts[(j) * 2 + 1];
                    t = c_11->FUN_0062e630(pts[(j) * 2], a_315);
                    a = Max(a, t);
                }
                while (++j <= segs[i].b);
            }
            for (j = segs[i - 1].a; j <= segs[i - 1].b; ++j)
            {
                int* c_314 = pts;
                t = terr->Height(c_314[(j) * 2], c_314[(j) * 2 + 1]);
                b = Max(b, t);
            }
            {
                float d = b - a;
                if (d > lim14)
                {
                    s34 = b;
                }
                if (d > lim4)
                {
                    s2c = b;
                }
            }
            --i;
        }
        while (i > 1);
        goto done1;
        fail1:
        lo = i;
    }
    done1:
    {
        float s30 = 0.0f;
        int hi = nsegs - 2;
        {
            float s28;
            s28 = 0.0f;
            i = *last;
            if (i < hi)
            {
                char stop = 0;
                do
                {
                    if (segs[i].c || segs[i + 1].c || segs[i + 2].c)
                    {
                        goto fail2;
                    }
                    Seg* c_142 = segs;
                    if (!ABI_0062fdb0(m364, pts[(c_142[i].a) * 2], pts[(c_142[i].a) * 2 + 1], pts[(c_142[i].b) * 2], pts[(c_142[i].b) * 2 + 1]))
                    {
                        goto fail2;
                    }
                    if (!FUN_0062eb80(i, p5))
                    {
                        goto fail2;
                    }
                    if (!stop)
                    {
                        a = 0.0f;
                        b = 0.0f;
                        s = &segs[i];
                        j = s->a;
                        if (j <= s->b)
                        {
                            do
                            {
                                float c[4];
                                int* p = &pts[j * 2];
                                int a_141 = p[0];
                                terr->Corners(a_141, p[1], c);
                                t = Min(Min(c[0], c[1]), Min(c[2], c[3]));
                                a = Max(a, t);
                            }
                            while (++j <= segs[i].b);
                        }
                        Seg* c_10 = &segs[i];
                        j = c_10[1].a;
                        if (j <= c_10[1].b)
                        {
                            do
                            {
                                int* c_91 = pts;
                                t = terr->Height(c_91[(j) * 2], c_91[(j) * 2 + 1]);
                                b = Max(b, t);
                            }
                            while (++j <= segs[i + 1].b);
                        }
                        float d = b - a;
                        if (d > lim14)
                        {
                            s30 = b;
                        }
                        if (d > lim4)
                        {
                            s28 = b;
                        }
                        else
                        {
                            stop = 1;
                        }
                    }
                    ++i;
                }
                while (i < hi);
                fail2:
                hi = i;
                goto done2;
            }
            done2:
            *outB = Min(Max(s34, s30), Min(s2c, s28));
        }
        if (m204 >= 0.0f)
        {
            *outB = m204;
        }
        if (*first > lo)
        {
            do
            {
                a = 0.0f;
                j = segs[*first].a;
                while (j <= segs[*first].b)
                {
                    int* c_18 = pts;
                    t = terr->Height(c_18[(j) * 2], c_18[(j) * 2 + 1]);
                    ++j;
                    a = Max(a, t);
                }
                if (a >= *outB)
                {
                    break;
                }
            }
            while (--*first > lo);
        }
        *outA = 0.0;
        if (*last < hi)
        {
            do
            {
                ++*last;
                j = segs[*last].a;
                while (j <= segs[*last].b)
                {
                    Terr* c_280 = terr;
                    int* c_242 = pts;
                    t = c_280->Height(c_242[(j) * 2], c_242[(j) * 2 + 1]);
                    a = Max(a, t);
                    j++;
                }
                if (a >= *outB)
                {
                    break;
                }
                a = 0.0f;
            }
            while (*last < hi);
        }
        if (*outB < 0.01)
        {
            Seg* c_153 = segs;
            int* c_105 = first;
            *outB = terr->Height(pts[(c_153[*c_105].a) * 2], pts[(c_153[*c_105].a) * 2 + 1]);
        }
        for (i = *first; i < *last; ++i)
        {
            s = &segs[i];
            j = s->a;
            if (j <= s->b)
            {
                do
                {
                    int* c_76 = pts;
                    int x = c_76[(j) * 2], y = c_76[(j) * 2 + 1];
                    if (terr->Has(x, y))
                    {
                        t = *outB - terr->Height(x, y);
                        *outA = Max(*outA, t);
                        break;
                    }
                }
                while (++j <= segs[i].b);
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the forward-scan corner loop and the final water-depth loop started from a stale/uninitialised j (j = segs[i].a was set after the loop, and in the last loop s/j were assigned at the end of each iteration instead of the start); dead copies and volatiles removed
// improves: 0062FED0
