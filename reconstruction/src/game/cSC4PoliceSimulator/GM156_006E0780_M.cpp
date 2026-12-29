void *__cdecl G156H_009133da(int n);
struct G156M_006E0780 {
    virtual void d0();
    virtual void AddRef();
    virtual void Release();
    virtual void d3();
    virtual void d4();
    virtual void SetType(unsigned t);
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void SetA(int a);
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void SetB(int a);
    G156M_006E0780 *Ctor_009134d6();
};
struct G156C_006E0780 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual int Val(); };
struct G156B_006E0780 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual G156C_006E0780 *GC(); };
struct G156A_006E0780 {virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual G156B_006E0780 *GB(); };
struct G156S_006E0780 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void Post(G156M_006E0780 *m, int a); };
struct cSC4PoliceSimulator_006E0780 {
    char pad_0xad0[0x6c];
    G156A_006E0780 *a6c;
    G156S_006E0780 *s70;
    char pad_0x74[0xa4 - 0x74];
    char fa4;
    char pad_0xad2[3];
    int fa8;
    bool BeginStrike(int v);
};
#pragma code_seg(".text$006E0780")
bool cSC4PoliceSimulator_006E0780::BeginStrike(int v)
{
    if (!fa4) {
    fa4 = 1;
    fa8 = a6c->GB()->GC()->Val();
    void *m = G156H_009133da(0x2c);
    G156M_006E0780 *msg = m ? ((G156M_006E0780 *)m)->Ctor_009134d6() : 0;
    if (msg) msg->AddRef();
    msg->SetType(0xa8daf511);
    msg->SetA(v);
    msg->SetB(v);
    s70->Post(msg, 0);
    msg->Release();
    return true;
    }
    return false;
}
#pragma code_seg()
