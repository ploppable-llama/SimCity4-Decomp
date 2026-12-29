#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G157O_006AD060 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void M30(int o);
    D4(a) D4(b) D4(c) D4(d) D4(e)
    virtual void M84(int o);
};
struct G157L_006AD060 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G157O_006AD060 *o, int x); };
struct G157M_006AD060 { G157O_006AD060 *Ctor_009134D6(); };
void *__cdecl G157New_009133DA(unsigned n);
struct G157Q_006AD060 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6();
  virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15();
  virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25();
  virtual unsigned Get(); };
struct G157P_006AD060 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual G157Q_006AD060 *P7(); };
struct G157R_006AD060 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9();
    virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19();
    virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23(); virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27(); virtual void r28(); virtual void r29();
    virtual void r30(); virtual void r31(); virtual void r32(); virtual void r33(); virtual void r34(); virtual void r35(); virtual void r36(); virtual void r37(); virtual void r38(); virtual void r39();
    virtual void r40(); virtual void r41(); virtual void r42(); virtual void r43(); virtual void r44(); virtual void r45(); virtual void r46(); virtual void r47(); virtual void r48(); virtual void r49();
    virtual G157P_006AD060 *R50(); };
struct G157B_006AD060 {
    char pad_0xad[0x6c]; G157R_006AD060 *r; G157L_006AD060 *l; char pad_0x74[0xa4-0x74]; bool f_a4; char pad_0xad3[3]; unsigned fa8;
    bool BeginStrike(int a);
};
#pragma code_seg(".text$006AD060")
bool G157B_006AD060::BeginStrike(int a)
{
    if (!f_a4) {
    f_a4 = true;
    fa8 = r->R50()->P7()->Get();
    void *m = G157New_009133DA(0x2c);
    G157O_006AD060 *o = m ? ((G157M_006AD060 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(0x68f54ce1);
    o->M30(a);
    o->M84(a);
    l->M10(o, 0);
    o->Release();
    return true;
    }
    return false;
}
#pragma code_seg()
