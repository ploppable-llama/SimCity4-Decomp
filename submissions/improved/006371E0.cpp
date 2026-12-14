//@@block 006371E0
typedef unsigned int uint;
struct Cell63 { uint id; int x; int y; char pad[0x1c]; };
struct Pt63 { int x; int y; };
struct Zone63 { char b4; char b5; };
struct ZN63 { ZN63* next; unsigned char key; char pad[5]; Zone63 v; };
struct Info63 { char pad[4]; unsigned char b4; char b5; };
struct Val63 {
    int a0; Info63* info; char p8[0x10]; int x18; int y1c; char p20[0x2c];
    Pt63* pb; Pt63* pe; char p54[0x64];
    unsigned char* gb; unsigned char* ge; char pc0[4]; uint w; char pc8[0xf];
    ZN63** zb; ZN63** ze; char pdc[1]; int e4;
};
struct N63 { N63* next; uint key; Val63 v; };
struct CI63 { int x; int y; int c8; char pad[0x46]; char b52; };
struct Elem63 { int a; unsigned char t; int k;
    __forceinline Elem63() {}
    __forceinline Elem63(unsigned char t_, int k_) : a(0), t(t_), k(k_) {} };
extern N63** DAT_00b452b4;
extern N63** DAT_00b452b8;
extern char DAT_00b452b0;
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
__forceinline Val63* FindVal(uint key)
{
    N63* nd = DAT_00b452b4[key % (uint)(DAT_00b452b8 - DAT_00b452b4)];
    while (nd && nd->key != key) nd = nd->next;
    return nd ? &nd->v : 0;
}
__forceinline Zone63* FindZone(Val63* v, int x, int y)
{
    uint cx = x - v->x18;
    if (cx >= v->w) return 0;
    uint idx = (y - v->y1c) * v->w + cx;
    if (idx >= (uint)(v->ge - v->gb)) return 0;
    unsigned char c = v->gb[idx];
    ZN63* n = v->zb[c % (uint)(v->ze - v->zb)];
    for (; n; n = n->next) {
        if (n->key == c) break;
    }
    if (!n) return 0;
    return &n->v;
}
struct TS_006371E0 {
    char p0[0x98];
    Elem63* eb; Elem63* ee; Elem63* ec;
    char pa4[0x28];
    Cell63* cb; Cell63* ce;
    char pd4[0x35c - 0xd4];
    int x35c;
    void FUN_006371e0();
    void FUN_00633220(int);
    CI63* FUN_00632ef0(int, int, int);
};
#pragma code_seg(".text$006371E0")
void TS_006371E0::FUN_006371e0()
{
    Cell63* end = ce;
    for (Cell63* cell = cb; cell != end; cell++)
    {
        Val63* v = FindVal(cell->id);
        if (!v)
            continue;
        FUN_00633220((cell->y << 16) + cell->x);
        Info63* info = v->info;
        Pt63* pe = v->pe;
        for (Pt63* p = v->pb; p != pe; p++)
        {
            CI63* ci = FUN_00632ef0(cell->x + p->x, p->y + cell->y, x35c);
            ci->b52 = 1;
            Zone63* z = FindZone(v, p->x, p->y);
            if (z->b5)
                ci->c8 = v->e4;
            Elem63 x((unsigned char)(info->b4 + (info->b5 ? 0x80 : 0)), (ci->y << 16) + ci->x);
            if (ee != ec)
            {
                if (ee)
                    *ee = x;
                ee++;
            }
            else
            {
                Elem63* pos = ee;
                uint sz = pos - eb;
                uint one = 1;
                uint nc = (sz < one ? one : sz) + sz;
                Elem63* m = nc ? (Elem63*)FUN_0090cf54(nc * 12) : 0;
                Elem63* d = m;
                for (Elem63* o = eb; o != pos; o++, d++)
                    if (d) *d = *o;
                if (d) *d = x;
                Elem63* ne = d + 1;
                if (eb)
                    FUN_0090cf63(eb);
                eb = m;
                ee = ne;
                ec = m + nc;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft takes &node->v before the hash search (uses the bucket head, never null), frees the newly allocated vector buffer instead of the old one and has dead code after return; clean rewrite with a correct find, Elem{0,t,k} push_back and grow path
// improves: 006371E0
