//@@block 00656150
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Tag876 {};
struct Col876 { unsigned char b, g, r, a; };
struct Vtx876 { float x, y, z; Col876 c; float u, v; };
struct VV876 {
    Vtx876* b; Vtx876* e; Vtx876* cap;
    void Ins82cdf0(Vtx876* pos, const Vtx876* v, Tag876* t, bool n, int z);
    __forceinline void push_back(const Vtx876& t) {
        if (e != cap) { if (e) *e = t; e++; }
        else { Tag876 tg; Ins82cdf0(e, &t, &tg, 1, 1); }
    }
    __forceinline void clear() { Tag876 tg; e = Copy(e, e, b, &tg, 0); }
    static Vtx876* Copy(Vtx876* f, Vtx876* l, Vtx876* r, Tag876* t, int z);
};
struct Dsp876 { V16 V4 V4 V4 V1 V1 V1 virtual void Mark(void*, int); };
extern Dsp876* g_b43dd0;
struct Rend876 {
    V16 V16 V4 V4 V1 V1 virtual void Upd(void*, void*);
    char p0[0x2f - 4]; unsigned char f2f; char p1[0x3c - 0x30]; int* vbp; char p2[0xac - 0x40];
    VV876 v; char p3[0x160 - 0xb8]; float f160[4]; char p4[0x17c - 0x170]; bool b17c; char p5[3];
    char a180[0xc]; char a18c[0x44]; Vtx876 src[4];
    void F();
};
#pragma code_seg(".text$00656150")
void Rend876::F()
{
    int ord[4];
    ord[0] = 1;
    ord[1] = 0;
    ord[2] = 2;
    ord[3] = 3;
    v.clear();
    for (int i = 0; i <= 3; i++) {
        int k = ord[i];
        Vtx876 t = src[k];
        t.y = f160[k];
        t.c.r = 0x7f;
        t.c.g = 0x87;
        t.c.b = 0xe8;
        t.c.a = 0x64;
        v.push_back(t);
    }
    if (!b17c) {
        b17c = 1;
        Upd(a180, a18c);
        if (f2f & 2)
            g_b43dd0->Mark((char*)this + vbp[1] + 0x3c, 3);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads ord[3] uninitialised (assigned after the loop), its vertex is 0x24 bytes (orig 0x18: add 0x18 / idx*24) and it never stores f160[k] into the pushed vertex's y; also volatile-free vbase address
// improves: 00656150
