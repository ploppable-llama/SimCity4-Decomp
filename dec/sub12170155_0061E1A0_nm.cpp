//@@block 0061E1A0
// cSC4NetworkOccupantWithPreBuiltModel constructor, written out by hand: the class has a
// virtual base (vbptr at +0x3C, a second vbptr at +0x1D4) with a vtordisp slot in front of it.
// The constructor takes the hidden "most derived" flag; only the most derived object sets the vbptrs.
extern const int DAT_00aa81fc[];      // vbtable (+0x3C)
extern const int PTR_PTR_00aa1f38[];  // vbtable (+0x1D4)
extern void *PTR_FUN_00aa7038[];
extern void *PTR_FUN_00aa6fb0[];
extern void *PTR_FUN_00aa6f94[];
extern void *PTR_FUN_00aa6f30[];
extern void *PTR_FUN_00aa6f18[];
extern void *PTR_FUN_00aa6f14[];
extern void *PTR_FUN_00aa6ec8[];
extern int DAT_00b45298;              // zero vector constant

struct NetOcc61 {
	void *vt00, *vt04, *vt08, *vt0c;
	char pad_0x10[0x10];
	void *vt20;
	char pad_0x24[0x14];
	void *vt38;
	const int *vbptr;                 // +0x3C
	char pad_0x40[0xfc];
	unsigned int flags;               // +0x13C
	char pad_0x140[0x28];
	int m168, m16c;
	char pad_0x170[0x14];
	int m184[6];                      // +0x184
	int m19c;
	int m1a0;
	int m1a4[3];                      // +0x1A4
	int m1b0;
	bool m1b4;
	int m1b8, m1bc;
	unsigned char m1c0, m1c1;
	int m1c4, m1c8;
	char pad_0x1cc[8];
	const int *vbptr2;                // +0x1D4

	void BaseCtor(int mostDerived);   // 0x61BDD0
	NetOcc61 *Ctor(int mostDerived);
};

#pragma code_seg(".text$0061E1A0")
NetOcc61 *NetOcc61::Ctor(int mostDerived)
{
	if (mostDerived != 0) {
		vbptr = DAT_00aa81fc;
		vbptr2 = PTR_PTR_00aa1f38;
	}
	BaseCtor(0);
	vt00 = PTR_FUN_00aa7038;
	vt04 = PTR_FUN_00aa6fb0;
	vt08 = PTR_FUN_00aa6f94;
	vt0c = PTR_FUN_00aa6f30;
	vt20 = PTR_FUN_00aa6f18;
	vt38 = PTR_FUN_00aa6f14;
	*(void ***)((char *)this + vbptr[1] + 0x3c) = PTR_FUN_00aa6ec8;
	*(int *)((char *)this + vbptr[1] + 0x38) = vbptr[1] - 0x198;
	m184[0] = DAT_00b45298;
	m184[1] = DAT_00b45298;
	m184[2] = DAT_00b45298;
	m184[3] = DAT_00b45298;
	m184[4] = DAT_00b45298;
	m184[5] = DAT_00b45298;
	m1a4[0] = DAT_00b45298;
	m1a4[1] = DAT_00b45298;
	m1a4[2] = DAT_00b45298;
	m1b0 = 0;
	m1b4 = false;
	m1b8 = -1;
	m1bc = -1;
	m1c0 = 0xff;
	m1c1 = 0xff;
	m1c4 = 0;
	m1c8 = 0;
	m16c = 0;
	m168 = 0;
	flags |= 0x400000;
	m184[0] = 0;
	m184[1] = 0;
	m184[2] = 0;
	m184[3] = 0;
	m184[4] = 0;
	m184[5] = 0;
	m19c = 0;
	return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft calls the base constructor 0x61BDD0 on a null this with no argument; the original passes this (esi) and pushes the most-derived flag 0; it also reads DAT_00b45298 as a byte instead of a dword
// improves: 0061E1A0
