struct G68T_006849E0 { bool H_00684720(int a); };
struct G68_006849E0 {
	char pad_0xad[8];
	bool GZOnCommand(unsigned id, int a);
};
#pragma code_seg(".text$006849E0")
bool G68_006849E0::GZOnCommand(unsigned id, int a){ bool r = false; if (id == 0x287259f6) r = ((G68T_006849E0 *)((char *)this - 8))->H_00684720(a); return r; }
#pragma code_seg()
