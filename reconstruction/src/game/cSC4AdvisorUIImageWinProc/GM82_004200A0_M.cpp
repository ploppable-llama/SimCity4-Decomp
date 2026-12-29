struct G82S_004200A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void Add(void *p, int n); virtual void Rem(void *p, int n); };
G82S_004200A0 *__cdecl G82Get_00602600();
struct G82_004200A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void Notify(int f);
    char f4[9]; char flag;
    void Enable(char v);
};
#pragma code_seg(".text$004200A0")
void G82_004200A0::Enable(char v)
{
    if (flag == v) return;
    flag = v;
    if (v) {
        G82S_004200A0 *s = G82Get_00602600();
        if (s) s->Add(f4, 0xc0);
        Notify(1);
    } else {
        G82S_004200A0 *s = G82Get_00602600();
        if (s) s->Rem(f4, 0xc0);
        Notify(0);
    }
}
#pragma code_seg()
