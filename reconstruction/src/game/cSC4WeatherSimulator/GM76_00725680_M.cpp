struct G76C_00725680 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){} virtual void d14(){} virtual void d15(){} virtual void d16(){} virtual void d17(){} virtual void d18(){} virtual void d19(){} virtual void d20(){} virtual void d21(){} virtual void d22(){} virtual int Month(); };
struct G76B_00725680 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual G76C_00725680 *Cal(); };
struct G76A_00725680 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){} virtual void d14(){} virtual void d15(){} virtual void d16(){} virtual void d17(){} virtual void d18(){} virtual void d19(){} virtual void d20(){} virtual void d21(){} virtual void d22(){} virtual void d23(){} virtual void d24(){} virtual void d25(){} virtual void d26(){} virtual void d27(){} virtual void d28(){} virtual void d29(){} virtual int Hemi(); };
struct G76W_00725680 {
	char pad_0xad[0x1c];
	G76A_00725680 *a;
	G76B_00725680 *b;
	int GetCurrentSeasonMonth();
};
#pragma code_seg(".text$00725680")
int G76W_00725680::GetCurrentSeasonMonth()
{
	int h = a->Hemi();
	int m = b->Cal()->Month();
	if (h != 1) m = (m + 5) % 12 + 1;
	return m;
}
#pragma code_seg()
