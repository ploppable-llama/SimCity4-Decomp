//@@block 00459050
extern void *__cdecl FUN_0090cf54_00459050(unsigned n);
template <class T> struct AP_00459050 { T *c; AP_00459050(T *x) : c(x) {} };
struct SB_00459050 { char *b, *e; AP_00459050<char> c; SB_00459050() : b(0), e(0), c(0) { b = (char *)FUN_0090cf54_00459050(8); e = b; c.c = b + 8; } };
struct SS_00459050 : SB_00459050 { SS_00459050() { *e = 0; } };
struct __declspec(novtable) G1519B_00459050_00459050 { virtual void q0_00459050(); virtual void q1_00459050(); virtual void q2_00459050(); };
struct SHold_00459050 { SS_00459050 s; };
struct cRZString : G1519B_00459050_00459050, SHold_00459050 { unsigned rc; __forceinline cRZString() : rc(0) {} virtual ~cRZString(); };
struct G1519I_00459050_00459050 {
    virtual void v00_00459050(); virtual void v04_00459050(); virtual void v08_00459050(); virtual void v0c_00459050(); virtual void v10_00459050(); virtual void v14_00459050(); virtual void v18_00459050(); virtual void v1c_00459050();
    virtual void v20_00459050(); virtual void v24_00459050(); virtual void v28_00459050(); virtual void v2c_00459050(); virtual void v30_00459050(); virtual void v34_00459050(); virtual void v38_00459050(); virtual void v3c_00459050();
    virtual void v40_00459050(); virtual void v44_00459050(); virtual void v48_00459050(); virtual void v4c_00459050(); virtual void v50_00459050(); virtual void v54_00459050(); virtual void v58_00459050(); virtual void v5c_00459050();
    virtual void v60_00459050(); virtual void v64_00459050(); virtual void v68_00459050(); virtual void v6c_00459050(); virtual void v70_00459050(); virtual void v74_00459050(); virtual void v78_00459050(); virtual void v7c_00459050();
    virtual void v80_00459050(); virtual void v84_00459050(); virtual void v88_00459050(); virtual void v8c_00459050(); virtual cRZString *v90_00459050(int); virtual cRZString *v94(int); virtual cRZString *v98_00459050(int);
};
extern G1519I_00459050_00459050 *g_b43d68_00459050_00459050;
struct G1519O_00459050_00459050 {
    char pad[0x38];
    int id;
    cRZString *F();
};
inline void *operator new(unsigned, void *p) { return p; }
// s is a function-local static in the original; its atexit destructor (0x00A7ADA0)
// is a separate function, so the guard, object and destructor are named here.
extern cRZString DAT_00b2147c_00459050_00459050;
extern unsigned DAT_00b21490_00459050_00459050;
void __cdecl Dtor_00A7ADA0_00459050_00459050();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$00459050")
cRZString *G1519O_00459050_00459050::F()
{
    if (g_b43d68_00459050_00459050)
        return g_b43d68_00459050_00459050->v94(id);
    if (!(DAT_00b21490_00459050_00459050 & 1)) {
        DAT_00b21490_00459050_00459050 |= 1;
        new (&DAT_00b2147c_00459050_00459050) cRZString;
        atexit(Dtor_00A7ADA0_00459050_00459050);
    }
    return &DAT_00b2147c_00459050_00459050;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
