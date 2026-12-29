extern char DAT_00a80810[];
struct G225S_00456910 { void* vp; char* s; char* f; char* e; int z; };
struct G225T_00456910 { void* vp; char* b; int c[6]; void Ctor_00603580(unsigned a, unsigned b2, int one); };
void* __cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void* p);
void __cdecl FUN_0078dd80(G225T_00456910* a, G225T_00456910* b);
struct G225_00456910 {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7();
    virtual void Close(int a);
    virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual char Do(G225S_00456910* s, int z);
    char pad_0x4[0x50 - 4];
    int f50;
    char Chk_00456860(G225S_00456910* s);
    char RequestLoadCity();
};
#pragma code_seg(".text$00456910")
char G225_00456910::RequestLoadCity()
{
    char r = 0;
    if (f50) {
        Close(1);
        if (f50) goto done;
    }
    G225S_00456910 s;
    s.s = 0; s.f = 0; s.e = 0;
    char* p = (char*)FUN_0090cf54(8);
    s.e = p + 8;
    s.s = p;
    s.f = p;
    *p = 0;
    s.vp = DAT_00a80810;
    s.z = 0;
    G225T_00456910 t1, t2;
    if (((G225_00456910*)((char*)this - 0xc))->Chk_00456860(&s) && (r = Do(&s, 0)) == 0) {
        {
            t1.Ctor_00603580(0x6a231eaa, 0xca56ce8c, 1);
            t2.Ctor_00603580(0x6a231eaa, 0x4a56cea6, 1);
            FUN_0078dd80(&t1, &t2);
            t2.vp = DAT_00a80810;
            if (t2.b) FUN_0090cf63(t2.b);
            t1.vp = DAT_00a80810;
            if (t1.b) FUN_0090cf63(t1.b);
        }
    }
    s.vp = DAT_00a80810;
    if (s.s) FUN_0090cf63(s.s);
done:
    return r;
}
#pragma code_seg()
