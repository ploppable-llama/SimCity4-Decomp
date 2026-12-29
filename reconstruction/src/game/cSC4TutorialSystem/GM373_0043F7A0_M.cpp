#define D4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Sv373a_0043F7A0 { D4(a) virtual void a4(); virtual void Reg(void *l, unsigned id); };
struct Sv373b_0043F7A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Set(unsigned id, void *v); virtual void s4(); virtual void Reg(void *l, unsigned id); };
struct Cf373_0043F7A0 { D4(a) D4(b) D4(c) D4(d) D4(e) virtual void z(); virtual char Query(); };
struct Rs373_0043F7A0 { void *vt; char *p; char pad_0xad[12]; void *Mk(void *src); };
extern Sv373a_0043F7A0 *DAT_00b43ccc;
extern Sv373b_0043F7A0 *DAT_00b43cac;
extern Cf373_0043F7A0 *DAT_00b43c94;
extern void *DAT_00b07e6c;
extern char VT_00a80810;
void __cdecl RZFree373(void *p);
struct T373a_0043F7A0 {
    int x0;
    int x4;
    int x8;
    char F();
};
#pragma code_seg(".text$0043F7A0")
char __fastcall Init_0043F7A0(T373a_0043F7A0 *t)
{
    Sv373a_0043F7A0 *s = DAT_00b43ccc;
    if (s) {
        s->Reg(t ? &t->x4 : 0, 0xaa3840e6);
        s->Reg(t ? &t->x4 : 0, 0xea8ae29a);
        s->Reg(t ? &t->x4 : 0, 0x26c63343);
    }
    Sv373b_0043F7A0 *u = DAT_00b43cac;
    if (u) {
        if (DAT_00b43c94->Query()) {
            u->Reg(t ? &t->x8 : 0, 0);
            Rs373_0043F7A0 r;
            u->Set(0x6a382baf, r.Mk(DAT_00b07e6c));
            r.vt = &VT_00a80810;
            if (r.p) RZFree373(r.p);
        }
    }
    return 1;
}
#pragma code_seg()
