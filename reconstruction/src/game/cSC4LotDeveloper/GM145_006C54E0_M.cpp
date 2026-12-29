struct G145P_006C54E0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G145O_006C54E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G145P_006C54E0 *Get(); };
struct G145Tgt_006C54E0 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20();  virtual void Put(G145P_006C54E0 *p, int a, int b); };
struct G145Q_006C54E0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11();  virtual unsigned Get30(); virtual void Set34(unsigned v); };
struct G145Ctr_006C54E0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5();  virtual G145Q_006C54E0 *Find(int a, int b, int c); };
struct G145_006C54E0 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49();  virtual G145O_006C54E0 *Make(int a, float b, float c);
    char pad_0x4[0x24 - 4];
    G145Ctr_006C54E0 *ctr;
    G145Tgt_006C54E0 *tgt;
    bool RemoveFoundation(int a, float b, float c);
};
#pragma code_seg(".text$006C54E0")
bool G145_006C54E0::RemoveFoundation(int a, float b, float c)
{
    bool r = false;
    G145O_006C54E0 *o = Make(a, b, c);
    if (o) {
        G145P_006C54E0 *p = o->Get();
        if (p) p->AddRef();
        tgt->Put(p, 1, 0);
        r = true;
        if (p) p->Release();
    }
    if (a == 2) {
        G145Q_006C54E0 *q = ctr->Find((int)(b * 0.0625f), (int)(c * 0.0625f), 0);
        if (q) {
            unsigned u = q->Get30();
            q->Set34(u & 0xfffffffc);
        }
    }
    return r;
}
#pragma code_seg()
