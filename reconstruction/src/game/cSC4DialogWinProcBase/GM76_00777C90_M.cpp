struct G76W_00777C90 {
	 virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){}
	virtual void S9();
	virtual void S10();
	bool GZOnButtonActivate(unsigned id);
};
#pragma code_seg(".text$00777C90")
bool G76W_00777C90::GZOnButtonActivate(unsigned id)
{
	switch (id) {
	case 0x8a5b9959: S10(); return true;
	case 0xca5b9966: S9(); return true;
	}
	return false;
}
#pragma code_seg()
