//@@block 00806640
#include <vector>
struct Tag_806640 { __forceinline Tag_806640() {} };
void __cdecl RZSTLFree_806640(void *p);
void __cdecl DelArr_806640(void *p);
#define DECL_HELPERS(T, CP, DS) \
    T **CP(T **first, T **last, T **dst, const Tag_806640 &, int *); \
    void DS(T **first, T **last, const Tag_806640 &);
struct E1_806640; struct E2_806640; struct E3_806640; struct E4_806640;
DECL_HELPERS(E1_806640, Copy1_5105C0, Destroy1_511040)
DECL_HELPERS(E2_806640, Copy2_804840, Destroy2_804E70)
DECL_HELPERS(E3_806640, Copy3_804A60, Destroy3_8050E0)
DECL_HELPERS(E4_806640, Copy4_8048D0, Destroy4_8049C0)
#define DECL_VEC(V, T, CP, DS) \
struct V { \
    T **b, **e, **c; \
    __forceinline void clear() { \
        T **f = b; \
        T **i = CP(e, e, f, Tag_806640(), 0); \
        DS(i, e, Tag_806640()); \
        e = i; \
    } \
    __forceinline ~V() { \
        DS(b, e, Tag_806640()); \
        if (b) RZSTLFree_806640(b); \
    } \
};
DECL_VEC(Vec1_806640, E1_806640, Copy1_5105C0, Destroy1_511040)
DECL_VEC(Vec2_806640, E2_806640, Copy2_804840, Destroy2_804E70)
DECL_VEC(Vec3_806640, E3_806640, Copy3_804A60, Destroy3_8050E0)
DECL_VEC(Vec4_806640, E4_806640, Copy4_8048D0, Destroy4_8049C0)
extern char vt_a80810_806640[];
struct Buf_806640 {
    void *vt;
    std::vector<int> v;
    __forceinline ~Buf_806640() { vt = vt_a80810_806640; }
};
struct Slot_806640 { int a; Buf_806640 buf; int pad; void *arr; };
Slot_806640 *Copy5_805850(Slot_806640 *first, Slot_806640 *last, Slot_806640 *dst, const Tag_806640 &, int *);
__forceinline void Destroy5_806640(Slot_806640 *f, Slot_806640 *l) { for (; f != l; ++f) f->~Slot_806640(); }
struct Vec5_806640 {
    Slot_806640 *b, *e, *c;
    unsigned size() const { return e - b; }
    __forceinline void clear() {
        Slot_806640 *f = b;
        Slot_806640 *i = Copy5_805850(e, e, f, Tag_806640(), 0);
        Slot_806640 *last = e;
        for (Slot_806640 *p = i; p != last; ++p)
            p->buf.~Buf_806640();
        e = i;
    }
    __forceinline ~Vec5_806640() {
        for (Slot_806640 *p = b; p != e; ++p)
            p->~Slot_806640();
        if (b) RZSTLFree_806640(b);
    }
};
struct TNode_806640 { int color; TNode_806640 *parent; TNode_806640 *left; TNode_806640 *right; };
struct Tree_806640 {
    TNode_806640 *header;
    unsigned count;
    void _M_erase(TNode_806640 *n);
    __forceinline ~Tree_806640() {
        if (count) {
            _M_erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
        if (header) RZSTLFree_806640(header);
    }
};
struct Grid_806640 { Grid_806640 *Del(unsigned char flags); };
struct Base4_806640 { void *vt; char pad[0x14]; ~Base4_806640(); };
extern char vt_abd608_806640[];
extern char vt_abd62c_806640[];
class Model_806640 {
public:
    void *vt;
    Base4_806640 b4;
    Vec1_806640 v1;
    Vec2_806640 v2;
    Vec3_806640 v3;
    Vec4_806640 v4;
    char pad4c[0x60 - 0x4c];
    Grid_806640 *grid;
    Tree_806640 tree;
    char pad6c[4];
    Vec5_806640 slots;
    ~Model_806640();
};
#pragma code_seg(".text$00806640")
Model_806640::~Model_806640()
{
    vt = vt_abd608_806640;
    b4.vt = vt_abd62c_806640;
    v1.clear();
    v2.clear();
    v3.clear();
    v4.clear();
    if (grid) {
        grid->Del(3);
        grid = 0;
    }
    if (slots.b != slots.e) {
        for (unsigned i = 0; i < slots.size(); i++)
            DelArr_806640(slots.b[i].arr);
        slots.clear();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00806640
