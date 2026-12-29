struct G40V { virtual void s(); };
struct G40W { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();
 virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9();
 virtual void c0();virtual void c1();virtual void c2();virtual void c3();virtual void c4();virtual void c5();virtual void c6();
 virtual void T(); bool OnKeyDown(int id, int u); };
#pragma code_seg(".text$0049C790")
bool G40W::OnKeyDown(int id, int u) { if (id == 0x1b) T(); return true; }
#pragma code_seg()
