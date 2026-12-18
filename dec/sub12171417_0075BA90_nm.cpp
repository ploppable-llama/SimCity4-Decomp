#include <vector>
#include <set>
typedef unsigned int uint;
typedef std::vector<uint> RowVec;
typedef std::set<uint> KeySet;

// one span of terrain cells in a row (std::list<Span> node: next, prev, s, e)
struct SpanNode { SpanNode* next; SpanNode* prev; int s; int e; };
struct RowSpans { int row; SpanNode* list; };
struct RowSpanVec { RowSpans* b; RowSpans* e; RowSpans* c; };

struct LNode { LNode* next; LNode* prev; uint val; };
struct UList { LNode* node; };
extern UList* DAT_00b4c7e0;

struct Slot { unsigned short id; unsigned char val; unsigned char pad; };
struct Vert { char p[0x16]; Slot s[3]; char t[2]; };
struct CellVtx { char p[0xf]; unsigned char f; char q[0x10]; };
struct Terrain { char p[0x6c]; Vert* verts; };

struct DC {
    void SetTexture(void*, int);
    void SetVertexBuffer(int, int, void*);
    void SetIndexBuffer(int, short*);
    void DrawIndexed(int, int, int);
};
struct VB {
    char CreateBuffer();
    void FlushBuffer();
    void DrawSpan(int, int, int);
};

RowSpans* __cdecl FUN_00759960(RowSpans*, RowSpans*, RowSpans*, void*, int);
void __cdecl FUN_007599b0(RowSpans*, RowSpans*, void*);
void FUN_0090cf63(void*);
extern int DAT_00b4c70c;
extern void**** DAT_00b4c670[];
extern int DAT_00b4c74c;
extern CellVtx* DAT_00b4c758;
extern int DAT_00b4c700;
extern short* DAT_00b4c6f4;
extern char* g_rowFlags881;
extern std::vector<bool> g_flags876;

__forceinline unsigned char FindVal(Slot* p, uint key)
{
    for (int i = 0; i < 3; i++)
    {
        if (p[i].id == key) return p[i].val;
        if (p[i].id == 0) break;
    }
    return 0;
}

struct TV {
    char p[0x20]; Terrain* m20; char p24[0x98 - 0x24]; int m98; int m9c; int ma0;
    void ComputeTextureSpansForRow(int);
    char BuildSpans(uint, uint*, RowSpanVec*);
    void NextTextureRows(RowVec*, int*, KeySet*, uint*, RowSpanVec*);
    void DrawTerrainSurfaceRows(DC*, RowVec*);
    void DrawTerrainSurfaceRowsWithVertBufExtension(DC*, VB*, RowVec*);
    bool DrawTexturedTerrainSurface(DC*, VB*);
};

#pragma code_seg(".text$0075B1D0")
void TV::NextTextureRows(RowVec* a1, int* a2, KeySet* a3, uint* a4, RowSpanVec* a5)
{
    uint v;
    RowSpans* ne = FUN_00759960(a5->e, a5->e, a5->b, &a2, 0);
    FUN_007599b0(ne, a5->e, &a2);
    a5->e = ne;
    int n = a1->end() - a1->begin();
    if (*a2 < n)
    {
        for (;;)
        {
            uint id = (*a1)[*a2];
            LNode* head = DAT_00b4c7e0[id].node;
            for (LNode* it = head->next; it != head; it = it->next)
            {
                uint* pv = &it->val;
                if (a3->find(*pv) == a3->end() && BuildSpans(id, pv, a5))
                {
                    *a4 = *pv;
                    for (int i = *a2 + 1; i < n; i++)
                    {
                        v = *a4;
                        LNode* h2 = DAT_00b4c7e0[(*a1)[i]].node;
                        for (LNode* q = h2->next; q != h2; q = q->next)
                        {
                            uint* pq = &q->val;
                            if (*pq == v)
                            {
                                BuildSpans((*a1)[i], pq, a5);
                                break;
                            }
                            if (*pq > v)
                            {
                                break;
                            }
                        }
                    }
                    return;
                }
            }
            int k = *a2 + 1;
            *a2 = k;
            if (k >= n)
            {
                return;
            }
        }
    }
    else
    {
        return;
    }
}
#pragma code_seg()

#pragma code_seg(".text$0075B460")
void TV::DrawTerrainSurfaceRows(DC* dc, RowVec* rows)
{
    KeySet used;
    Vert* verts = m20->verts;
    uint key;
    RowSpanVec spans;
    spans.b = 0;
    spans.e = 0;
    spans.c = 0;
    int idx = 0;
    NextTextureRows(rows, &idx, &used, &key, &spans);
    RowSpans* bb = spans.b;
    while (bb != spans.e)
    {
        used.insert(key);
        dc->SetTexture((*DAT_00b4c670[DAT_00b4c70c][key & 0xffff0fff])[(key >> 12) & 0xf], 0);
        for (RowSpans* it = bb; it != spans.e; ++it)
        {
            int base = it->row * DAT_00b4c74c;
            dc->SetVertexBuffer(0xb, DAT_00b4c74c * 2, DAT_00b4c758 + base);
            dc->SetIndexBuffer(DAT_00b4c700, DAT_00b4c6f4 + it->row * DAT_00b4c700);
            SpanNode* hd = it->list;
            for (SpanNode* n = hd->next; n != hd; n = n->next)
            {
                int s = n->s;
                int e = n->e;
                int x = base + s;
                int last = e + base;
                int y = DAT_00b4c74c + x;
                for (; x <= last; x++, y++)
                {
                    DAT_00b4c758[x].f = FindVal(verts[x].s, key);
                    DAT_00b4c758[y].f = FindVal(verts[y].s, key);
                }
                int count = (e - s) * 2;
                if (count > 0)
                    dc->DrawIndexed(0, s * 6, count * 3);
            }
        }
        NextTextureRows(rows, &idx, &used, &key, &spans);
        bb = spans.b;
    }
    FUN_007599b0(bb, spans.e, &dc);
    if (bb)
        FUN_0090cf63(bb);
}
#pragma code_seg()

#pragma code_seg(".text$0075B790")
void TV::DrawTerrainSurfaceRowsWithVertBufExtension(DC* dc, VB* vb, RowVec* rows)
{
    KeySet used;
    Vert* verts = m20->verts;
    uint key;
    int idx;
    RowSpanVec v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    idx = 0;
    NextTextureRows(rows, &idx, &used, &key, &v);
    RowSpans* bb = v.b;
    while (bb != v.e)
    {
        VB* buf = vb;
        buf->FlushBuffer();
        buf->CreateBuffer();
        used.insert(key);
        dc->SetTexture((*DAT_00b4c670[DAT_00b4c70c][key & 0xffff0fff])[(key >> 12) & 0xf], 0);
        for (RowSpans* it = bb; it != v.e; it++)
        {
            int base = it->row * DAT_00b4c74c;
            SpanNode* hd = it->list;
            for (SpanNode* n = hd->next; n != hd; n = n->next)
            {
                int a = n->s;
                int b = n->e;
                int x = base + a;
                int y = DAT_00b4c74c + x;
                int last = b + base;
                for (; x <= last; x++, y++)
                {
                    DAT_00b4c758[x].f = FindVal(verts[x].s, key);
                    DAT_00b4c758[y].f = FindVal(verts[y].s, key);
                }
                if ((b - a) * 2 > 0)
                    vb->DrawSpan(it->row, a, b);
            }
        }
        NextTextureRows(rows, &idx, &used, &key, &v);
        bb = v.b;
    }
    FUN_007599b0(bb, v.e, &vb);
    if (bb)
        FUN_0090cf63(bb);
}
#pragma code_seg()

#pragma code_seg(".text$0075BA90")
bool TV::DrawTexturedTerrainSurface(DC* dc, VB* vb)
{
    RowVec rows;
    int count = 0;
    if (vb)
        vb->CreateBuffer();
    for (int i = m98; i < ma0; i++)
    {
        if (g_rowFlags881[i] || g_rowFlags881[i + 1])
        {
            if (g_flags876[i])
                ComputeTextureSpansForRow(i);
            rows.push_back(i);
            count++;
        }
    }
    if (count > 0)
    {
        if (vb)
            DrawTerrainSurfaceRowsWithVertBufExtension(dc, vb, &rows);
        else
            DrawTerrainSurfaceRows(dc, &rows);
    }
    if (vb)
        vb->FlushBuffer();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0075BA90 0075B460 0075B790
