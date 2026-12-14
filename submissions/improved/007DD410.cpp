//@@block 007DD410
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern int g_b4e370_D410;
struct V3_D410 {
    float x, y, z;
    __forceinline V3_D410() { *(int*)&x = g_b4e370_D410; *(int*)&y = g_b4e370_D410; *(int*)&z = g_b4e370_D410; }
};
struct D3_D410 { float x, y, z; };
struct Vert_D410 { float x, y, z; unsigned c; float u, v; };
struct It_D410 { V3_D410* cur; V3_D410* first; V3_D410* last; V3_D410** node;
  It_D410() {}
  It_D410(const It_D410& o) : cur(o.cur), first(o.first), last(o.last), node(o.node) {}
  V3_D410& operator*() const { return *cur; }
  bool operator==(const It_D410& o) const { return cur == o.cur; }
  bool operator!=(const It_D410& o) const { return !(*this == o); }
  void set_node(V3_D410** n) { node = n; first = *n; last = first + 10; }
  It_D410& operator++() { if (++cur == last) { set_node(node + 1); cur = first; } return *this; }
};
struct Path_D410 {
    unsigned color; unsigned flags; int p8;
    It_D410 start; It_D410 finish;
    void* map; int mapSize;
    int** tex; float width;
    It_D410 begin() { return start; }
    It_D410 end() { return finish; }
};
struct Ctx_D410 {
    void SetRenderState(void* s);
    void SetTexture(int t, int a);
    int SetTexWrapModes(int a, int b, int c);
    void DrawPrims(int a, int b, unsigned n, void* v);
};
void* NewArr_D410(unsigned n);
void DelArr_D410(void* p);
struct View_D410 {
    int p0[4]; float f10; int p14[2]; int rs1[2]; int rs2[2];
    bool DrawArrowhead(Ctx_D410* c, const V3_D410& a, const V3_D410& b, unsigned color);
    bool CalcButtEnds(const V3_D410& a, const V3_D410& b, V3_D410& l, V3_D410& r);
    void CalcMiterJoint(const V3_D410& a, const V3_D410& b, const V3_D410& c, V3_D410& l, V3_D410& r);
    void DrawPath(Ctx_D410* ctx, Path_D410* path);
};
#pragma code_seg(".text$007DD410")
void View_D410::DrawPath(Ctx_D410* ctx, Path_D410* path)
{
    float k;
    int color = path->color;
    unsigned size = (path->finish.cur - path->finish.first) + ((path->finish.node - path->start.node) - 1) * 10 + (path->start.last - path->start.cur);
    unsigned n = size * 2;
    unsigned a_181 = n * sizeof(Vert_D410);
    Vert_D410* verts = (Vert_D410*)NewArr_D410(a_181);
    Vert_D410* v = verts;
    if (n < 4)
    {
        return;
    }
    {
        void* rs = rs1;
        float w = path->width / (f10 + f10);
        ctx->SetRenderState(rs);
        V3_D410 cur, prev, pp, L, R;
        It_D410 it = path->begin();
        It_D410 end = path->end();
        unsigned i = 0;
        float dist = 0.0f;
        D3_D410 nrm;
        nrm.x = 0.0f;
        nrm.y = 0.0f;
        nrm.z = 0.0f;
        float t = 0.0f;
        while (it != end)
        {
            pp = prev;
            prev = cur;
            cur = *it;
            if (i != 0)
            {
                if (i == 1)
                {
                    if (path->flags & 1)
                    {
                        DrawArrowhead(ctx, prev, cur, color);
                    }
                    CalcButtEnds(prev, cur, L, R);
                }
                else
                {
                    CalcMiterJoint(pp, prev, cur, L, R);
                }
                D3_D410 d;
                d.x = cur.x - prev.x;
                d.y = cur.y - prev.y;
                d.z = cur.z - prev.z;
                Vert_D410* a = v;
                a->x = L.x;
                a->y = L.y;
                a->z = L.z;
                a->c = color;
                a->v = 0.0f;
                v++;
                Vert_D410* b = v++;
                float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                k = w / len;
                nrm.x = d.x * k;
                nrm.y = d.y * k;
                nrm.z = d.z * k;
                t = dist - (nrm.z * prev.z + nrm.y * prev.y + nrm.x * prev.x);
                a->u = nrm.z * L.z + nrm.y * L.y + nrm.x * L.x + t;
                b->x = R.x;
                b->y = R.y;
                b->z = R.z;
                b->c = color;
                b->u = nrm.z * R.z + nrm.y * R.y + nrm.x * R.x + t;
                dist = len * w + dist;
                b->v = 1.0f;
            }
            if (++it.cur == it.last)
            {
                ++it.node;
                it.first = *it.node;
                it.cur = it.first;
                it.last = it.first + 10;
            }
            i++;
        }
        if (path->flags & 2)
        {
            DrawArrowhead(ctx, cur, prev, color);
        }
        CalcButtEnds(cur, prev, R, L);
        v[0].x = L.x;
        v[0].y = L.y;
        v[0].z = L.z;
        v[0].c = color;
        v[0].v = 0.0f;
        v[0].u = nrm.z * L.z + nrm.y * L.y + nrm.x * L.x + t;
        v[1].x = R.x;
        v[1].y = R.y;
        v[1].z = R.z;
        v[1].c = color;
        v[1].v = 1.0f;
        v[1].u = nrm.z * R.z + nrm.y * R.y + nrm.x * R.x + t;
        if (path->tex)
        {
            ctx->SetRenderState(rs2);
            ctx->SetTexture(**path->tex, 0);
            ctx->SetTexWrapModes(3, 3, 0);
        }
        ctx->DrawPrims(1, 10, n, verts);
        if (path->tex)
        {
            ctx->SetRenderState(rs);
        }
    }
    DelArr_D410(verts);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007DD410
