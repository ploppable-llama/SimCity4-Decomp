#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Rec_00567BF0 { V1(r0) V1(r1) virtual void Release(); V4(r3) virtual unsigned Val(); };
struct Svc_00567BF0 { V1(s0) V1(s1) V1(s2) virtual bool Get(void *id, unsigned k, Rec_00567BF0 **out, int x, int y); };
extern Svc_00567BF0 *DAT_00b43ca8;
extern unsigned DAT_00b21bf0;
void __cdecl FUN_005fd3c0(unsigned v, unsigned k, char *out);
struct cSC4WatercraftManager_00567BF0 {
	V16(da) V4(db) V1(dc) V1(dd) V1(de)
	virtual void V23(unsigned a);
	char pad_0x4[0xa3c - 4];
	char flag;
	bool HandleTuningParametersChanged();
};
#pragma code_seg(".text$00567BF0")
bool cSC4WatercraftManager_00567BF0::HandleTuningParametersChanged()
{
	unsigned id[3];
	Rec_00567BF0 *p;
	V23(DAT_00b21bf0);
	id[0] = 0x6534284a; id[1] = 0xa998d30b; id[2] = 1;
	p = 0;
	Svc_00567BF0 *s = DAT_00b43ca8;
	if (s) {
		if (s->Get(id, 0xa52160f5, &p, 0, 0)) {
			if (!p)
				return true;
			unsigned v = p->Val();
			flag = 1;
			FUN_005fd3c0(v, 0x4998c91b, &flag);
			flag--;
		}
		if (p)
			p->Release();
	}
	return true;
}
#pragma code_seg()

