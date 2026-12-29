//@@block 0074ED40
typedef unsigned int u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void *__cdecl Alloc833g(u32 n);   // 0x0090CF54
void __cdecl Free833g(void *p);   // 0x0090CF63
void *__cdecl New833g(u32 n);     // 0x005E55E0
struct Node833g { char color; Node833g *parent, *left, *right; };
struct Map833g {
    Node833g *head; u32 size; char cmp;
    __forceinline Map833g() {
        head = 0;
        head = (Node833g *)Alloc833g(0x18);
        size = 0;
        head->color = 0;
        head->parent = 0;
        head->left = head;
        head->right = head;
    }
    __forceinline ~Map833g() {
        if (size != 0) {
            Erase(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            size = 0;
        }
        if (head) Free833g(head);
    }
    void Erase(Node833g *n);   // 0x007439D0
};
struct Hash833g {
    char hf, eq, gk; void **b, **e, **c; u32 n;
    __forceinline Hash833g() { b = 0; e = 0; c = 0; n = 0; Init(100); }
    __forceinline ~Hash833g() { Clear(); if (b) Free833g(b); }
    void Init(u32 n);   // 0x00829BC0
    void Clear();       // 0x008EBA60
};
struct IDlg833g { V1 virtual void AddRef(); virtual void Release(); };
struct DlgNoMis833g : IDlg833g { DlgNoMis833g *Init(); bool DoDialog(); };   // 0x00734FB0 / 0x00734FE0
struct DlgMis833g : IDlg833g { DlgMis833g *Init(); bool DoDialog(); };       // 0x00735250 / 0x00734E10
struct DlgDmg833g : IDlg833g { DlgDmg833g *Init(); bool DoDialog(); };       // 0x007350F0 / 0x00735120
struct IHl833g { V4 V4 V1 virtual void Clear(); };   // slot 9
struct Sub833g { char pad_0xad[0xc]; IHl833g hl; };
bool __cdecl SC4GetPopupModalDialogsEnabled833g();   // 0x005F9090
void __cdecl PostMsg833g(u32 id, u32 a, u32 b, u32 c, u32 d);   // 0x00743380
struct Ter833g {
    char pad_0xad[0xe8]; Sub833g *me8;
    void ComputeEdge(Map833g *m, u32 a);   // 0x0074D010
    void ComputeCells(Map833g *m, Hash833g *a, Hash833g *b);   // 0x0074B0D0
    void Highlight(Hash833g *a);   // 0x0074B2D0
    void Lock(Map833g *m, Hash833g *b);   // 0x00748C90
    void ReconcileEdgesWithNeighboringCities(bool a1, bool a2, u32 a3);
};
#pragma code_seg(".text$0074ED40")
void Ter833g::ReconcileEdgesWithNeighboringCities(bool a1, bool a2, u32 a3)
{
    if (!SC4GetPopupModalDialogsEnabled833g())
        return;
    Map833g map;
    Hash833g h1;
    Hash833g h2;
    ComputeEdge(&map, a3);
    bool found = map.size != 0;
    bool ok = found;
    if (!found) {
        if (a1) {
            void *m = New833g(8);
            DlgNoMis833g *d = m ? ((DlgNoMis833g *)m)->Init() : 0;
            if (d) d->AddRef();
            d->DoDialog();
            if (d) d->Release();
        }
    } else {
        if (!a1 && a2) {
            void *m = New833g(8);
            DlgMis833g *d = m ? ((DlgMis833g *)m)->Init() : 0;
            if (d) d->AddRef();
            ok = d->DoDialog();
            if (d) d->Release();
        }
        if (ok) {
            ComputeCells(&map, &h2, &h1);
            if (a2) {
                Highlight(&h2);
                void *m = New833g(8);
                DlgDmg833g *d = m ? ((DlgDmg833g *)m)->Init() : 0;
                if (d) d->AddRef();
                ok = d->DoDialog();
                if (me8) me8->hl.Clear();
                if (d) d->Release();
            }
            if (ok) Lock(&map, &h1);
        }
    }
    PostMsg833g(0xca63d517, a1, found, ok, 0);
}
#pragma code_seg()


