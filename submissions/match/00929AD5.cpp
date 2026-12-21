// flags: o1
// NM 00929AD5 attach two sub-objects to a pair of handler objects and query one for interface 0x2B999D2B (result 2 when detached); draft, flow complete
struct d18H {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void Init(int z) = 0;
	virtual void s14() = 0;
	virtual d18H *Query(unsigned iid) = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual int Fallback(int z) = 0;
	virtual void s2C() = 0;
	virtual void s30() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual void s68() = 0;
	virtual int Run() = 0;
};
struct d18Owner {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void Attach(void *p) = 0;
};
struct d18Sub {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void SetA(int a) = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual void SetB(d18H *b) = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void SetC(d18H *c) = 0;
};
struct d18Slot { char Set(d18H *h); };   // 0x94909A
struct d18Link {
	char pad[8];
	d18Owner *owner;     // +8
	char *frame;         // +0xC (sub object at +4, slots at +0x30 / +0x34)
	d18H *hA;            // +0x10
	d18H *hB;            // +0x14
	int Bind(int a, d18H *b, d18H *c);   // 0x929AD5
};
#pragma code_seg(".text$00929AD5")
int d18Link::Bind(int a, d18H *b, d18H *c)
{
    int result = 2;
    if (owner)
    {
        if (!b)
        {
            hA->Init(0);
            b = hA;
        }
        if (!c)
        {
            hB->Init(0);
            c = hB;
        }
        ((d18Sub *)(frame + 4))->SetA(a);
        ((d18Sub *)(frame + 4))->SetB(b);
        ((d18Slot *)(frame + 0x30))->Set(b);
        ((d18Sub *)(frame + 4))->SetC(c);
        ((d18Slot *)(frame + 0x34))->Set(c);
        char *base = frame;
        owner->Attach(base ? base + 4 : 0);
        result = 0;
        d18H *q = c->Query(0x2b999d2b);
        if (q)
            result = q->Run();
        else
            c->Fallback(0);
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
