struct G171_V_0042EBA0 { char d[20]; G171_V_0042EBA0 *Ctor(void *p); void Dtor(); };
struct G171_Y_0042EBA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual int Idx(); };
struct G171_X_0042EBA0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual G171_Y_0042EBA0 *Get(int k); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual int K34(); };
struct G171_L_0042EBA0
{
    char pad[0x14];
    struct Vec
    {
        void **b, **e;
        unsigned size() const { return e - b; }
        void *&operator[](unsigned i) { return b[i]; }
    } v;
};
struct G171_W_0042EBA0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void Put(int f, G171_V_0042EBA0 *v); virtual int Look1(void *x); 
  virtual void i9(); virtual void i10(); virtual void i11(); virtual void i12(); virtual void i13(); virtual void i14(); virtual void i15(); virtual void i16(); virtual void i17(); virtual G171_L_0042EBA0 *Look2(int x); };
#pragma code_seg(".text$0042EBA0")
bool G171_Get_0042EBA0(void *key, G171_X_0042EBA0 *x, G171_W_0042EBA0 *w, G171_W_0042EBA0 *lk)
{
    G171_L_0042EBA0 *l = lk->Look2(lk->Look1(key));
    void *r = 0;
    if (l)
    {
        G171_Y_0042EBA0 *y = x->Get(x->K34());
        if (y)
        {
            int i = y->Idx();
            if (i >= 0 && (unsigned)i < l->v.size())
                r = l->v[i];
        }
    }
    G171_V_0042EBA0 v;
    w->Put(1, v.Ctor(r));
    v.Dtor();
    return r != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
