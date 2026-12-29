struct G175_S_004A7830 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void Add(void *t, unsigned id);
};
extern G175_S_004A7830 *DAT_00b43ccc;
extern char DAT_00b217d8;
struct G175_T_004A7830 {
	int pad[1]; int sub; int pad2; char f0c;
	bool Init();
};
#pragma code_seg(".text$004A7830")
bool G175_T_004A7830::Init()
{
	if (!f0c) {
		f0c = 1;
		if (!DAT_00b217d8) DAT_00b217d8 = 1;
		G175_S_004A7830 *s = DAT_00b43ccc;
		s->Add(&sub, 0x26c63342);
		s->Add(&sub, 0x26c63343);
		s->Add(&sub, 0x26d31ec1);
		s->Add(&sub, 0x26d31ec3);
		s->Add(&sub, 0xca63d517);
	}
	return true;
}
#pragma code_seg()
