struct G214_O_005D4B90 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual void M5(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M11(int v);
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void M16(int v);
};
struct G214_L_005D4B90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M4(G214_O_005D4B90 *o, int x); };
struct G214_M_005D4B90 { G214_O_005D4B90 *Ctor_009134D6(); };
void *__cdecl G214_New_009133DA(unsigned n);
extern "C" int __cdecl G214_ftol_unused();
struct G214_C_005D4B90 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
    virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34();
    virtual void M35(int);
    char padq[0xc]; int f10; float f14; char pad_0x18[0x2c-0x18]; float f2c, f30, f34; char pad_0x38[0x50-0x38]; G214_L_005D4B90 *l50;
    bool SimulationBegin();
};
#pragma code_seg(".text$005D4B90")
bool G214_C_005D4B90::SimulationBegin()
{
    if (*(char*)((char*)this + 8) == 0) M35(0);
    int t;
    if (f34 < 0.0f) t = (int)(f34 / f30 * -1000.0f);
    else t = (int)(f34 / f2c * 1000.0f);
    void *m = G214_New_009133DA(0x2c);
    G214_O_005D4B90 *o = m ? ((G214_M_005D4B90 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M5(0x426840a0);
    o->M11(*(int*)((char*)this + 0x10));
    o->M16(t);
    l50->M4(o, 0);
    o->Release();
    return true;
}
#pragma code_seg()
