struct G198T_006F5A80 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual float m34(float x, float z); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual float m74(); };
struct G198S_006F5A80 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual unsigned m2c(int a); };
struct G198Pri_006F5A80 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual int m34(); };
extern G198T_006F5A80 *DAT_00b43cf4;
extern G198S_006F5A80 *DAT_00b43d04;
struct G198_006F5A80 {
     virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual int m14();
    bool CanDispatch(float x, float z, bool *out);
};
#pragma code_seg(".text$006F5A80")
bool G198_006F5A80::CanDispatch(float x, float z, bool *out)
{
    int n = m14();
    if (n > 0) {
        G198T_006F5A80 *t = DAT_00b43cf4;
        if (t) {
            float h = t->m34(x, z);
            if (t->m74() < h) {
                G198S_006F5A80 *s = DAT_00b43d04;
                if (s) {
                    G198Pri_006F5A80 *p = (G198Pri_006F5A80 *)((char *)this - 4);
                    *out = s->m2c(p->m34()) >= (unsigned)n;
                    return true;
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
