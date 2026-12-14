extern "C" double sqrt(double);
extern "C" int abs(int);
#pragma intrinsic(sqrt, abs)
typedef unsigned int uint;
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V20(q) V4(q##_a) V4(q##_b) V4(q##_c) V4(q##_d) V4(q##_e)
extern float g_b467f0;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() { x = g_b467f0; y = g_b467f0; z = g_b467f0; }
};
struct Occ {
    virtual void s0();
    virtual void s1();
    virtual void Release();
    virtual void GetOccupants(Occ** a, Occ** b, char* c);
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void GetCell(int* x, int* z);
};
struct Terrain {
    V20(a) V20(b) V20(c)
    virtual void v60();
    virtual char Trace(Vec3* a, Vec3* b, Vec3* c, int d, int e);
};
extern Terrain* g_b43dd0;
struct LineInfo { int x, z, c; char d; };
struct LineVec { LineInfo* b; LineInfo* e; LineInfo* cap; void Copy(LineVec* o); };
struct PoleInfo { char pad[0x18]; LineVec lines; Occ* a; Occ* b; char c, d; };
struct OccPair { Occ* a; Occ* b; char c, d; };
struct Seg { uint first, last, third; };
struct Cell { int x, z; };
__forceinline const uint& MaxRef(const uint& a, const uint& b) { return a < b ? b : a; }
LineVec* CopyLineVecs(LineVec* b, LineVec* e, LineVec* d, char* tag);
char FindPoleOccupant(int x, int z, Occ** o);
struct cSC4PowerLineTool {
    char p0[0x54]; Seg* segs;
    char p58[8]; Cell* cells;
    char p64[0x10]; int firstSeg; W_prmw<int> numSegs;
    char p7c[0x9c]; Cell* must; Cell* mustEnd;
    char p120[0xec]; int err;
    char p210[0x15c]; PoleInfo* poles; PoleInfo* polesEnd; PoleInfo* polesCap;
    LineVec* vecs; LineVec* vecsEnd; LineVec* vecsCap; int count; int poleCount;
    char p38c[0x18]; uint spacing; float height;
    void ReleasePoleInfos();
    void ResizeVecs(LineVec* a, LineVec* b);
    int GetPrimaryCell(bool a, int b);
    int CellIsOKForPlacement(int x, int z);
    char FindOcc(int x, int z, Occ** o);
    char TestPair(OccPair* p);
    char TestOcc(Occ* o);
    void ComputePolePosition(int x, int z, Vec3* v);
    void PlacePole(int j, char f, int n, OccPair* p);
    void DeterminePolePositions();
};
__forceinline void PopPole(cSC4PowerLineTool* t) {
    PoleInfo* p = t->polesEnd - 1;
    t->polesEnd = p;
    if (p->lines.b) ::operator delete(p->lines.b);
}
#pragma code_seg(".text$00650840")
void cSC4PowerLineTool::DeterminePolePositions()
{
    Vec3 pos;
    int lastCell = -1;
    int lastSeg = -1;
    int nextMust = -1;
    int lastI = 0;
    char flag = 0;
    int state = 0;
    {
        int mustCount = mustEnd - must;
        char place = 0;
        LineVec lines;
        lines.b = 0;
        lines.e = 0;
        lines.cap = 0;
        int mustIdx = 0;
        count = 0;
        OccPair info;
        info.a = 0;
        info.b = 0;
        ReleasePoleInfos();
        ResizeVecs(vecs, vecsEnd);
        if (firstSeg < numSegs && firstSeg > 0)
        {
            Seg* sg = &segs[firstSeg];
            for (uint c = sg->first; c <= sg->last; ++c)
            {
                if (must == mustEnd || cells[c].x == must->x || cells[c].z == must->z)
                {
                    nextMust = c;
                    break;
                }
            }
        }
        int i;
        for (i = 0; i < numSegs; ++i)
        {
            Seg* sg = &segs[i];
            int last = sg->last;
            int primary = GetPrimaryCell(i, mustIdx);
            int j;
            for (j = sg->first; j <= last; ++j)
            {
                int z = cells[j].z;
                int x = cells[j].x;
                int status = CellIsOKForPlacement(x, z);
                char isPrimary = j == primary;
                char forced = 0;
                {
                    char ok = 1;
                    if (j == nextMust)
                    {
                        forced = 1;
                        place = 1;
                        nextMust = -1;
                    }
                    if (mustIdx < mustCount)
                    {
                        Cell* m = &must[mustIdx];
                        if ((m->x == x && m->z == z) || (i == numSegs - 1 && j == last))
                        {
                            ++mustIdx;
                            place = 1;
                            forced = 1;
                        }
                    }
                    if (isPrimary && flag && lastSeg >= 0 && (uint)(i - lastSeg) >= spacing)
                    {
                        place = 1;
                        forced = 1;
                    }
                    if (status == 0)
                    {
                        {
                            err = 0;
                            lastI = i;
                            lastCell = j;
                            Occ* occ;
                            if (FindPoleOccupant(x, z, &occ))
                            {
                                if (!isPrimary)
                                {
                                    goto LDFC;
                                }
                                place = 1;
                                Occ* rn_50 = occ;
                                occ = 0;
                                rn_50->Release();
                            }
                            else
                            {
                                Occ* pp = 0;
                                if (FindOcc(x, z, &pp))
                                {
                                    Occ* a = 0;
                                    Occ* b = 0;
                                    char tag;
                                    Occ *b_s1;
                                    pp->GetOccupants(&a, &b_s1, &tag);
                                    int x1, z1, x2, z2;
                                    info.a = a;
                                    info.b = b_s1;
                                    info.c = 1;
                                    info.d = 1;
                                    a->GetCell(&x1, &z1);
                                    b_s1->GetCell(&x2, &z2);
                                    int dx, dz;
                                    if (x1 < x2)
                                    {
                                        dx = x1 - x2;
                                        dz = z1 - z2;
                                    }
                                    else
                                    {
                                        dx = x2 - x1;
                                        dz = z2 - z1;
                                    }
                                    if (dx)
                                    {
                                        dx /= abs(dx);
                                    }
                                    if (dz)
                                    {
                                        dz /= abs(dz);
                                    }
                                    if (i < firstSeg && (!dx || !dz))
                                    {
                                        place = 1;
                                        if (!TestPair(&info) && !TestOcc(a) && !TestOcc(b_s1))
                                        {
                                            goto Lkeep;
                                        }
                                        if (forced)
                                        {
                                            goto Lkeep;
                                        }
                                        place = 0;
                                        Lrel:
                                        a->Release();
                                        b_s1->Release();
                                        info.a = 0;
                                        info.b = 0;
                                        info.c = 1;
                                        info.d = 1;
                                        Lkeep:
                                        pp->Release();
                                    }
                                    else
                                    {
                                        goto Lrel;
                                    }
                                }
                            }
                        }
                        if (isPrimary)
                        {
                            if (place)
                            {
                                goto LE08;
                            }
                            if ((uint)j < segs[numSegs - 1].last && poles != polesEnd)
                            {
                                struct DirLen : Vec3 { float len2; } dir;
                                Vec3 hit, np;
                                ComputePolePosition(cells[j + 1].x, cells[j + 1].z, &np);
                                float dy = np.y + height - pos.y;
                                float dx = np.x - pos.x;
                                float dz = np.z - pos.z;
                                dir.len2 = dz * dz + dy * dy + dx * dx;
                                float inv = 1.0f / (float)sqrt(dir.len2);
                                dir.x = dx * inv;
                                dir.y = dy * inv;
                                dir.z = dz * inv;
                                if (g_b43dd0->Trace(&pos, &dir, &hit, 0, 0))
                                {
                                    float hx = hit.x - pos.x;
                                    float hy = hit.y - pos.y;
                                    float hz = hit.z - pos.z;
                                    if ((float)sqrt(hz * hz + hy * hy + hx * hx) <= (float)sqrt(dir.len2))
                                    {
                                        goto LE08;
                                    }
                                }
                            }
                            goto L1073;
                        }
                        LDFC:
                        if (!place)
                        {
                            goto L1073;
                        }
                        LE08:
                        {
                            PlacePole(j, flag, vecsEnd - vecs, &info);
                            LineVec* p = vecsEnd;
                            if (p != vecsCap)
                            {
                                if (p)
                                {
                                    int n = lines.e - lines.b;
                                    p->b = 0;
                                    LineInfo* d = 0;
                                    if (n)
                                    {
                                        d = (LineInfo*)::operator new(n * 16);
                                    }
                                    p->e = 0;
                                    p->cap = 0;
                                    p->b = d;
                                    p->e = d;
                                    p->cap = d + n;
                                    LineInfo* s = lines.b;
                                    if (s != lines.e)
                                    {
                                        do
                                        {
                                            if (d)
                                            {
                                                d->x = s->x;
                                                d->z = s->z;
                                                d->c = s->c;
                                                d->d = s->d;
                                            }
                                            ++s;
                                            ++d;
                                        }
                                        while (s != lines.e);
                                    }
                                    p->e = d;
                                }
                                ++vecsEnd;
                            }
                            else
                            {
                                uint sz = vecsEnd - vecs;
                                uint one = 1;
                                one = sz + MaxRef(sz, one);
                                LineVec* mem;
                                if (one)
                                {
                                    mem = (LineVec*)::operator new(one * 12);
                                }
                                else
                                {
                                    mem = 0;
                                }
                                char tag;
                                p = CopyLineVecs(vecs, p, mem, &tag);
                                if (p)
                                {
                                    int n = lines.e - lines.b;
                                    p->b = 0;
                                    p->e = 0;
                                    p->cap = 0;
                                    LineInfo* d = 0;
                                    if (n)
                                    {
                                        d = (LineInfo*)::operator new(n * 16);
                                    }
                                    p->b = d;
                                    p->e = d;
                                    p->cap = d + n;
                                    LineInfo* s = lines.b;
                                    if (s != lines.e)
                                    {
                                        do
                                        {
                                            if (d)
                                            {
                                                d->x = s->x;
                                                d->z = s->z;
                                                d->c = s->c;
                                                d->d = s->d;
                                            }
                                            ++s;
                                            ++d;
                                        }
                                        while (lines.e != s);
                                    }
                                    p->e = d;
                                }
                                LineVec* qe = vecsEnd;
                                LineVec* q = vecs;
                                ++p;
                                for (; q != qe; ++q)
                                {
                                    if (q->b)
                                    {
                                        ::operator delete(q->b);
                                    }
                                }
                                if (vecs)
                                {
                                    ::operator delete(vecs);
                                }
                                vecs = mem;
                                vecsEnd = p;
                                vecsCap = mem + one;
                            }
                            info.a = 0;
                            info.b = 0;
                            lines.e = lines.b;
                            ++state;
                            info.c = 1;
                            info.d = 1;
                            flag = 1;
                            ComputePolePosition(x, z, &pos);
                            pos.y += height;
                            lastSeg = i;
                            lastCell = -1;
                            ok = 0;
                        }
                        L1073:
                        place = 0;
                    }
                    else
                    {
                        if (status == 1)
                        {
                            if (state == 1 && lastCell == -1)
                            {
                                lastCell = -1;
                                state = 0;
                                if (poles != polesEnd && polesEnd[-1].lines.b == polesEnd[-1].lines.e)
                                {
                                    PopPole(this);
                                }
                            }
                            else
                            {
                                if (lastCell > 0 && flag)
                                {
                                    PlacePole(lastCell, flag, vecsEnd - vecs, &info);
                                    LineVec* p = vecsEnd;
                                    if (p != vecsCap)
                                    {
                                        if (p)
                                        {
                                            p->Copy(&lines);
                                        }
                                        ++vecsEnd;
                                    }
                                    else
                                    {
                                        uint sz = p - vecs;
                                        uint one = 1;
                                        one = sz + MaxRef(sz, one);
                                        LineVec* mem;
                                        mem = one ? (LineVec*)::operator new(one * 12) : 0;
                                        char tag;
                                        p = CopyLineVecs(vecs, p, mem, &tag);
                                        if (p)
                                        {
                                            p->Copy(&lines);
                                        }
                                        LineVec* qe = vecsEnd;
                                        LineVec* q = vecs;
                                        ++p;
                                        for (; q != qe; ++q)
                                        {
                                            if (q->b)
                                            {
                                                ::operator delete(q->b);
                                            }
                                        }
                                        if (vecs)
                                        {
                                            ::operator delete(vecs);
                                        }
                                        vecsEnd = p;
                                        vecs = mem;
                                        vecsCap = mem + one;
                                    }
                                    lines.e = lines.b;
                                    info.a = 0;
                                    info.b = 0;
                                    info.c = 1;
                                    info.d = 1;
                                    state = 0;
                                    lastSeg = i;
                                    lastCell = -1;
                                }
                            }
                            flag = 0;
                            place = 1;
                            ok = 0;
                        }
                        else
                        {
                            if ((flag && lastSeg >= 0) || forced)
                            {
                                switch (status)
                                {
                                    case 3:
                                    err = 0xf0000013;
                                    break;
                                    case 2:
                                    err = 0xf0000012;
                                    break;
                                }
                                if (status == 2 || forced)
                                {
                                    if (state == 1 && lastCell == -1)
                                    {
                                        state = 0;
                                        if (poles != polesEnd)
                                        {
                                            PoleInfo* bk = polesEnd - 1;
                                            if (bk->lines.b == bk->lines.e)
                                            {
                                                if (bk->a)
                                                {
                                                    bk->a->Release();
                                                }
                                                if (bk->b)
                                                {
                                                    bk->b->Release();
                                                }
                                                PopPole(this);
                                            }
                                        }
                                    }
                                    lastCell = -1;
                                    ok = 0;
                                }
                            }
                        }
                    }
                    if (ok && (uint)j < segs[numSegs - 1].last)
                    {
                        if (lines.e != lines.cap)
                        {
                            if (lines.e)
                            {
                                lines.e->x = x;
                                lines.e->z = z;
                                lines.e->c = 0;
                                lines.e->d = isPrimary;
                            }
                            ++lines.e;
                        }
                        else
                        {
                            uint sz = lines.e - lines.b;
                            uint one = 1;
                            sz = sz + MaxRef(sz, one);
                            LineInfo* mem;
                            if (sz)
                            {
                                mem = (LineInfo*)::operator new(sz * 16);
                            }
                            else
                            {
                                mem = 0;
                            }
                            LineInfo* d = mem;
                            LineInfo* s = lines.b;
                            if (lines.e != s)
                            {
                                do
                                {
                                    if (d)
                                    {
                                        d->x = s->x;
                                        d->z = s->z;
                                        d->c = s->c;
                                        d->d = s->d;
                                    }
                                    ++d;
                                    ++s;
                                }
                                while (lines.e != s);
                            }
                            if (d)
                            {
                                d->x = x;
                                d->z = z;
                                d->c = 0;
                                d->d = isPrimary;
                            }
                            ++d;
                            if (lines.b)
                            {
                                ::operator delete(lines.b);
                            }
                            lines.b = mem;
                            lines.e = d;
                            lines.cap = mem + sz;
                        }
                        ++count;
                    }
                }
            }
        }
        if (state == 1 && poles != polesEnd)
        {
            PoleInfo* bk = polesEnd - 1;
            if (bk->lines.e == bk->lines.b)
            {
                if (bk->a)
                {
                    bk->a->Release();
                }
                if (bk->b)
                {
                    bk->b->Release();
                }
                PopPole(this);
            }
        }
        numSegs = lastI + 1;
        poleCount = polesEnd - poles;
        if (lines.b)
        {
            ::operator delete(lines.b);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the line-of-sight direction used np.y - pos.z for dz (should be np.z - pos.z); the pole-pair test read (i < firstSeg && !dx) || !dz instead of i < firstSeg && (!dx || !dz); two LineInfo copy loops and the lines push_back advanced the pointer before storing (skipping the first element, writing past the end); best draft also relied on volatile
// improves: 00650840
