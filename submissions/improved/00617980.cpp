//@@block 00617980
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct ClipFalse629 {};
struct ClipV629 {
    float x, y, z;
    int a, b, c;
    __forceinline ClipV629() {}
    __forceinline ClipV629(const ClipV629& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
        a = o.a; b = o.b; c = o.c;
    }
    __forceinline ClipV629& operator=(const ClipV629& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
        a = o.a; b = o.b; c = o.c;
        return *this;
    }
};
struct ClipEnt629 { ClipV629* p; unsigned flags; int idx; };
struct ClipVerts629 {
    ClipV629* b_; ClipV629* e_; ClipV629* c_;
    void overflow(ClipV629* pos, const ClipV629& v, const ClipFalse629& t, unsigned n, bool atend);
    __forceinline int size() const { return (int)(e_ - b_); }
    __forceinline void push_back(const ClipV629& v) {
        if (e_ != c_) {
            if (e_) *e_ = v;
            ++e_;
        } else {
            overflow(e_, v, ClipFalse629(), 1, true);
        }
    }
};
struct ClipIdx629 {
    unsigned short* b_; unsigned short* e_; unsigned short* c_;
    void overflow(unsigned short* pos, const unsigned short& v, const ClipFalse629& t, unsigned n, bool atend);
    __forceinline void push_back(const unsigned short& v) {
        if (e_ != c_) {
            if (e_) *e_ = v;
            ++e_;
        } else {
            overflow(e_, v, ClipFalse629(), 1, true);
        }
    }
};
ClipV629 ClipLerp629(const ClipV629* a, const ClipV629* b, float t);
struct Clipper629 {
    float minx, miny, minz, maxx, maxy, maxz;
    char* base;
    W_prmw<int> stride;
    ClipVerts629 verts;
    ClipIdx629 idx;
    ClipV629 ClipEdge(unsigned mask, const ClipV629* a, const ClipV629* b);
    int Classify(float x, float y, float z);
    int Remap(int i);
    __forceinline int Classify(const ClipV629& v) { return Classify(v.x, v.y, v.z); }
    void AddPolygon(const unsigned short* indices, const unsigned* flags, int n);
};
#pragma code_seg(".text$00617980")
void Clipper629::AddPolygon(const unsigned short* indices, const unsigned* flags, int n)
{
    unsigned cur;
    unsigned short out[16];
    ClipEnt629 ents[16];
    ClipV629 clipped[16];
    ClipV629* vp = clipped;
    unsigned short* o = out;
    ClipEnt629* ep = ents;
    int i;
    unsigned nf;
    for (i = 0; i < n; i++)
    {
        int last = n - 1;
        i = i;
        cur = indices[i];
        ClipV629* nx = (ClipV629*)(base + indices[(i == last ? 0 : i + 1)] * stride);
        ClipV629* a = (ClipV629*)(base + cur * stride);
        unsigned short c_75 = i;
        nf = flags[c_75 == last ? 0 : c_75 + 1] & 5;
        unsigned f = flags[c_75];
        unsigned cf = f & 5;
        if (cf == 0)
        {
            unsigned *ps_flags = &ep->flags;
            *ps_flags = f;
            ep->idx = cur;
            ep->p = a;
            ep++;
            if (nf == 0)
            {
                continue;
            }
            *vp = ClipEdge(nf, nx, a);
        }
        else
        {
            if (nf == 0)
            {
                *vp = ClipEdge(cf, a, nx);
            }
            else
            {
                if ((nf & cf) == 0)
                {
                    float t1 = (minx - a->x) / (nx->x - a->x);
                    float t2 = (maxx - a->x) / (nx->x - a->x);
                    if (t1 > t2)
                    {
                        float t = t1;
                        t1 = t2;
                        t2 = t;
                    }
                    *vp = ClipLerp629(a, nx, t1);
                    ep->p = vp;
                    ep->flags = Classify(*vp++);
                    ep->idx = -1;
                    ep++;
                    *vp = ClipLerp629(a, nx, t2);
                }
                else
                {
                    continue;
                }
            }
        }
        ep->p = vp;
        int *ps_idx = &ep->idx;
        *ps_idx = -1;
        ep->flags = Classify(*vp++);
        ++ep;
    }
    n = ep - ents;
    i = 0;
    while (i < n)
    {
        int nexti = i == n - 1 ? 0 : i + 1;
        ClipEnt629& ne = ents[nexti];
        ClipV629* a = ents[i].p;
        ClipV629* nx = ne.p;
        unsigned cf = ents[i].flags & 10;
        if (cf == 0)
        {
            if (ents[i].idx >= 0)
            {
                *o++ = (unsigned short)Remap((unsigned short)ents[i].idx);
            }
            else
            {
                *o++ = (unsigned short)verts.size();
                verts.push_back(*a);
            }
            if ((ne.flags & 10) != 0)
            {
                *o++ = (unsigned short)verts.size();
                verts.push_back(ClipEdge((ne.flags & 10), nx, a));
            }
        }
        else
        {
            if (0 == (ne.flags & 10))
            {
                *o++ = (unsigned short)verts.size();
                verts.push_back(ClipEdge(cf, a, nx));
            }
            else
            {
                if (((ne.flags & 10) & cf) == 0)
                {
                    float t1 = (minz - a->z) / (nx->z - a->z);
                    float t2 = (maxz - a->z) / (nx->z - a->z);
                    if (t1 > t2)
                    {
                        float t = t1;
                        t1 = t2;
                        t2 = t;
                    }
                    *o++ = (unsigned short)verts.size();
                    {
                        ClipV629 v1;
                        v1 = ClipLerp629(a, nx, t1);
                        verts.push_back(v1);
                    }
                    *o++ = (unsigned short)verts.size();
                    ClipV629 v2;
                    v2 = ClipLerp629(a, nx, t2);
                    verts.push_back(v2);
                }
            }
        }
        i++;
    }
    unsigned short* p = out + 2;
    if (p < o)
    {
        do
        {
            idx.push_back(p[0]);
            idx.push_back(p[-1]);
            idx.push_back(out[0]);
            p++;
        }
        while (p < o);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: first clip pass: an inside vertex's entry was not advanced (ep++ after the nf==0 continue; original advances first); the both-outside case overwrote the t1 vertex with t2 and never classified the first entry (original: lerp t1, ep={vp, Classify, -1}, ep++, then lerp t2 into the common tail); the entry count n = ep - ents was stored after the second pass instead of before it (original 617BCD), so the second pass used the input count
// improves: 00617980
