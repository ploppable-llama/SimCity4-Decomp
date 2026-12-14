extern "C" void __cdecl Free_0090cf63(void *p);
extern void *vt_00ab2c10[];
extern void *vt_00ab2bfc[];
extern void *vt_00ab2be4[];
struct Tag6FE { };
void __cdecl Destroy_006fcec0(void *b, void *e, Tag6FE *t);
struct Buf6FE {
    void *b; void *e; void *c;
    __forceinline ~Buf6FE() { if (b) Free_0090cf63(b); }
};
struct Buf6FE16 {
    void *b; void *e; void *c; int x;
    __forceinline ~Buf6FE16() { if (b) Free_0090cf63(b); }
};
struct Ref6FE {
    void *p;
    ~Ref6FE();
};
struct List6FE {
    void *head;
    void clear();
    __forceinline ~List6FE() { clear(); void *h = head; if (h) Free_0090cf63(h); }
};
struct Vec6FE {
    void *b; void *e; void *c;
    __forceinline ~Vec6FE() { Tag6FE t; Destroy_006fcec0(b, e, &t); if (b) Free_0090cf63(b); }
};
struct C6FE840 {
    void *vt0; void *vt4; void *vt8;
    char p0c[0x58 - 0x0c];
    Buf6FE m58;
    Buf6FE m64;
    char p70[0xe8 - 0x70];
    Buf6FE16 me8;
    Buf6FE16 mf8;
    Buf6FE16 m108;
    char p118[0x148 - 0x118];
    Buf6FE16 m148;
    Buf6FE16 m158;
    Buf6FE16 m168;
    char p178[0x194 - 0x178];
    List6FE m194;
    List6FE m198;
    Ref6FE m19c;
    Ref6FE m1a0;
    Ref6FE m1a4;
    Vec6FE m1a8;
    Vec6FE m1b4;
    Ref6FE m1c0;
    char p1c4[0x264 - 0x1c4];
    Buf6FE16 arr[9];
    char p2f4[8];
    Buf6FE m2fc;
    Buf6FE m308;
    char p314[0x390 - 0x314];
    Buf6FE16 m390;
    Buf6FE16 m3a0;
    Buf6FE16 m3b0;
    ~C6FE840();
};
#pragma code_seg(".text$006FE840")
C6FE840::~C6FE840()
{
    vt0 = vt_00ab2c10;
    vt4 = vt_00ab2bfc;
    vt8 = vt_00ab2be4;
}
#pragma code_seg()
// submitted: noratheexplora
