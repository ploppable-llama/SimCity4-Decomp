struct G175_Cx_00743550 { void Set(void *p); };
struct cSTETerrain_00743550 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void d9();
 virtual void d10();
 virtual void d11();
 virtual void d12();
 virtual void d13();
 virtual void d14();
 virtual void d15();
 virtual void d16();
 virtual void d17();
 virtual void d18();
 virtual void d19();
 virtual void d20();
 virtual void d21();
 virtual void d22();
 virtual void d23();
 virtual void d24();
 virtual void d25();
 virtual void d26();
 virtual void d27();
 virtual void d28();
 virtual void d29();
 virtual void d30();
 virtual void d31();
 virtual void d32();
 virtual void d33();
 virtual void d34();
 virtual void d35();
 virtual void d36();
 virtual void d37();
 virtual void d38();
 virtual void d39();
 virtual void d40();
 virtual void d41();
 virtual void d42();
 virtual void d43();
 virtual void d44();
 virtual void d45();
 virtual void d46();
 virtual void d47();
 virtual void d48();
 virtual void d49();
 virtual void d50();
 virtual void d51();
 virtual void d52();
 virtual void d53();
 virtual void d54();
 virtual void d55();
 virtual void d56();
 virtual void d57();
 virtual void d58();
 virtual void d59();
 virtual void d60();
 virtual void d61();
 virtual void d62();
 virtual void d63();
 virtual void d64();
 virtual void d65();
 virtual void d66();
 virtual void d67();
 virtual void S110(int a, int b, void *c, int d);
	char pad_0xad[0x20]; G175_Cx_00743550 *p24; char pad_0xad2[0x18]; char blk[0x3c]; float f7c;
	bool SetSeaLevel(float v);
};
void G175_Ev_00743550(unsigned id, int a, int b, int c, int d);
#pragma code_seg(".text$00743550")
bool cSTETerrain_00743550::SetSeaLevel(float v)
{
	if (v >= -10.1f && v <= 200.1f) {
		f7c = v;
		p24->Set(blk);
		G175_Ev_00743550(0x89171496, 0, 0, 0, 0);
		S110(1, 1, blk, 0);
		return true;
	}
	return false;
}
#pragma code_seg()
