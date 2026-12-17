//@@block 004590E0
extern void *__cdecl FUN_0090cf54_004590E0(unsigned n);
template <class T> struct AP_004590E0 { T *c; AP_004590E0(T *x) : c(x) {} };
struct SB_004590E0 { char *b, *e; AP_004590E0<char> c; SB_004590E0() : b(0), e(0), c(0) { b = (char *)FUN_0090cf54_004590E0(8); e = b; c.c = b + 8; } };
struct SS_004590E0 : SB_004590E0 { SS_004590E0() { *e = 0; } };
struct __declspec(novtable) G1519B_004590E0_004590E0 { virtual void q0_004590E0(); virtual void q1_004590E0(); virtual void q2_004590E0(); };
struct SHold_004590E0 { SS_004590E0 s; };
struct cRZString : G1519B_004590E0_004590E0, SHold_004590E0 { unsigned rc; __forceinline cRZString() : rc(0) {} virtual ~cRZString(); };
struct G1519I_004590E0_004590E0 {
    virtual void v00_004590E0(); virtual void v04_004590E0(); virtual void v08_004590E0(); virtual void v0c_004590E0(); virtual void v10_004590E0(); virtual void v14_004590E0(); virtual void v18_004590E0(); virtual void v1c_004590E0();
    virtual void v20_004590E0(); virtual void v24_004590E0(); virtual void v28_004590E0(); virtual void v2c_004590E0(); virtual void v30_004590E0(); virtual void v34_004590E0(); virtual void v38_004590E0(); virtual void v3c_004590E0();
    virtual void v40_004590E0(); virtual void v44_004590E0(); virtual void v48_004590E0(); virtual void v4c_004590E0(); virtual void v50_004590E0(); virtual void v54_004590E0(); virtual void v58_004590E0(); virtual void v5c_004590E0();
    virtual void v60_004590E0(); virtual void v64_004590E0(); virtual void v68_004590E0(); virtual void v6c_004590E0(); virtual void v70_004590E0(); virtual void v74_004590E0(); virtual void v78_004590E0(); virtual void v7c_004590E0();
    virtual void v80_004590E0(); virtual void v84_004590E0(); virtual void v88_004590E0(); virtual void v8c_004590E0(); virtual cRZString *v90_004590E0(int); virtual cRZString *v94_004590E0(int); virtual cRZString *v98(int);
};
extern G1519I_004590E0_004590E0 *g_b43d68_004590E0_004590E0;
struct G1519O_004590E0_004590E0 {
    char pad[0x38];
    int id;
    cRZString *F();
};
inline void *operator new(unsigned, void *p) { return p; }
// s is a function-local static in the original; its atexit destructor (0x00A7ADC0)
// is a separate function, so the guard, object and destructor are named here.
extern cRZString DAT_00b21494_004590E0_004590E0;
extern unsigned DAT_00b214a8_004590E0_004590E0;
void __cdecl Dtor_00A7ADC0_004590E0_004590E0();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$004590E0")
cRZString *G1519O_004590E0_004590E0::F()
{
    if (g_b43d68_004590E0_004590E0)
        return g_b43d68_004590E0_004590E0->v98(id);
    if (!(DAT_00b214a8_004590E0_004590E0 & 1)) {
        DAT_00b214a8_004590E0_004590E0 |= 1;
        new (&DAT_00b21494_004590E0_004590E0) cRZString;
        atexit(Dtor_00A7ADC0_004590E0_004590E0);
    }
    return &DAT_00b21494_004590E0_004590E0;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
