struct G76A_00506940 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual unsigned Id(); };
struct G76B_00506940 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){} virtual void d14(){} virtual void d15(){} virtual void d16(){} virtual void d17(){} virtual void d18(){} virtual void d19(){} virtual void d20(){} virtual void d21(){} virtual void d22(){} virtual void d23(){} virtual G76A_00506940 *Get(); };
extern G76B_00506940 *DAT_00b43dc4;
#pragma code_seg(".text$00506940")
bool __cdecl IsDrivingMode_00506940()
{
	G76A_00506940 *p = DAT_00b43dc4->Get();
	if (p) {
		if (p->Id() == 0x2b709676) return true;
	}
	return false;
}
#pragma code_seg()
