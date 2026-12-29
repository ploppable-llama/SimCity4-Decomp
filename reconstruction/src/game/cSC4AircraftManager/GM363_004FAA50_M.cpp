#define D2(n) virtual void n##0(); virtual void n##1();
#define D4(n) D2(n##a) D2(n##b)
#define D8(n) D4(n##a) D4(n##b)
struct G363Rec_004FAA50 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual unsigned Val(); };
struct G363Svc_004FAA50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, G363Rec_004FAA50 **out, int x, int y); };
extern G363Svc_004FAA50 *DAT_00b43ca8;
extern unsigned DAT_00b21bc8;
void __cdecl FUN_005fd3c0(unsigned v, unsigned k, char *out);
struct cSC4AircraftManager_004FAA50 {
	D8(a) D8(b) D4(c) virtual void d0(); virtual void d1(); virtual void d2();
	virtual void V23(unsigned a);
	char pad_0x4[0xa3c - 4];
	char flag;
	bool HandleTuningParametersChanged();
};
#pragma code_seg(".text$004FAA50")
bool cSC4AircraftManager_004FAA50::HandleTuningParametersChanged()
{
	unsigned id[3];
	G363Rec_004FAA50 *p;
	V23(DAT_00b21bc8);
	id[0] = 0x6534284a; id[1] = 0xa998d30b; id[2] = 1;
	p = 0;
	if (DAT_00b43ca8->Get(id, 0xa52160f5, &p, 0, 0)) {
		unsigned v = p->Val();
		flag = 1;
		FUN_005fd3c0(v, 0x4998c91a, &flag);
		flag--;
	}
	if (p)
		p->Release();
	return true;
}
#pragma code_seg()
