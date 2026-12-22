// flags: o1
// NM 00929AD5 attach two sub-objects to a pair of handler objects and query one for interface 0x2B999D2B (result 2 when detached); draft, flow complete
struct d18H_00929AD5 {
	virtual void s00_00929AD5() = 0;
	virtual void s04_00929AD5() = 0;
	virtual void s08_00929AD5() = 0;
	virtual void s0C_00929AD5() = 0;
	virtual void Init(int z) = 0;
	virtual void s14_00929AD5() = 0;
	virtual d18H_00929AD5 *Query(unsigned iid) = 0;
	virtual void s1C_00929AD5() = 0;
	virtual void s20_00929AD5() = 0;
	virtual void s24_00929AD5() = 0;
	virtual int Fallback(int z) = 0;
	virtual void s2C_00929AD5() = 0;
	virtual void s30_00929AD5() = 0;
	virtual void s34_00929AD5() = 0;
	virtual void s38_00929AD5() = 0;
	virtual void s3C_00929AD5() = 0;
	virtual void s40_00929AD5() = 0;
	virtual void s44_00929AD5() = 0;
	virtual void s48_00929AD5() = 0;
	virtual void s4C_00929AD5() = 0;
	virtual void s50_00929AD5() = 0;
	virtual void s54_00929AD5() = 0;
	virtual void s58_00929AD5() = 0;
	virtual void s5C_00929AD5() = 0;
	virtual void s60_00929AD5() = 0;
	virtual void s64_00929AD5() = 0;
	virtual void s68_00929AD5() = 0;
	virtual int Run() = 0;
};
struct d18Owner_00929AD5 {
	virtual void s00_00929AD5() = 0;
	virtual void s04_00929AD5() = 0;
	virtual void s08_00929AD5() = 0;
	virtual void Attach(void *p) = 0;
};
struct d18Sub_00929AD5 {
	virtual void s00_00929AD5() = 0;
	virtual void s04_00929AD5() = 0;
	virtual void s08_00929AD5() = 0;
	virtual void s0C_00929AD5() = 0;
	virtual void s10_00929AD5() = 0;
	virtual void SetA(int a) = 0;
	virtual void s18_00929AD5() = 0;
	virtual void s1C_00929AD5() = 0;
	virtual void s20_00929AD5() = 0;
	virtual void s24_00929AD5() = 0;
	virtual void s28_00929AD5() = 0;
	virtual void s2C_00929AD5() = 0;
	virtual void SetB(d18H_00929AD5 *b) = 0;
	virtual void s34_00929AD5() = 0;
	virtual void s38_00929AD5() = 0;
	virtual void s3C_00929AD5() = 0;
	virtual void s40_00929AD5() = 0;
	virtual void SetC(d18H_00929AD5 *c) = 0;
};
struct d18Slot_00929AD5 { char Set(d18H_00929AD5 *h); };   // 0x94909A
struct d18Link_00929AD5 {
	char pad[8];
	d18Owner_00929AD5 *owner;     // +8
	char *frame;         // +0xC (sub object at +4, slots at +0x30 / +0x34)
	d18H_00929AD5 *hA;            // +0x10
	d18H_00929AD5 *hB;            // +0x14
	int Bind(int a, d18H_00929AD5 *b, d18H_00929AD5 *c);   // 0x929AD5
};
#pragma code_seg(".text$00929AD5")
int d18Link_00929AD5::Bind(int a, d18H_00929AD5 *b, d18H_00929AD5 *c)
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
        ((d18Sub_00929AD5 *)(frame + 4))->SetA(a);
        ((d18Sub_00929AD5 *)(frame + 4))->SetB(b);
        ((d18Slot_00929AD5 *)(frame + 0x30))->Set(b);
        ((d18Sub_00929AD5 *)(frame + 4))->SetC(c);
        ((d18Slot_00929AD5 *)(frame + 0x34))->Set(c);
        char *base = frame;
        owner->Attach(base ? base + 4 : 0);
        result = 0;
        d18H_00929AD5 *q = c->Query(0x2b999d2b);
        if (q)
            result = q->Run();
        else
            c->Fallback(0);
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
