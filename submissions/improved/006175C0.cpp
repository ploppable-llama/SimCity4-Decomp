//@@block 006175C0
// Clips a polygon (index ring + per-vertex outcode flags) against the y slab of
// the clip box, appending new vertices and a triangle fan of indices.
struct Vertex { float x, y, z, u, v; };
struct TrueType {};
struct VertexVector {
    Vertex *start, *finish, *eos;
    void InsertOverflow(Vertex *pos, const Vertex &x, const TrueType &tag, unsigned fill, bool atEnd);
    int size() const { return finish - start; }
    __forceinline void push_back(const Vertex &x) {
        if (finish != eos) {
            if (finish) *finish = x;
            ++finish;
        } else
            InsertOverflow(finish, x, TrueType(), 1, true);
    }
};
struct IndexVector {
    unsigned short *start, *finish, *eos;
    void InsertOverflow(unsigned short *pos, const unsigned short &x, const TrueType &tag, unsigned fill, bool atEnd);
    __forceinline void push_back(const unsigned short &x) {
        if (finish != eos) {
            if (finish) *finish = x;
            ++finish;
        } else
            InsertOverflow(finish, x, TrueType(), 1, true);
    }
};
Vertex Lerp(const Vertex &a, const Vertex &b, float t);
struct ClipBox {
    float v[6]; // min x,y,z, max x,y,z
    Vertex *Intersect(Vertex *out, unsigned char mask, const float *a, const float *b);
};
struct Clip : ClipBox {
    char *base; int stride;
    VertexVector verts;
    IndexVector indices;
    // TODO(layout): +0x38 hash map used by Get
    unsigned short Get(unsigned short key);
    void ClipPolygon(unsigned short *idx, int *flags, int n);
};
#pragma code_seg(".text$006175C0")
void Clip::ClipPolygon(unsigned short *idx, int *flags, int n)
{
    unsigned short ring[16];
    unsigned short *out = ring;
    for (int i = 0; i < n; ++i)
    {
        const Vertex *v1 = (const Vertex *)(base + idx[i == n - 1 ? 0 : i + 1] * stride);
        unsigned short vi = idx[i];
        const Vertex *v0 = (const Vertex *)(base + vi * stride);
        int f1 = flags[i == n - 1 ? 0 : i + 1] & 0x30;
        int f0 = flags[i] & 0x30;
        if (f0 == 0)
        {
            *out++ = Get(vi);
            if (f1 != 0)
            {
                Vertex tmp;
                *out++ = (unsigned short)verts.size();
                verts.push_back(*Intersect(&tmp, f1, &v1->x, &v0->x));
            }
        }
        else if (f1 == 0)
        {
            Vertex tmp;
            *out++ = (unsigned short)verts.size();
            verts.push_back(*Intersect(&tmp, f0, &v0->x, &v1->x));
        }
        else if ((f1 & f0) == 0)
        {
            float dy = v1->y - v0->y;
            float t0 = (v[1] - v0->y) / dy;
            float t1 = (v[4] - v0->y) / dy;
            if (t0 > t1)
            {
                float t = t0;
                t0 = t1;
                t1 = t;
            }
            *out++ = (unsigned short)verts.size();
            Vertex a = Lerp(*v0, *v1, t0);
            verts.push_back(a);
            *out++ = (unsigned short)verts.size();
            Vertex b = Lerp(*v0, *v1, t1);
            verts.push_back(b);
        }
    }
    for (unsigned short *p = ring + 2; p < out; ++p)
    {
        indices.push_back(ring[0]);
        indices.push_back(p[-1]);
        indices.push_back(*p);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft reads 'last' before it is set on the first iteration, passes an uninitialised ushort to Get instead of idx[i], and writes both lerp indices after the first push_back instead of the size before each Lerp
// improves: 006175C0
