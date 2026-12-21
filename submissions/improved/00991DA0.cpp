// flags: o1
// cGZScreenBuffer constructor (Mac name): a cGZBuffer base (0x4C bytes, ctor 0x008272E0)
// plus a second base at +0x4C whose inline constructor clears an "initialised" flag.
// The vtables are referenced by address, like the integrated cGZBuffer constructor.
typedef unsigned int uint32_t;
extern void *PTR_FUN_00adb310_00991DA0;
extern void *PTR_FUN_00adb418_00991DA0;
extern void *PTR_FUN_00adb400_00991DA0;
extern void *PTR_FUN_00adb388_00991DA0;
struct cGZBuffer_00991DA0
{
	void *vt0;
	void *vt4;
	char pad_0x8[0x4c - 8];
	cGZBuffer_00991DA0();   // 0x008272E0
};
struct cScreenBufferBase_00991DA0   // TODO(layout)
{
	void *vt;
	bool initialised;
	cScreenBufferBase_00991DA0() { vt = &PTR_FUN_00adb310_00991DA0; initialised = false; }
};
struct cGZScreenBuffer : cGZBuffer_00991DA0, cScreenBufferBase_00991DA0
{
	uint32_t m54, m58, m5C, m60, m64, m68, m6C, m70, m74, m78, m7C, m80, m84;
	cGZScreenBuffer();
};
#pragma code_seg(".text$00991DA0")
cGZScreenBuffer::cGZScreenBuffer()
{
	vt0 = &PTR_FUN_00adb418_00991DA0;
	vt4 = &PTR_FUN_00adb400_00991DA0;
	vt = &PTR_FUN_00adb388_00991DA0;
	m54 = 0; m58 = 0; m5C = 0; m60 = 0; m64 = 0; m68 = 0; m6C = 0;
	m70 = 0; m74 = 0; m78 = 0; m7C = 0; m80 = 0; m84 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00991DA0
// cleaner: clean replacement of a volatile draft: real base structs and vtable symbols like the integrated cGZBuffer ctor
