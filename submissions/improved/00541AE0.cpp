//@@block 00541AE0
typedef unsigned int uint; typedef unsigned bool uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct FT {};
struct Edge { char v; };
struct VV { V3* b; V3* e; V3* c; };
struct Path { V3* b; V3* e; V3* c; int x0c; uchar flag; };
struct Node { Node* next; uint key; V3* b; V3* e; V3* c; int x14; uchar flag; };
struct Table { int x0; Node** bb; Node** be; };
struct It { Node* cur; Table* ht; int _pad_prm[5]; };
struct Pool { int x0; int x4; void* freeList; int count; };
struct PH { void* FUN_0090cf9a(); };
extern PH DAT_00b09fec;
extern Pool* DAT_00b09ff0;
extern float DAT_00b228c4;
struct TC_004b0390_1 { void FUN_004b0390(It*); };
struct TC_0050c3b0_5 { void FUN_0050c3b0(V3*, const V3*, const FT*, int, int); };
struct TC_0053dde0_4 { uint FUN_0053dde0(uint, Edge, Edge, uint); };
struct TC_00540960_1 { Path* FUN_00540960(uint); };
struct TC_005403f0_0 { void FUN_005403f0(); };
V3 FUN_0053d160(const float*, uint, const V3*, const V3*, Edge*);
void FUN_0053d280(Path*);
V3* FUN_00506280(V3*, V3*, V3*, const FT*, int);
void FUN_0090cf63(void*);
__forceinline char EdgeOf(const V3* p, const float* r)
{
    if (fabs(p->x - r[0]) <= 0.1f) return 0;
    if (fabs(p->z - r[1]) <= 0.1f) return 1;
    if (fabs(p->x - r[2]) <= 0.1f) return 2;
    if (fabs(p->z - r[3]) <= 0.1f) return 3;
    return -1;
}
struct TS_00541AE0 {
    V1 virtual void AddRef(); V4 V4 V4 V1 V1
    virtual int s16();
    virtual void s17(int);
    char pad04[0x18];
    char tbl[0x20];
    TS_00541AE0* FUN_00541ae0(float dx, float dy, float dz, const float* rect);
};
struct TC_005407d0_0 { TS_00541AE0* FUN_005407d0(); };
#pragma code_seg(".text$00541AE0")
TS_00541AE0* TS_00541AE0::FUN_00541ae0(float dx, float dy, float dz, const float* rect)
{
    void* mem = DAT_00b09ff0->freeList;
    if (mem == 0)
    {
        mem = DAT_00b09fec.FUN_0090cf9a();
    }
    DAT_00b09ff0->freeList = *(void**)mem;
    DAT_00b09ff0->count++;
    TS_00541AE0* out = ((TC_005407d0_0*)mem)->FUN_005407d0();
    out->AddRef();
    out->s17(this->s16());
    It it;
    ((TC_004b0390_1*)tbl)->FUN_004b0390(&it);
    Node* node = it.cur;
    Node* endCur = 0;
    Table* endHt = (Table*)tbl;
    if (node)
    {
        uint prevCode;
        do
        {
            uint key = node->key;
            {
                V3 prev;
                prev.x = DAT_00b228c4;
                prev.y = DAT_00b228c4;
                prev.z = DAT_00b228c4;
                uint type = (key >> 24) & 0xf;
                uchar flag = (uchar)(key >> 16);
                VV v;
                V3* p = node->b;
                v.e = 0;
                v.c = 0;
                v.b = 0;
                bool started = 0;
                V3* c_285 = node->e;
                if (p != c_285)
                {
                    V3 cur;
                    Edge entry, exit;
                    uint code;
                    uint cc;
                    do
                    {
                        cur.x = dx + p->x;
                        cur.y = dy + p->y;
                        cur.z = dz + p->z;
                        cc = 0;
                        code = 0;
                        float mr_46 = cur.x;
                        if (mr_46 < rect[0])
                        {
                            cc = 1;
                            {
                                uint c_11 = cc;
                                code = c_11;
                            }
                        }
                        if (cur.z < rect[1])
                        {
                            cc += 2;
                            code = cc;
                        }
                        if (mr_46 > rect[2])
                        {
                            cc += 4;
                            code = cc;
                        }
                        if (cur.z > rect[3])
                        {
                            cc += 8;
                            code = cc;
                        }
                        if (cc == 0)
                        {
                            if (!started)
                            {
                                entry.v = EdgeOf(&cur, rect);
                            }
                            else
                            {
                                if (prevCode)
                                {
                                    const V3& r = FUN_0053d160(rect, prevCode, &prev, &cur, &entry);
                                    if (v.e != v.c)
                                    {
                                        if (v.e)
                                        {
                                            *v.e = r;
                                        }
                                        v.e++;
                                        V3* c_122 = v.e;
                                    }
                                    else
                                    {
                                        ((TC_0050c3b0_5*)&v)->FUN_0050c3b0(v.e, &r, (FT*)&flag, 1, 1);
                                    }
                                }
                            }
                            if (v.b == v.e
                            || (float)fabs(v.e[-1].x - cur.x) >= 0.001f
                            || (float)fabs(v.e[-1].y - cur.y) >= 0.001f
                            || (float)fabs(v.e[-1].z - cur.z) >= 0.001f)
                            {
                                if (v.e != v.c)
                                {
                                    if (v.e)
                                    {
                                        *v.e = cur;
                                    }
                                    v.e++;
                                }
                                else
                                {
                                    uchar c_107 = flag;
                                    ((TC_0050c3b0_5*)&v)->FUN_0050c3b0(v.e, &cur, (FT*)&flag, 1, 1);
                                }
                            }
                        }
                        else
                        {
                            if (started)
                            {
                                uint c2 = code;
                                uint x = c2 ^ prevCode;
                                if (prevCode == 0)
                                {
                                    V3 isect = FUN_0053d160(rect, x, &cur, &prev, &exit);
                                    V3* e = v.e;
                                    if (v.b != e)
                                    {
                                        do
                                        {
                                            if (e - 1 == v.b)
                                            {
                                                break;
                                            }
                                            if ((float)fabs(e[-1].z - isect.z) >= 0.001f)
                                            {
                                                break;
                                            }
                                            if ((float)fabs(e[-1].x - isect.x) >= 0.001f)
                                            {
                                                break;
                                            }
                                            if ((float)fabs(e[-1].y - isect.y) >= 0.001f)
                                            {
                                                break;
                                            }
                                            --e;
                                        }
                                        while (e != v.b);
                                        v.e = e;
                                    }
                                    const FT* a_311 = (FT*)&flag;
                                    V3* *ps_e = &v.e;
                                    *ps_e = FUN_00506280(v.e, v.e, v.b, a_311, 0);
                                    if (v.e != v.c)
                                    {
                                        v.e++;
                                        if (v.e != 0)
                                        {
                                            *v.e = isect;
                                            V3* c_20 = v.e;
                                        }
                                    }
                                    else
                                    {
                                        ((TC_0050c3b0_5*)&v)->FUN_0050c3b0(v.e, &isect, (FT*)&flag, 1, 1);
                                    }
                                    {
                                        Path* np = ((TC_00540960_1*)out)->FUN_00540960(((TC_0053dde0_4*)out)->FUN_0053dde0(type, entry, exit, flag));
                                        if (np)
                                        {
                                            V3* t = np->b;
                                            np->b = v.b;
                                            v.b = t;
                                            t = np->e;
                                            np->e = v.e;
                                            v.e = t;
                                            t = np->c;
                                            np->c = v.c;
                                            v.c = t;
                                            np->flag = node->flag;
                                            FUN_0053d280(np);
                                        }
                                    }
                                }
                                else
                                {
                                    if ((prevCode & c2) == 0)
                                    {
                                        const float* rr = rect;
                                        dz = (float)(0.0f);
                                        dy = (float)(1.0);
                                        float ddx = cur.x - prev.x;
                                        V3 d;
                                        d.x = ddx;
                                        d.y = cur.y - prev.y;
                                        float ddz = cur.z - prev.z;
                                        *(int*)&d.z = *(int*)&ddz;
                                        if (x & 1)
                                        {
                                            float t = (rr[0] - prev.x) / ddx;
                                            if (prevCode & 1)
                                            {
                                                if (t >= dz)
                                                {
                                                    entry.v = 0;
                                                    dz = t;
                                                }
                                            }
                                            else
                                            {
                                                if (t <= dy)
                                                {
                                                    dy = t;
                                                    exit.v = 0;
                                                }
                                            }
                                        }
                                        if (x & 2)
                                        {
                                            float t = (rr[1] - prev.z) / ddz;
                                            if (prevCode & 2)
                                            {
                                                if (t >= dz)
                                                {
                                                    dz = t;
                                                    entry.v = 1;
                                                }
                                            }
                                            else
                                            {
                                                if (t <= dy)
                                                {
                                                    dy = t;
                                                    exit.v = 1;
                                                }
                                            }
                                        }
                                        if (x & 4)
                                        {
                                            float t = (rr[2] - prev.x) / ddx;
                                            if (prevCode & 4)
                                            {
                                                if (t >= dz)
                                                {
                                                    entry.v = 2;
                                                    dz = t;
                                                }
                                            }
                                            else
                                            {
                                                if (t <= dy)
                                                {
                                                    dy = t;
                                                    exit.v = 2;
                                                }
                                            }
                                        }
                                        if (x & 8)
                                        {
                                            if (prevCode & 8)
                                            {
                                                if (((rr[3] - prev.z) / ddz) >= dz)
                                                {
                                                    dz = ((rr[3] - prev.z) / ddz);
                                                    entry.v = 3;
                                                }
                                            }
                                            else
                                            {
                                                if (((rr[3] - prev.z) / ddz) <= dy)
                                                {
                                                    exit.v = 3;
                                                    dy = ((rr[3] - prev.z) / ddz);
                                                }
                                            }
                                        }
                                        if (dy > dz)
                                        {
                                            TS_00541AE0* c_976 = out;
                                            Path* np = ((TC_00540960_1*)c_976)->FUN_00540960(((TC_0053dde0_4*)c_976)->FUN_0053dde0(type, entry, exit, flag));
                                            if (np)
                                            {
                                                V3 a = d * dz + prev;
                                                if (np->e != np->c)
                                                {
                                                    if (np->e)
                                                    {
                                                        *np->e = a;
                                                    }
                                                    np->e++;
                                                }
                                                else
                                                {
                                                    ((TC_0050c3b0_5*)np)->FUN_0050c3b0(np->e, &a, (FT*)&flag, 1, 1);
                                                }
                                                {
                                                    V3 b = d * dy + prev;
                                                    if (np->e != np->c)
                                                    {
                                                        np->e++;
                                                        if (np->e)
                                                        {
                                                            *np->e = b;
                                                        }
                                                    }
                                                    else
                                                    {
                                                        V3* c_21 = np->e;
                                                        ((TC_0050c3b0_5*)np)->FUN_0050c3b0(c_21, &b, (FT*)&flag, 1, 1);
                                                    }
                                                }
                                                np->flag = node->flag;
                                                FUN_0053d280(np);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        prev = cur;
                        prevCode = code;
                        ++p;
                        started = 1;
                    }
                    while (p != c_285);
                    if (prevCode == 0)
                    {
                        char ed = EdgeOf(&cur, rect);
                        Edge te;
                        te.v = ed;
                        exit.v = ed;
                        Path* np = ((TC_00540960_1*)out)->FUN_00540960(((TC_0053dde0_4*)out)->FUN_0053dde0(type, entry, te, flag));
                        if (np)
                        {
                            V3* t = np->b;
                            np->b = v.b;
                            V3* c_884 = t;
                            v.b = c_884;
                            t = np->e;
                            v.e = t;
                            np->e = v.e;
                            t = np->c;
                            np->c = v.c;
                            v.c = t;
                            uchar c_1517 = np->flag;
                            np->flag = node->flag;
                            FUN_0053d280(np);
                        }
                    }
                    if (v.b)
                    {
                        FUN_0090cf63(v.b);
                    }
                }
            }
            {
                Node* nx = node->next;
                if (nx)
                {
                    node = nx;
                }
                else
                {
                    Node* r = 0;
                    Table* h = it.ht;
                    uint idx = node->key % (uint)(h->be - h->bb);
                    if (!(++idx >= (h->be - h->bb)))
                    {
                        do
                        {
                            r = h->bb[idx];
                            if (r)
                            {
                                break;
                            }
                        }
                        while (!(++idx >= (h->be - h->bb)));
                    }
                    node = r;
                }
            }
        }
        while (node != endCur);
    }
    ((TC_005403f0_0*)out)->FUN_005403f0();
    return out;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the first hash node was read from the iterator before begin() filled it (uninitialised; asm reads it.cur after the begin call); the outcode local was copied from an uninitialised cc at the top of each vertex iteration (asm zeroes it first); volatiles (incl. volatile struct members and parameter) removed
// improves: 00541AE0
