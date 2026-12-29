struct G193T_005F50F0_005F50F0 { float a, b, c; G193T_005F50F0_005F50F0(float x, float y, float z) : a(x), b(y), c(z) {}
 G193T_005F50F0_005F50F0(const G193T_005F50F0_005F50F0 &o) : a(o.a), b(o.b), c(o.c) {}
 G193T_005F50F0_005F50F0 &operator=(const G193T_005F50F0_005F50F0 &o) { a = o.a; b = o.b; c = o.c; return *this; } };
struct G193S_005F50F0_005F50F0 {
	virtual void v0_005F50F0(); virtual void v1_005F50F0(); virtual void v2_005F50F0(); virtual void v3(); virtual void v4(); virtual void v5_005F50F0(); virtual void v6_005F50F0(); virtual void s7(unsigned short *p);
	virtual void v8_005F50F0(); virtual void s9(int *p);
	virtual void w0_005F50F0(); virtual void w1_005F50F0(); virtual void w2_005F50F0(); virtual void w3_005F50F0(); virtual void w4_005F50F0();
	virtual void s15(void *p);
	virtual void x16_005F50F0(); virtual void x17_005F50F0();
	virtual bool s18();
};
int *FUN_005da550_005F50F0(G193S_005F50F0_005F50F0 *s, G193T_005F50F0_005F50F0 *t);
extern float DAT_00b43c18_005F50F0;
struct G193_005F50F0_005F50F0 {
	char pad_0xad[0x88];
	int f88[7];
	char b_a4; char b_a5;
	char pad_0xa6[0xcc - 0xa6];
	G193T_005F50F0_005F50F0 t;
	bool Read_005EF360_005F50F0(G193S_005F50F0_005F50F0 *s);
	bool Read(G193S_005F50F0_005F50F0 *s);
};
#pragma code_seg(".text$005F50F0")
bool G193_005F50F0_005F50F0::Read(G193S_005F50F0_005F50F0 *s)
{
    unsigned short ver;
    s->s7(&ver);
    if (Read_005EF360_005F50F0(s))
    {
        s->s15(f88);
        if (ver == 1)
        {
            int tmp;
            s->s9(&tmp);
        }
        G193T_005F50F0_005F50F0 u_005F50F0(DAT_00b43c18_005F50F0, DAT_00b43c18_005F50F0, DAT_00b43c18_005F50F0);
        FUN_005da550_005F50F0(s, &u_005F50F0);
        t = u_005F50F0;
        b_a5 |= 1;
        b_a4++;
    }
    return !s->s18();
}
#pragma code_seg()
