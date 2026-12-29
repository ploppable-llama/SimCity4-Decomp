struct G201O_00762BF0 {
    virtual void a0();
    virtual void a1();
    virtual void Release();
    virtual void a3(); virtual void a4();
    virtual void M14(unsigned id);
};
struct G201S_00762BF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Do(void *, unsigned); virtual void s6(); virtual void M1C(G201O_00762BF0 *o, void *t); };
struct G201M_00762BF0 { G201O_00762BF0 *Ctor_009134D6(); };
void *__cdecl G201New_009133DA(unsigned n);
extern G201S_00762BF0 *DAT_00b43ccc;
struct G201T_00762BF0 {
    int pad[3]; char b0c;
    char Init();
};
#pragma code_seg(".text$00762BF0")
char G201T_00762BF0::Init()
{
    if (b0c == 0) {
        G201S_00762BF0 *s = DAT_00b43ccc;
        if (s) {
            s->Do(this, 0x8a09fa64);
            s->Do(this, 0xea83607b);
            s->Do(this, 0x26d31ec2);
        }
        b0c = 1;
        void *m = G201New_009133DA(0x2c);
        G201O_00762BF0 *o = m ? ((G201M_00762BF0 *)m)->Ctor_009134D6() : 0;
        o->a1();
        o->M14(0xea83607b);
        DAT_00b43ccc->M1C(o, this);
        o->Release();
    }
    return b0c;
}
#pragma code_seg()
