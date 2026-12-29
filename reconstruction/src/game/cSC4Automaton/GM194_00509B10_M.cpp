struct G194R_00509B10 {
    virtual void r0();
    virtual void r1();
    virtual unsigned Release();
    virtual void r3();
    virtual void r4();
    virtual void r5();
    virtual void r6();
    virtual void r7();
    virtual void r8();
    virtual void r9();
    virtual void r10();
    virtual void r11();
    virtual void r12();
    virtual void r13();
    virtual void r14();
    virtual void r15();
    virtual void r16();
    virtual void r17();
    virtual void r18();
    virtual void r19();
    virtual void r20();
    virtual void r21();
    virtual void S58(void *v, int a, int b, float c);
};
struct G194P_00509B10 {
    virtual bool QI(unsigned id, G194R_00509B10 **out);
};
struct G194O_00509B10 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void o2();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual int S20(int a);
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual G194P_00509B10 *S48(int a);
};
struct G194O2_00509B10 {
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual int S14(int a);
};
struct G194T_00509B10 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void S58(void *v, int a, int b, float c);
};
struct G194V_00509B10 { int x, y, z; };
int __cdecl FUN_0051d120(int);
struct cSC4Automaton_00509B10 {
    static bool sAttachAnim(int a1, G194O2_00509B10 *o2, int a3, G194O_00509B10 *o);
};
#pragma code_seg(".text$00509B10")
bool cSC4Automaton_00509B10::sAttachAnim(int a1, G194O2_00509B10 *o2, int a3, G194O_00509B10 *o)
{
    G194P_00509B10 *p = o->S48(o->S20(a1));
    G194R_00509B10 *ref = 0;
    if (p) {
        if (p->QI(0xa9b40f05, &ref)) {
            G194V_00509B10 v;
            v.x = 0; v.y = 0; v.z = 0;
            v.x = FUN_0051d120(o2->S14(0));
            v.y = FUN_0051d120(o2->S14(1));
            v.z = FUN_0051d120(o2->S14(2));
            ref->S58(&v, 1, 1, -1.0f);
        }
        if (ref) ref->Release();
    }
    return 1;
}
#pragma code_seg()
