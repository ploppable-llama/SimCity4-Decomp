void __cdecl RZSTLFree(void *p);
struct IS4CA { virtual void f(); };
struct RZ4CA : IS4CA {
    char *b, *e, *c;
    ~RZ4CA() { if (b) RZSTLFree(b); }
};
struct SL4CA : RZ4CA {
    int t, g, i, pad;
    SL4CA(int a, int b, int c);
};
struct P4CA { unsigned w; unsigned a; void *c; };
bool __cdecl G128F4CA(unsigned w, unsigned a, void *c);
struct App4CA {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Query(unsigned char **a, int b, int c, int d, bool *res, int e);
};
extern App4CA *gApp4CA;
#pragma code_seg(".text$004CA090")
bool __cdecl SetOrGetWaterBuildingPumpCondition(unsigned a1, unsigned a2, bool query, unsigned char **a4)
{
    if (query) {
        bool res = false;
        if (gApp4CA->Query(a4, 0, 0, 0, &res, 0)) {
            if (res) {
                SL4CA s(0xea5524eb, 0xa5d4f43, 1);
                return G128F4CA(a1, a2, &s);
            } else {
                SL4CA s(0xea5524eb, 0x2a5d4f3b, 1);
                return G128F4CA(a1, a2, &s);
            }
        }
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
