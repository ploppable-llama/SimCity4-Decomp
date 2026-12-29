//@@block 005554E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ5 { V16 V16 V16 V4 V1 virtual char IsSlot(int, int, int); };
struct Tune {
    float f0, f4, f8, fc;
    struct Curve { float Eval(float); } curve;
};
struct TuneMap { Tune* Get(int*); };
extern TuneMap g_tune005554E0;
extern int g_netTypes005554E0[];
extern float g_mul005554E0;
extern float g_debugMax005554E0;
struct ICap { V16 V4 V1 V1 V1 virtual float Cap(int, int, int); };
extern ICap* g_cap005554E0;
struct IMgr {
    V16 V4
    virtual float* Avg(Occ5*, int);
    V1
    virtual unsigned short* Count(Occ5*, int);
    V4 V4 V1 V1 V1
    virtual char Busy(Occ5*);
};
struct Rng {
    double Uni();
    double Range(double, double);
    char pad_0xad[0xa2c];
};
struct Fx { int Flags(int, int); };
struct LNode { LNode* next; LNode* prev; int val; };
struct TrackEnt { int type; float m[4][4]; float sum; };
struct AutoMgr {
    V4 V4 V4 V1
    virtual char DebugOn();
    V16 V4 V4 V1 V1 V1 V1
    virtual float GetSpeed(int);
    V16 V4 V4 V4 V1
    virtual void Fill(Occ5*, int, int, float, float*);
    virtual int NetOf(int);
    V4 V1 V1
    virtual void Spawn(Occ5*, int, int, int, int, float);
    virtual void Spawn2(int, int);
    V4 V4 V1
    virtual int OccId(Occ5*, int);
    char pad_u1[0x4c];
    Rng rng;
    IMgr* mgr; char pad_0xa80[0x14];
    LNode* list; char pad_0xa98[0x20];
    Fx fx;
    void PopulateNetworkOccupant(Occ5*, int, int, int, float);
};
#pragma code_seg(".text$005554E0")
void AutoMgr::PopulateNetworkOccupant(Occ5* occ, int a2, int a3, int a4, float dt)
{
    __declspec(align(8)) TrackEnt ents[12];
    int flags = fx.Flags(a3, a4);
    if (flags == 3)
    {
        return;
    }
    float rate = dt * 0.001f;
    int i = 1;
    do
    {
        if (g_netTypes005554E0[i] == -1)
        {
            goto next;
        }
        {
            int id = OccId(occ, i);
            if (id == -1)
            {
                goto next;
            }
            float* avg = mgr->Avg(occ, i);
            unsigned short* cnt = mgr->Count(occ, i);
            int tmpi = *cnt;
            int count = 0;
            float sum = 0.0f;
            *avg = ((float)tmpi * rate + *avg) / (rate + 1.0f);
            LNode* end = list;
            LNode* node = end->next;
            if (node == end)
            {
                goto noents;
            }
            {
                TrackEnt* ep = ents;
                do
                {
                    if (node->val != 8 && NetOf(node->val) == i)
                    {
                        TrackEnt* e = ep;
                        count++;
                        int v = node->val;
                        ep = e + 1;
                        e->type = v;
                        float sp = GetSpeed(v);
                        if (e->type == 2)
                        {
                            sp = g_mul005554E0 * sp;
                        }
                        Fill(occ, a2, e->type, sp, &e->m[0][0]);
                        e->sum = 0.0f;
                        int r = 0;
                        if (r < 4)
                        {
                            do
                            {
                                for (int c = 0; c < 4; c++)
                                {
                                    e->sum += e->m[r][c];
                                }
                                r++;
                            }
                            while (r < 4);
                        }
                        sum += e->sum;
                    }
                    node = node->next;
                }
                while (node != end);
                if (count > 0)
                {
                    goto have;
                }
            }
            noents:
            if (!DebugOn())
            {
                goto next;
            }
            have:
            float cap = g_cap005554E0->Cap(g_netTypes005554E0[i], a3, a4);
            if (cap == 0.0f)
            {
                goto next;
            }
            Tune* t;
            { int key = id; t = g_tune005554E0.Get(&key); }
            float f = t->curve.Eval(sum / cap);
            if (DebugOn())
            {
                f = g_debugMax005554E0;
            }
            float cur = *avg;
            if (cur > f && !(flags & 2))
            {
                if (f != 0.0f)
                {
                    if (!(cur / f > t->fc + 1.0f))
                    {
                        goto next;
                    }
                }
                if (rng.Uni() < t->f8)
                {
                    Spawn2(a2, i);
                }
                goto next;
            }
            if (!(f > 0.0f))
            {
                goto next;
            }
            if (sum > 0.01f == 0)
            {
                goto next;
            }
            if (flags & 1)
            {
                goto next;
            }
            if (!(cur / f < t->f4))
            {
                goto next;
            }
            if (mgr->Busy(occ))
            {
                goto next;
            }
            if (!(rng.Uni() < t->f0))
            {
                goto next;
            }
            if (count > 0)
            {
                float left = (float)rng.Range(0.01f, sum);
                TrackEnt* e = ents;
                do
                {
                    left -= e->sum;
                    if (left <= 0.0f)
                    {
                        float pick = (float)rng.Range(0.0f, e->sum);
                        for (int rr = 0; rr < 4; rr++)
                        {
                            for (int cc = 0; cc < 4; cc++)
                            {
                                pick -= e->m[rr][cc];
                                if (pick <= 0.0f)
                                {
                                    Spawn(occ, a2, e->type, rr, cc, e->m[rr][cc]);
                                    goto chk;
                                }
                            }
                        }
                    }
                    else
                    {
                        e++;
                    }
                    chk:;
                }
                while (left > 0.0f);
                goto next;
            }
            if (!DebugOn())
            {
                goto next;
            }
            {
                bool found = 0;
                int j = 0;
                do
                {
                    if (found)
                    {
                        goto next;
                    }
                    {
                        int s = 0;
                        do
                        {
                            if (occ->IsSlot(i, j, s))
                            {
                                goto hit;
                            }
                        }
                        while (++s < 4);
                        goto nxt;
                        hit:
                        found = 1;
                        Spawn(occ, a2, 1, j, s, 0.0f);
                    }
                    nxt:
                    ;
                }
                while (4 > ++j);
            }
        }
        next:
        ;
    }
    while (!(++i >= 3));
}
#pragma code_seg()






// submitted: wave18-c; model claude-opus-5-5
