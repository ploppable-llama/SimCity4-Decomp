//@@block 0073E350
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Node { Node* next; Node* prev; int v; };
struct TexB { char pad[0x28]; char b28; };
struct TexInfo { char pad[0x14]; char b14; char pad2[0xb]; TexB* p20; };
struct Cell { float h; char pad[0x20]; };
struct Box { int x0, z0, x1, z1; };
struct Terrain {
    V4 V4 V1 V1 virtual void Coord(int, int*, int*);
    char pad[0x68];
    Cell* cells;
    char Tex(int, int, TexInfo*);
};
extern void* FUN_0090cf54(unsigned);
extern void FUN_0090cf63(void*);
extern float DAT_00b0d5dc;
__forceinline const float& MaxF(const float& a, const float& b) { return a < b ? b : a; }
__forceinline Node* NewList() { Node* n = (Node*)FUN_0090cf54(0xc); n->next = n; n->prev = n; return n; }
__forceinline void Destroy(Node* h) {
    Node* n = h->next;
    while (n != h) {
        Node* d = n;
        n = n->next;
        FUN_0090cf63(d);
    }
    h->next = h;
    h->prev = h;
    FUN_0090cf63(h);
}
struct STEWater {
    char pad[0x14];
    Terrain* t;
    Cell* cells;
    int Find(int);
    int Basin(int, float, float, Node**, Node**, Node**);
    void Run(int, TexInfo*, Box*, float);
};
#pragma code_seg(".text$0073E350")
void STEWater::Run(int a1, TexInfo* info, Box* box, float a4)
{
    box->z1 = 0x80000000;
    box->x1 = 0x80000000;
    box->z0 = 0x7fffffff;
    box->x0 = 0x7fffffff;
    int idx = Find(a1);
    int x, z;
    t->Coord(idx, &x, &z);
    if (t->Tex(x, z, info) && info->b14 != info->p20->b28)
    {
        float w = cells[idx].h;
        float zero = 0.0f;
        float g0 = t->cells[idx].h;
        float surf = g0 + MaxF(w, zero);
        float top2 = surf + a4;
        float top = top2;
        Node* hl1 = NewList();
        Node* hl2 = NewList();
        Node* hl3 = NewList();
        Node* l1 = hl1;
        Node* l2 = hl2;
        Node* l3 = hl3;
        Basin(idx, surf, top2, &hl1, &hl2, &hl3);
        for (Node* n = l3->next; n != l3; n = n->next)
        {
            int x2, z2;
            t->Coord(n->v, &x2, &z2);
            if (!t->Tex(x2, z2, info) || info->b14 == info->p20->b28)
            {
                Basin(idx, surf, surf, &hl1, &hl2, &hl3);
                top = surf;
                break;
            }
        }
        for (Node* m = l1->next; m != l1; m = m->next)
        {
            int v = m->v;
            Cell* g = &t->cells[v];
            Cell* c = &cells[v];
            if (c->h + g->h < top)
            {
                c->h = top - g->h;
                if (c->h > DAT_00b0d5dc)
                    c->h = DAT_00b0d5dc;
                t->Coord(v, &x, &z);
                if (x < box->x0) box->x0 = x;
                if (x > box->x1) box->x1 = x;
                if (z < box->z0) box->z0 = z;
                if (z > box->z1) box->z1 = z;
            }
        }
        Destroy(l3);
        Destroy(l2);
        Destroy(l1);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: read the cell index before assigning it; the fallback Basin call and top = surf were dead code after break; TexInfo::p20 is at +0x20, not +0x1c
// improves: 0073E350
