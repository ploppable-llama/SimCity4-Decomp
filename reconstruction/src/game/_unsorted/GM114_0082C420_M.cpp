struct G114P_Rect_0082C420 { int a, b, c, d; void F0079dd60(const void *p, const void *q); };
struct G114P_Obj_0082C420 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void Fn6(void *r); virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void Fn14(); };
struct G114P_0082C420 {
	char pad_0xad[0x28]; G114P_Obj_0082C420 *obj; char pad_0x2c[0x34-0x2c]; char r1[0x30]; char r2[0x10]; char f74; char f75;
	void ClearBltTiling();
};
#pragma code_seg(".text$0082C420")
void G114P_0082C420::ClearBltTiling()
{
	f75 = 0;
	obj->Fn14();
	if (f74 && !f75) {
		G114P_Rect_0082C420 r;
		r.F0079dd60(r1, r2);
		obj->Fn6(&r);
	} else {
		obj->Fn6(r1);
	}
}
#pragma code_seg()
