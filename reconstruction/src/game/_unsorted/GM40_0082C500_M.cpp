struct G40Q {virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void T(); };
struct G40H { char pad_0xad[0x28]; G40Q *t; char pad_u1[0x4c]; int cnt; void Resume(); };
#pragma code_seg(".text$0082C500")
void G40H::Resume() { if (cnt && --cnt == 0) t->T(); }
#pragma code_seg()
