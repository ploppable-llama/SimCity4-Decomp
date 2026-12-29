// 008EFFF0: software rasterizer, builds the machine code of a scan-line routine for one render state.
// The names are inferred from what the emitted code does; written from the binary only.
#include <deque>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

enum eReg { EAX, ECX, EDX, EBX, ESP, EBP, ESI, EDI };
enum eMmx { MM0, MM1, MM2, MM3, MM4, MM5, MM6, MM7 };
enum eCond { CC_E = 4, CC_NE = 5, CC_L = 12, CC_GE = 13, CC_LE = 14, CC_G = 15 };

struct sCell { u8 v; sCell &operator=(const sCell &o) { v = o.v; return *this; } sCell &operator=(u8 b) { v = b; return *this; } };

// An encoded memory operand: mask of the registers it reads, number of bytes after the mod/rm byte, mod/rm byte, sib and displacement.
struct sEnc
{
	u32 mask;
	u8 n;
	u8 modrm;
	u8 bytes[6];

	sEnc(const void *address)                        // [address]
	{
		mask = 0;
		n = 4;
		modrm = 5;
		*(const void **)&bytes[0] = address;
	}
	sEnc(eReg base, int disp)                        // [base + disp]
	{
		mask = 1 << base;
		if (disp == 0)
		{
			n = 0;
			modrm = (u8)base;
		}
		else
		{
			n = 1;
			modrm = (u8)(base + 0x40);
			bytes[0] = (u8)disp;
		}
	}
	sEnc(eReg base, eReg index, int shift, int disp)  // [base + (index << shift) + disp]
	{
		mask = (1 << base) | (1 << index);
		bytes[0] = (u8)((((shift << 3) + index) << 3) + base);
		if (disp == 0 && base != EBP)
		{
			modrm = 4;
			n = 1;
		}
		else if (disp == (char)disp)
		{
			modrm = 0x44;
			n = 2;
			bytes[1] = (u8)disp;
		}
		else
		{
			modrm = 0x84;
			n = 5;
			*(int *)&bytes[1] = disp;
		}
	}
	sEnc(eReg index, int shift, const void *address);  // 0x008EC150: [address + (index << shift)]
};

struct sInst
{
	u32 len;
	u32 id;
	sCell code[16];
	u32 x0, x1, x2, x3;
	sInst() : id(0), x1(0), x2(0) {}
};

// The displacement field of an emitted forward jump.
struct sJump32
{
	u8 *at;
	sJump32() : at(0) {}
	__forceinline void Bind(u8 *target) { if (at) *(int *)at = target - at - 4; }
};
struct sJump8
{
	u8 *at;
	sJump8() : at(0) {}
	__forceinline void Bind(u8 *target) { if (at) *(char *)at = (char)(target - at - 1); }
};

class cAsm
{
public:
	u8 *base;
	u8 *out;
	sInst cur;
	std::deque<sInst> q;

	cAsm(u8 *dst) : base(dst), out(dst) {}

	void Flush();                              // 0x008ECCA0
	void Align16();                            // 0x008ECD50
	void Mov(eReg r, eReg s);                  // 0x008ECE20
	void Mov(eReg r, u32 imm);                 // 0x008ECEC0
	void Load(eReg r, const sEnc &e);          // 0x008ECF80
	void Movzx8(eReg r, const sEnc &e);        // 0x008ED010
	void Movzx16(eReg r, const sEnc &e);       // 0x008ED0B0
	void Store16(const sEnc &e, eReg r);       // 0x008ED150
	void Store(const sEnc &e, eReg r);         // 0x008ED1F0
	void And(eReg r, eReg s);                  // 0x008ED280
	void And(eReg r, const sEnc &e);           // 0x008ED330
	void And(eReg r, u32 imm);                 // 0x008ED3C0
	void Xor(eReg r, eReg s);                  // 0x008ED480
	void Add(eReg r, eReg s);                  // 0x008ED530
	void Add(eReg r, const sEnc &e);           // 0x008ED5E0
	void Add(eReg r, u32 imm);                 // 0x008ED670
	void AdcEaxZero();                         // 0x008ED730
	void Cmp16(eReg r, eReg s);                // 0x008ED7B0
	void Cmp16(eReg r, const sEnc &e);         // 0x008ED860
	void Cmp(eReg r, const sEnc &e);           // 0x008ED900
	void Sub(eReg r, eReg s);                  // 0x008ED990
	void Sub(eReg r, const sEnc &e);           // 0x008EDA40
	void Shr(eReg r, u8 count);                // 0x008EDAD0
	void Shl(eReg r, u8 count);                // 0x008EDB70
	void Rol(eReg r, u8 count);                // 0x008EDC10
	void Inc(eReg r);                          // 0x008EDCB0
	void Dec(eReg r);                          // 0x008EDD30
	void Lea(eReg r, const sEnc &e);           // 0x008EDDB0
	void Imul(eReg r, const sEnc &e);          // 0x008EDE40
	sJump32 Jmp();                             // 0x008EDEE0
	sJump32 Jcc(eCond cc);                     // 0x008EDF70
	sJump8 JccShort(eCond cc);                 // 0x008EE020
	void Jcc(eCond cc, u8 *target);            // 0x008EE0A0
	void JccShort(eCond cc, u8 *target);       // 0x008EE160
	void Ret();                                // 0x008EE200
	void Movd(eReg r, eMmx m);                 // 0x008EE270
	void Movd(eMmx m, eReg r);                 // 0x008EE320
	void Movd(eMmx m, const sEnc &e);          // 0x008EE3D0
	void Movd(const sEnc &e, eMmx m);          // 0x008EE470
	void Movq(eMmx m, eMmx s);                 // 0x008EE510
	void Movq(eMmx m, const sEnc &e);          // 0x008EE5C0
	void Movq(const sEnc &e, eMmx m);          // 0x008EE660
	void Pand(eMmx m, eMmx s);                 // 0x008EE700
	void Pand(eMmx m, const sEnc &e);          // 0x008EE7B0
	void Pandn(eMmx m, eMmx s);                // 0x008EE850
	void Pxor(eMmx m, eMmx s);                 // 0x008EE900
	void Paddw(eMmx m, eMmx s);                // 0x008EE9D0
	void Paddsw(eMmx m, eMmx s);               // 0x008EEA80
	void Paddsw(eMmx m, const sEnc &e);        // 0x008EEB30
	void Paddd(eMmx m, eMmx s);                // 0x008EEBD0
	void Paddd(eMmx m, const sEnc &e);         // 0x008EEC80
	void Psubw(eMmx m, eMmx s);                // 0x008EED20
	void Psubsw(eMmx m, const sEnc &e);        // 0x008EEDD0
	void Psubusw(eMmx m, const sEnc &e);       // 0x008EEE70
	void Psubd(eMmx m, eMmx s);                // 0x008EEF10
	void Psllw(eMmx m, u8 count);              // 0x008EEFC0
	void Pslld(eMmx m, u8 count);              // 0x008EF070
	void Psrlw(eMmx m, u8 count);              // 0x008EF120
	void Psrld(eMmx m, u8 count);              // 0x008EF1D0
	void Psrlq(eMmx m, u8 count);              // 0x008EF280
	void Psraw(eMmx m, u8 count);              // 0x008EF330
	void Psrad(eMmx m, u8 count);              // 0x008EF3E0
	void Pmullw(eMmx m, eMmx s);               // 0x008EF490
	void Pmulhw(eMmx m, eMmx s);               // 0x008EF540
	void Pmulhw(eMmx m, const sEnc &e);        // 0x008EF5F0
	void Pmaddwd(eMmx m, eMmx s);              // 0x008EF690
	void Packssdw(eMmx m, eMmx s);             // 0x008EF740
	void Packuswb(eMmx m, eMmx s);             // 0x008EF7F0
	void Punpcklbw(eMmx m, eMmx s);            // 0x008EF8A0
	void Punpcklwd(eMmx m, eMmx s);            // 0x008EF950
	void Punpckldq(eMmx m, eMmx s);            // 0x008EFA00
	void Punpckhbw(eMmx m, eMmx s);            // 0x008EFAB0
	void Punpckhwd(eMmx m, eMmx s);            // 0x008EFB60
	void Pcmpeqb(eMmx m, eMmx s);              // 0x008EFC10
	void Pcmpeqd(eMmx m, eMmx s);              // 0x008EFCC0
	void Pshufw(eMmx m, eMmx s, u8 order);     // 0x008EFD70
	void Prefetch(const sEnc &e, u8 hint);     // 0x008EFE30
	void Maskmovq(eMmx m, eMmx mask);          // 0x008EFEC0
	void Sfence();                             // 0x008EFF70

	// The same with the parts of the operand. The operand temporary belongs to these inline members (all share one stack slot).
	// codegen-only: __forceinline, plain members are no longer all inlined in this large caller (rel 0.25).
	__forceinline void Load(eReg r, const void *address) { Load(r, sEnc(address)); }
	__forceinline void Load(eReg r, eReg base, int disp) { Load(r, sEnc(base, disp)); }
	__forceinline void Movzx8(eReg r, eReg base, eReg index, int shift, int disp = 0) { Movzx8(r, sEnc(base, index, shift, disp)); }
	__forceinline void Movzx16(eReg r, const void *address) { Movzx16(r, sEnc(address)); }
	__forceinline void Movzx16(eReg r, eReg base, eReg index, int shift, int disp = 0) { Movzx16(r, sEnc(base, index, shift, disp)); }
	__forceinline void Store16(eReg base, eReg index, int shift, int disp, eReg r) { Store16(sEnc(base, index, shift, disp), r); }
	__forceinline void Store(const void *address, eReg r) { Store(sEnc(address), r); }
	__forceinline void Store(eReg base, int disp, eReg r) { Store(sEnc(base, disp), r); }
	__forceinline void And(eReg r, const void *address) { And(r, sEnc(address)); }
	__forceinline void Add(eReg r, eReg base, int disp) { Add(r, sEnc(base, disp)); }
	__forceinline void Cmp16(eReg r, eReg base, eReg index, int shift, int disp = 0) { Cmp16(r, sEnc(base, index, shift, disp)); }
	__forceinline void Cmp(eReg r, const void *address) { Cmp(r, sEnc(address)); }
	__forceinline void Sub(eReg r, const void *address) { Sub(r, sEnc(address)); }
	__forceinline void Lea(eReg r, eReg base, eReg index, int shift, int disp = 0) { Lea(r, sEnc(base, index, shift, disp)); }
	__forceinline void Imul(eReg r, const void *address) { Imul(r, sEnc(address)); }
	__forceinline void Movd(eMmx m, eReg base, eReg index, int shift, int disp = 0) { Movd(m, sEnc(base, index, shift, disp)); }
	__forceinline void Movd(eReg base, eReg index, int shift, int disp, eMmx m) { Movd(sEnc(base, index, shift, disp), m); }
	__forceinline void Movq(eMmx m, const void *address) { Movq(m, sEnc(address)); }
	__forceinline void Movq(eMmx m, eReg base, int disp) { Movq(m, sEnc(base, disp)); }
	__forceinline void Movq(eReg base, int disp, eMmx m) { Movq(sEnc(base, disp), m); }
	__forceinline void Pand(eMmx m, const void *address) { Pand(m, sEnc(address)); }
	__forceinline void Paddsw(eMmx m, const void *address) { Paddsw(m, sEnc(address)); }
	__forceinline void Paddd(eMmx m, const void *address) { Paddd(m, sEnc(address)); }
	__forceinline void Paddd(eMmx m, eReg base, int disp) { Paddd(m, sEnc(base, disp)); }
	__forceinline void Psubsw(eMmx m, const void *address) { Psubsw(m, sEnc(address)); }
	__forceinline void Psubusw(eMmx m, const void *address) { Psubusw(m, sEnc(address)); }
	__forceinline void Pmulhw(eMmx m, const void *address) { Pmulhw(m, sEnc(address)); }
	__forceinline void Prefetch(eReg base, eReg index, int shift, int disp, u8 hint) { Prefetch(sEnc(base, index, shift, disp), hint); }
};

// Fields of the two render-state words.
#define SRC_BLEND(s)   ((s) & 7)
#define DST_BLEND(s)   (((s) >> 3) & 7)
#define ALPHA_FUNC(s)  (((s) >> 6) & 7)
#define DEPTH_FUNC(s)  (((s) >> 9) & 7)
#define TEXTURED(s)    (((s) >> 14) & 1)
#define TEX_ENV(s)     (((s) >> 17) & 7)
#define TEX_CLAMP(s)   (((s) >> 20) & 1)
#define RGB_OP(s)      (((s) >> 21) & 7)
#define ALPHA_OP(s)    (((s) >> 24) & 7)
#define RGB_SRC0(s)    (((s) >> 27) & 3)
#define RGB_SRC1(s)    (((s) >> 29) & 3)
#define RGB_SRC2(s)    ((s) & 3)
#define ALPHA_SRC0(s)  (((s) >> 2) & 3)
#define ALPHA_SRC1(s)  (((s) >> 4) & 3)
#define ALPHA_SRC2(s)  (((s) >> 6) & 3)
#define RGB_SCALE(s)   (((s) >> 8) & 3)
#define ALPHA_SCALE(s) (((s) >> 10) & 3)
#define BILINEAR(s)    (((s) >> 12) & 1)
#define MMX_EXT(s)     (((s) >> 13) & 1)
#define DEPTH_WRITE(s) ((s) & 0x1000)
#define COLOR_WRITE(s) ((s) & 0x2000)
#define COLORED(s)     ((s) & 0x8000)
#define SMOOTH(s)      ((s) & 0x10000)

extern const eCond DAT_00ACC920[8];   // depth function: condition of the skip loop's exit
extern const eCond DAT_00ACC940[8];   // depth function: condition that rejects a pixel

extern u32 DAT_00B160D0[2];           // mask of the alpha word
extern u32 DAT_00B160D8[2];           // four words 0.5
extern u32 DAT_00B160E0[2];           // four words 1.0
extern u32 DAT_00B5C580[2];           // texture offset mask
extern u32 DAT_00B5C588[2];           // texture coordinate clamp
extern u32 DAT_00B5C5A0;              // span width step
extern u32 DAT_00B5C5A4;
extern u32 DAT_00B5C5AC;              // texels
extern u32 DAT_00B5C5BC;              // alpha reference
extern u32 DAT_00B5C5C8[64][2];       // factor a
extern u32 DAT_00B5C7C8[64][2];       // factor 1 - a
extern u32 DAT_00B5C9C8[2];
extern u32 DAT_00B5C9D0[2];           // texture constant, factor form
extern u32 DAT_00B5C9D8[2];           // texture constant, four words
extern u32 DAT_00B5C9E0;              // saved line counter
extern u32 DAT_00B5C9E4;              // saved destination
extern u32 DAT_00B5C9E8;              // saved esp
extern u32 DAT_00B5C9EC;              // depth line
extern u32 DAT_00B5CA00;              // depth step
extern u32 DAT_00B5CA08[2];           // step of colour bytes 0 and 1
extern u32 DAT_00B5CA10[2];           // step of colour bytes 2 and 3
extern u32 DAT_00B5CA28[2];           // texture coordinate step
extern u32 DAT_00B5CA30;              // depth step for the sub-pixel correction
extern u32 DAT_00B5CA3C;
extern u32 DAT_00B5CA40;

#pragma code_seg(".text$008EFFF0")
int BuildPixelPipeline(u8 *dst, u32 state0, u32 state1, int *size)
{
	// layout of the left edge record that EBX points to; the steps are those of one scan line
	const int kEdgeX = 0;
	const int kEdgeTexture = 0x08;
	const int kEdgeTextureStep = 0x10;
	const int kEdgeColorLow = 0x18;          // colour bytes 0 and 1
	const int kEdgeColorHigh = 0x20;         // colour bytes 2 and 3
	const int kEdgeColorLowStep = 0x28;
	const int kEdgeColorHighStep = 0x30;
	const int kEdgeDepth = 0x38;
	const int kEdgeDepthStep = 0x3c;
	// pixel positions are 17.15 fixed point, rounded up
	const u32 kFixedRound = 0x7fff;
	const u32 kFixedMask = 0xffff8000;
	const int kFixedShift = 15;
	const int kFactorShift = 58;             // the top six bits select one of 64 factors
	const u32 kColorSources = 0x78000000;    // fields RGB_SRC0 and RGB_SRC1
	const u32 kAlphaSources = 0x3c;          // fields ALPHA_SRC0 and ALPHA_SRC1

	cAsm a(dst);

	eCond acceptCond = DAT_00ACC920[DEPTH_FUNC(state0)];
	eCond rejectCond = DAT_00ACC940[DEPTH_FUNC(state0)];
	bool useDepth = DEPTH_FUNC(state0) != 7 || DEPTH_WRITE(state0);
	u32 src = SRC_BLEND(state0);
	bool writeColor = COLOR_WRITE(state0) && !(src == 0 && DST_BLEND(state0) == 1);
	bool readDest = src >= 6 || DST_BLEND(state0) != 0;
	bool useColor = COLORED(state0) && (!TEXTURED(state0) || TEX_ENV(state0) != 0) && writeColor;
	bool words = useColor || (src != 0 && src != 1) || DST_BLEND(state0) != 0 || BILINEAR(state1);

	if (DEPTH_FUNC(state0) == 0 || ALPHA_FUNC(state0) == 0)
	{
		a.Ret();
		*size = 1;
		return 0;
	}

	if (TEX_ENV(state0) == 4)
	{
		if (RGB_OP(state0) != 4 && RGB_OP(state0) != 0)
		{
			u32 src0 = RGB_SRC0(state0);
			if (src0 > RGB_SRC1(state0))
				state0 = (state0 & ~kColorSources) | (RGB_SRC1(state0) << 27) | (src0 << 29);
		}
		if (ALPHA_OP(state0) != 4 && ALPHA_OP(state0) != 0)
		{
			u32 src0 = ALPHA_SRC0(state1);
			if (src0 > ALPHA_SRC1(state1))
				state1 = (state1 & ~kAlphaSources) | (ALPHA_SRC1(state1) << 2) | (src0 << 4);
		}
	}

	eMmx result = MM3;
	eMmx other = MM6;
	u32 srcBlend = SRC_BLEND(state0);
	if (srcBlend == 0 && DST_BLEND(state0) != 0)
	{
		result = MM6;
		other = MM3;
	}

	sJump32 toFirst;
	sJump32 toEnd;
	sJump32 toEnd1;
	sJump32 toEnd2;
	sJump32 toFirstDepth;
	u8 *drawSkip = 0;
	u8 *depthLoop = 0;
	u8 *skipPixel = 0;
	sJump8 toLoop;
	sJump32 toEnd3;

	a.Load(ECX, EDX, 0);
	a.Load(ESI, EBX, kEdgeX);
	a.Mov(EDX, EDI);

	u32 textured = TEXTURED(state0);
	if (textured)
	{
		a.Store(&DAT_00B5C9E8, ESP);
		a.Load(ESP, &DAT_00B5C5AC);
		a.Movq(MM1, EBX, kEdgeTexture);
	}
	if (useColor)
	{
		a.Movq(MM5, EBX, kEdgeColorLow);
		a.Movq(MM7, EBX, kEdgeColorHigh);
		if (!textured && SMOOTH(state0))
		{
			a.Movq(MM0, DAT_00B5CA08);
			a.Movq(MM1, DAT_00B5CA10);
		}
	}
	if (useDepth)
	{
		a.Load(EAX, EBX, kEdgeDepth);
		a.Load(EDI, &DAT_00B5C9EC);
	}

	a.Flush();
	u8 *lineLoop = a.out;
	a.Mov(EBX, ESI);
	a.Add(ESI, kFixedRound);
	a.And(ESI, kFixedMask);
	a.Add(ECX, kFixedRound);
	a.Shr(ECX, kFixedShift);
	a.Sub(EBX, ESI);
	a.Store(&DAT_00B5C9E0, EDX);
	if (useDepth)
		a.Lea(EDX, EDI, ECX, 1);
	a.Movd(MM2, EBX);
	u32 mmxExt = MMX_EXT(state1);
	if (mmxExt)
		a.Pshufw(MM2, MM2, 0);
	else
	{
		a.Punpcklwd(MM2, MM2);
		a.Punpckldq(MM2, MM2);
	}
	a.Store(&DAT_00B5C9E4, EBP);
	a.Shr(ESI, kFixedShift);
	a.Sub(ESI, ECX);
	toEnd = a.Jcc(CC_GE);
	a.Add(ESI, ESI);
	a.Lea(ECX, EBP, ECX, 2, 0);

	if (textured)
	{
		a.Movq(MM3, DAT_00B5CA28);
		a.Pmaddwd(MM3, MM2);
		a.Pslld(MM3, 2);
		a.Psubd(MM1, MM3);
	}
	if (useColor)
	{
		if (SMOOTH(state0))
		{
			a.Movq(MM3, DAT_00B5CA08);
			a.Paddd(MM3, MM3);
			a.Psrld(MM2, 16);
			a.Movq(MM6, MM3);
			a.Psrlw(MM3, 1);
			a.Pmaddwd(MM3, MM2);
			a.Pslld(MM2, 16);
			a.Pmaddwd(MM6, MM2);
			a.Psrld(MM2, 16);
			a.Psrld(MM3, 15);
			a.Paddd(MM6, MM3);
			a.Psubd(MM5, MM6);
			a.Movq(MM3, DAT_00B5CA10);
			a.Paddd(MM3, MM3);
			a.Movq(MM6, MM3);
			a.Psrlw(MM3, 1);
			a.Pmaddwd(MM3, MM2);
			a.Pslld(MM2, 16);
			a.Pmaddwd(MM6, MM2);
			a.Psrld(MM2, 16);
			a.Psrld(MM3, 15);
			a.Paddd(MM6, MM3);
			a.Psubd(MM7, MM6);
		}
		else if (textured)
		{
			if (TEX_ENV(state0) == 1)
			{
				a.Psrad(MM5, 12);
				a.Psrad(MM7, 12);
				a.Packssdw(MM5, MM7);
			}
		}
		else
		{
			a.Psrad(MM5, 19);
			a.Psrad(MM7, 19);
			a.Packssdw(MM5, MM7);
		}
	}

	if (useDepth)
	{
		a.Shl(EBX, 7);
		a.Imul(EBX, &DAT_00B5CA30);
		a.Sub(EAX, EBX);
		a.Load(EBP, &DAT_00B5CA00);
		a.Rol(EAX, 16);
	}
	else if (ALPHA_FUNC(state0) != 7)
		toFirst = a.Jmp();
	if (useDepth)
	{
		if (DEPTH_FUNC(state0) == 7)
		{
			if (ALPHA_FUNC(state0) != 7)
				toFirst = a.Jmp();
		}
		else
		{
			a.Flush();
			u8 *skipLoop = a.out;
			a.Cmp16(EAX, EDX, ESI, 0);
			toFirstDepth = a.Jcc(acceptCond);
			a.Flush();
			u8 *stepLoop = a.out;
			if (useColor && SMOOTH(state0))
			{
				if (textured)
				{
					a.Paddd(MM5, DAT_00B5CA08);
					a.Paddd(MM7, DAT_00B5CA10);
				}
				else
				{
					a.Paddd(MM5, MM0);
					a.Paddd(MM7, MM1);
				}
			}
			a.Add(EAX, EBP);
			a.AdcEaxZero();
			if (textured)
				a.Paddd(MM1, MM0);
			a.Add(ESI, 2);
			a.JccShort(CC_L, skipLoop);
			toEnd1 = a.Jmp();
			a.Align16();

			a.Flush();
			drawSkip = a.out;
			if (writeColor)
			{
				if (words)
					a.Packuswb(result, result);
				if (mmxExt && !readDest)
				{
					a.Pcmpeqd(other, other);
					a.Psrlq(other, 32);
					a.Lea(EDI, ECX, ESI, 1);
					a.Maskmovq(result, other);
				}
				else
					a.Movd(ECX, ESI, 1, 0, srcBlend == 0 && DST_BLEND(state0) != 0 ? MM6 : MM3);
			}
			a.Flush();
			depthLoop = a.out;
			if (useColor && SMOOTH(state0))
			{
				if (textured)
				{
					a.Paddd(MM5, DAT_00B5CA08);
					a.Paddd(MM7, DAT_00B5CA10);
				}
				else
				{
					a.Paddd(MM5, MM0);
					a.Paddd(MM7, MM1);
				}
			}
			a.Add(ESI, 2);
			a.JccShort(CC_L, stepLoop);
			toEnd2 = a.Jmp();
		}
		a.Align16();
	}

	u32 alphaFunc = ALPHA_FUNC(state0);
	if (alphaFunc != 7)
	{
		a.Align16();
		a.Flush();
		skipPixel = a.out;
		if (useDepth)
		{
			u32 depthFunc = DEPTH_FUNC(state0);
			if (depthFunc != 7)
				a.Movzx16(EDI, EDX, ESI, 0, 2);
			a.Add(EAX, EBP);
			a.AdcEaxZero();
			if (depthFunc != 7)
			{
				a.Cmp16(EAX, EDI);
				a.Jcc(rejectCond, depthLoop);
			}
		}
		if (textured)
		{
			if (TEX_CLAMP(state0))
			{
				a.Psrld(MM2, 20);
				a.Packssdw(MM2, MM2);
				a.Packuswb(MM2, MM2);
			}
			else if (mmxExt)
				a.Packuswb(MM2, MM2);
			else
				a.Psrlq(MM2, 48);
			if (!BILINEAR(state1))
				a.Paddd(MM1, MM0);
			a.Pand(MM2, DAT_00B5C580);
			a.Movd(EBX, MM2);
		}
		if (useColor && SMOOTH(state0))
		{
			if (textured)
			{
				a.Paddd(MM5, DAT_00B5CA08);
				a.Paddd(MM7, DAT_00B5CA10);
			}
			else
			{
				a.Paddd(MM5, MM0);
				a.Paddd(MM7, MM1);
			}
		}
		a.Add(ESI, 2);
		toLoop = a.JccShort(CC_L);
		toEnd3 = a.Jmp();
		a.Align16();
	}

	a.Flush();
	u8 *firstPixel = a.out;
	if (textured)
	{
		if (TEX_CLAMP(state0))
		{
			a.Movq(MM2, MM1);
			a.Paddsw(MM2, DAT_00B5C588);
			a.Psubusw(MM2, DAT_00B5C588);
			a.Psrld(MM2, 20);
			a.Packssdw(MM2, MM2);
			a.Packuswb(MM2, MM2);
		}
		else if (mmxExt)
		{
			a.Pshufw(MM2, MM1, 0x0d);
			a.Psrlw(MM2, 8);
			a.Packuswb(MM2, MM2);
		}
		else
		{
			a.Punpckldq(MM2, MM1);
			a.Punpckhbw(MM2, MM1);
			a.Psrlq(MM2, 48);
		}
		a.Pand(MM2, DAT_00B5C580);
		a.Movd(EBX, MM2);
		if (!BILINEAR(state1))
			a.Paddd(MM1, MM0);
	}

	a.Flush();
	u8 *pixelLoop = a.out;
	toLoop.Bind(pixelLoop);
	if (writeColor && readDest && mmxExt)
		a.Prefetch(ECX, ESI, 1, 0x20, 1);

	if (textured)
	{
		a.Movd(MM3, ESP, EBX, 2);
		u32 bilinear = BILINEAR(state1);
		if (bilinear)
		{
			a.Movq(MM6, MM1);
			u32 texClamp = TEX_CLAMP(state0);
			if (texClamp)
			{
				a.Paddsw(MM6, DAT_00B5C588);
				a.Psubusw(MM6, DAT_00B5C588);
				a.Psrld(MM6, 4);
			}
			else
				a.Psrld(MM6, 8);
			if (mmxExt)
				a.Pshufw(MM6, MM6, 0xaa);
			else
			{
				a.Punpckhwd(MM6, MM6);
				a.Punpckldq(MM6, MM6);
			}
			a.Psrlw(MM6, 1);
			a.Punpcklbw(MM3, MM4);
			a.Movd(MM2, ESP, EBX, 2, 0x400);
			a.Punpcklbw(MM2, MM4);
			a.Psubw(MM2, MM3);
			a.Paddw(MM2, MM2);
			a.Pmulhw(MM2, MM6);
			a.Paddw(MM3, MM2);
			a.Mov(EDI, 0x80);
			a.And(EDI, EBX);
			a.And(EBX, 0xff7f);
			a.Inc(EBX);
			a.Xor(EBX, EDI);
			a.And(EBX, DAT_00B5C580);
			a.Movd(MM2, ESP, EBX, 2);
			a.Punpcklbw(MM2, MM4);
			a.Movd(MM4, ESP, EBX, 2, 0x400);
			a.Punpcklbw(MM4, MM4);
			a.Psrlw(MM4, 8);
			a.Psubw(MM4, MM2);
			a.Paddw(MM4, MM4);
			a.Pmulhw(MM4, MM6);
			a.Paddw(MM2, MM4);
			a.Movq(MM6, MM1);
			if (texClamp)
			{
				a.Paddsw(MM6, DAT_00B5C588);
				a.Psubusw(MM6, DAT_00B5C588);
				a.Psrld(MM6, 4);
			}
			else
				a.Psrld(MM6, 8);
			if (mmxExt)
				a.Pshufw(MM6, MM6, 0);
			else
			{
				a.Punpcklwd(MM6, MM6);
				a.Punpckldq(MM6, MM6);
			}
			a.Psrlw(MM6, 1);
			a.Psubw(MM2, MM3);
			a.Paddw(MM2, MM2);
			a.Pmulhw(MM2, MM6);
			a.Paddw(MM3, MM2);
			a.Pxor(MM4, MM4);
			a.Paddd(MM1, MM0);
		}

		if (TEX_ENV(state0) != 4)
		{
			if (TEX_CLAMP(state0))
			{
				a.Movq(MM2, MM1);
				a.Paddsw(MM2, DAT_00B5C588);
				a.Psubusw(MM2, DAT_00B5C588);
			}
			else if (mmxExt)
			{
				a.Pshufw(MM2, MM1, 0x0d);
				a.Psrlw(MM2, 8);
			}
			else
			{
				a.Punpckldq(MM2, MM1);
				a.Punpckhbw(MM2, MM1);
			}
		}
		if (bilinear)
		{
			if (TEX_ENV(state0) == 3)
			{
				a.Packuswb(MM3, MM3);
				a.Punpcklbw(MM3, MM3);
			}
		}
		else if (TEX_ENV(state0) == 3)
			a.Punpcklbw(MM3, MM3);
		else if (words)
			a.Punpcklbw(MM3, MM4);

		if (TEX_ENV(state0) == 4)
		{
			u32 rgbSrc0 = RGB_SRC0(state0);
			if (rgbSrc0 == 1 || RGB_SRC1(state0) == 1)
			{
				if (useColor)
				{
					a.Movq(MM6, MM5);
					a.Movq(MM4, MM7);
					a.Psrad(MM6, 19);
					a.Psrad(MM4, 19);
					a.Packssdw(MM6, MM4);
				}
				else
					a.Pcmpeqb(MM6, MM6);
			}
			switch (rgbSrc0)
			{
			case 0: a.Movq(MM2, MM3); break;
			case 1: a.Movq(MM2, MM6); break;
			case 2: a.Movq(MM2, DAT_00B5C9D8); break;
			}
			switch (RGB_OP(state0))
			{
			case 1:
				a.Paddw(MM2, MM2);
				switch (RGB_SRC1(state0))
				{
				case 0:
					a.Movq(MM4, MM3);
					a.Psllw(MM4, 7);
					a.Pmulhw(MM2, MM4);
					break;
				case 1:
					a.Movq(MM4, MM6);
					a.Psllw(MM4, 7);
					a.Pmulhw(MM2, MM4);
					break;
				case 2:
					a.Pmulhw(MM2, DAT_00B5C9D0);
					break;
				}
				break;
			case 3:
				a.Psubsw(MM2, DAT_00B160D8);
				// fall through
			case 2:
				switch (RGB_SRC1(state0))
				{
				case 0: a.Paddsw(MM2, MM3); break;
				case 1: a.Paddsw(MM2, MM6); break;
				case 2: a.Paddsw(MM2, DAT_00B5C9D8); break;
				}
				break;
			case 4:
				if (rgbSrc0 != RGB_SRC1(state0))
				{
					switch (RGB_SRC2(state1))
					{
					case 0:
						a.Packuswb(MM4, MM3);
						a.Psrlq(MM4, kFactorShift);
						a.Movd(EDI, MM4);
						break;
					case 1:
						a.Packuswb(MM4, MM6);
						a.Psrlq(MM4, kFactorShift);
						a.Movd(EDI, MM4);
						break;
					case 2:
						a.Movzx16(EDI, (char *)DAT_00B5C9D8 + 6);
						a.Shr(EDI, 2);
						break;
					}
					switch (RGB_SRC1(state0))
					{
					case 0: a.Movq(MM4, MM3); break;
					case 1: a.Movq(MM4, MM6); break;
					case 2: a.Movq(MM4, DAT_00B5C9D8); break;
					}
					a.Paddw(MM2, MM2);
					a.Pmulhw(MM2, sEnc(EDI, 3, DAT_00B5C5C8));
					a.Paddw(MM4, MM4);
					a.Pmulhw(MM4, sEnc(EDI, 3, DAT_00B5C7C8));
					a.Paddw(MM2, MM4);
				}
				break;
			}

			if (ALPHA_OP(state0) == RGB_OP(state0) && rgbSrc0 == ALPHA_SRC0(state1) && RGB_SRC1(state0) == ALPHA_SRC1(state1)
				&& RGB_SRC2(state1) == ALPHA_SRC2(state1) && RGB_SCALE(state1) == ALPHA_SCALE(state1))
			{
				switch (RGB_SCALE(state1))
				{
				case 1: a.Paddw(MM2, MM2); break;
				case 2: a.Psllw(MM2, 2); break;
				}
				a.Movq(MM3, MM2);
			}
			else
			{
				switch (ALPHA_SRC0(state1))
				{
				case 1: a.Movq(MM3, MM6); break;
				case 2: a.Movq(MM3, DAT_00B5C9D8); break;
				}
				switch (ALPHA_OP(state0))
				{
				case 1:
					switch (ALPHA_SRC1(state1))
					{
					case 0:
						a.Pmullw(MM3, MM3);
						a.Psrlw(MM3, 8);
						break;
					case 1:
						a.Movq(MM4, MM7);
						a.Packuswb(MM3, MM3);
						a.Punpcklbw(MM3, MM3);
						a.Psrlw(MM3, 1);
						a.Psrad(MM4, 19);
						a.Packssdw(MM4, MM4);
						a.Pmulhw(MM3, MM4);
						break;
					case 2:
						a.Paddw(MM3, MM3);
						a.Pmulhw(MM3, DAT_00B5C9D0);
						break;
					}
					break;
				case 2:
					switch (ALPHA_SRC1(state1))
					{
					case 0: a.Paddsw(MM3, MM3); break;
					case 1: a.Paddsw(MM3, MM6); break;
					case 2: a.Paddsw(MM3, DAT_00B5C9D8); break;
					}
					break;
				case 3:
					switch (ALPHA_SRC1(state1))
					{
					case 0: a.Paddsw(MM3, MM3); break;
					case 1: a.Paddsw(MM3, MM6); break;
					case 2: a.Paddsw(MM3, DAT_00B5C9D8); break;
					}
					a.Psubsw(MM3, DAT_00B160D8);
					break;
				case 4:
					if (ALPHA_SRC0(state1) != ALPHA_SRC1(state1))
					{
						switch (ALPHA_SRC2(state1))
						{
						case 0:
							a.Movzx8(EDI, ESP, EBX, 2);
							a.Shr(EDI, 26);
							break;
						case 1:
							a.Packuswb(MM4, MM6);
							a.Psrlq(MM4, kFactorShift);
							a.Movd(EDI, MM4);
							break;
						case 2:
							// the original adds 6 to the value of the constant, not to its address
							a.Movzx16(EDI, reinterpret_cast<const void *>(DAT_00B5C9D8[0] + 6));
							a.Shr(EDI, 2);
							break;
						}
						switch (ALPHA_SRC1(state1))
						{
						case 0:
							a.Movd(MM4, ESP, EBX, 2);
							a.Punpcklbw(MM4, MM4);
							a.Psrlw(MM4, 8);
							break;
						case 1: a.Movq(MM4, MM6); break;
						case 2: a.Movq(MM4, DAT_00B5C9D8); break;
						}
						a.Paddw(MM3, MM3);
						a.Pmulhw(MM3, sEnc(EDI, 3, DAT_00B5C5C8));
						a.Paddw(MM4, MM4);
						a.Pmulhw(MM4, sEnc(EDI, 3, DAT_00B5C7C8));
						a.Paddw(MM3, MM4);
					}
					break;
				}
				switch (RGB_SCALE(state1))
				{
				case 1: a.Paddw(MM2, MM2); break;
				case 2: a.Psllw(MM2, 2); break;
				}
				switch (ALPHA_SCALE(state1))
				{
				case 1: a.Paddw(MM3, MM3); break;
				case 2: a.Psllw(MM3, 2); break;
				}
				a.Movq(MM4, DAT_00B160D0);
				a.Pand(MM3, MM4);
				a.Pandn(MM4, MM2);
				a.Paddw(MM3, MM4);
			}
			a.Pxor(MM4, MM4);
			if (TEX_CLAMP(state0))
			{
				a.Movq(MM2, MM1);
				a.Paddsw(MM2, DAT_00B5C588);
				a.Psubusw(MM2, DAT_00B5C588);
			}
			else if (mmxExt)
			{
				a.Pshufw(MM2, MM1, 0x0d);
				a.Psrlw(MM2, 8);
			}
			else
			{
				a.Punpckldq(MM2, MM1);
				a.Punpckhbw(MM2, MM1);
			}
		}
		else
		{
			switch (TEX_ENV(state0))
			{
			case 1:
				if (COLORED(state0))
				{
					if (SMOOTH(state0))
					{
						a.Paddw(MM3, MM3);
						a.Movq(MM4, MM5);
						a.Movq(MM6, MM7);
						a.Psrad(MM4, 12);
						a.Psrad(MM6, 12);
						a.Packssdw(MM4, MM6);
						a.Pmulhw(MM3, MM4);
						a.Pxor(MM4, MM4);
					}
					else
					{
						a.Paddw(MM3, MM3);
						a.Pmulhw(MM3, MM5);
					}
				}
				break;
			case 2:
				a.Movq(MM6, MM3);
				a.Psllw(MM3, 2);
				a.Psrlq(MM6, 50);
				a.Movd(EDI, MM6);
				a.Movq(MM4, MM7);
				a.Movq(MM6, MM5);
				a.Psrad(MM4, 17);
				a.Psrad(MM6, 17);
				a.Pmulhw(MM3, sEnc(EDI, 3, DAT_00B5C5C8));
				a.Packssdw(MM6, MM4);
				a.Pmulhw(MM6, sEnc(EDI, 3, DAT_00B5C7C8));
				a.Pxor(MM4, MM4);
				a.Paddw(MM3, MM6);
				break;
			case 3:
				a.Psrlw(MM3, 1);
				a.Movq(MM4, MM7);
				a.Movq(MM6, MM5);
				a.Psrad(MM4, 12);
				a.Psrad(MM6, 12);
				a.Packssdw(MM6, MM4);
				a.Movq(MM4, DAT_00B160E0);
				a.Pxor(MM4, MM3);
				a.Pmulhw(MM3, DAT_00B5C9C8);
				a.Pmulhw(MM6, MM4);
				a.Pxor(MM4, MM4);
				a.Paddw(MM3, MM6);
				a.Psraw(MM3, 6);
				break;
			}
		}
	}
	else if (!useColor)
		a.Pcmpeqb(MM3, MM3);
	else if (SMOOTH(state0))
	{
		a.Movq(MM3, MM5);
		a.Movq(MM6, MM7);
		a.Psrad(MM3, 19);
		a.Psrad(MM6, 19);
		a.Packssdw(MM3, MM6);
	}
	else
		a.Movq(MM3, MM5);

	if (alphaFunc != 7)
	{
		if (words)
		{
			a.Packuswb(MM6, MM3);
			a.Psrlq(MM6, 56);
			a.Movd(EDI, MM6);
		}
		else
		{
			a.Movd(EDI, MM3);
			a.Shr(EDI, 24);
		}
		a.Cmp(EDI, &DAT_00B5C5BC);
		switch (alphaFunc)
		{
		case 1: a.JccShort(CC_NE, skipPixel); break;
		case 2: a.JccShort(CC_GE, skipPixel); break;
		case 3: a.JccShort(CC_G, skipPixel); break;
		case 4: a.JccShort(CC_LE, skipPixel); break;
		case 5: a.JccShort(CC_L, skipPixel); break;
		case 6: a.JccShort(CC_E, skipPixel); break;
		}
	}

	if (writeColor)
	{
		if (srcBlend == 4 || srcBlend == 5 || DST_BLEND(state0) == 4 || DST_BLEND(state0) == 5)
		{
			a.Movq(MM6, MM3);
			a.Packuswb(MM6, MM6);
			a.Psrlq(MM6, kFactorShift);
			a.Movd(EDI, MM6);
		}
		if (readDest)
		{
			a.Movd(MM6, ECX, ESI, 1);
			a.Punpcklbw(MM6, MM4);
		}
		switch (srcBlend)
		{
		case 4:
			a.Psllw(MM3, 2);
			a.Pmulhw(MM3, sEnc(EDI, 3, DAT_00B5C5C8));
			break;
		case 5:
			a.Psllw(MM3, 2);
			a.Pmulhw(MM3, sEnc(EDI, 3, DAT_00B5C7C8));
			break;
		case 6:
			a.Pmullw(MM3, MM6);
			a.Psrlw(MM3, 8);
			break;
		case 7:
			a.Pmullw(MM3, MM6);
			a.Movq(MM4, MM6);
			a.Psrlw(MM3, 8);
			a.Psubw(MM4, MM6);
			a.Movq(MM3, MM4);
			a.Pxor(MM4, MM4);
			break;
		}
		u32 dstBlend = DST_BLEND(state0);
		switch (dstBlend)
		{
		case 4:
			a.Psllw(MM6, 2);
			a.Pmulhw(MM6, sEnc(EDI, 3, DAT_00B5C5C8));
			break;
		case 5:
			a.Psllw(MM6, 2);
			a.Pmulhw(MM6, sEnc(EDI, 3, DAT_00B5C7C8));
			break;
		case 2:
			a.Pmullw(MM6, MM3);
			a.Psrlw(MM6, 8);
			break;
		case 3:
			a.Movq(MM4, MM6);
			a.Pmullw(MM6, MM3);
			a.Psrlw(MM6, 8);
			a.Psubw(MM4, MM6);
			a.Movq(MM6, MM4);
			a.Pxor(MM4, MM4);
			break;
		}
		if (srcBlend != 0)
		{
			if (dstBlend != 0)
				a.Paddw(MM3, MM6);
		}
		else if (dstBlend == 0)
			a.Pxor(MM3, MM3);
	}

	if (useDepth)
	{
		u32 depthFunc = DEPTH_FUNC(state0);
		if (depthFunc != 7)
			a.Movzx16(EDI, EDX, ESI, 0, 2);
		if (DEPTH_WRITE(state0))
			a.Store16(EDX, ESI, 0, 0, EAX);
		a.Add(EAX, EBP);
		a.AdcEaxZero();
		if (depthFunc != 7)
		{
			a.Cmp16(EAX, EDI);
			a.Jcc(rejectCond, drawSkip);
		}
	}
	if (textured)
	{
		if (TEX_CLAMP(state0))
		{
			a.Psrld(MM2, 20);
			a.Packssdw(MM2, MM2);
			a.Packuswb(MM2, MM2);
		}
		else if (mmxExt)
			a.Packuswb(MM2, MM2);
		else
			a.Psrlq(MM2, 48);
		if (!BILINEAR(state1))
			a.Paddd(MM1, MM0);
		a.Pand(MM2, DAT_00B5C580);
	}
	if (writeColor && words)
		a.Packuswb(result, result);
	if (textured)
		a.Movd(EBX, MM2);
	if (writeColor)
	{
		if (mmxExt && !readDest)
		{
			a.Pcmpeqd(other, other);
			a.Psrlq(other, 32);
			a.Lea(EDI, ECX, ESI, 1);
			a.Maskmovq(result, other);
		}
		else
			a.Movd(ECX, ESI, 1, 0, result);
	}
	if (useColor && SMOOTH(state0))
	{
		if (textured)
		{
			a.Paddd(MM5, DAT_00B5CA08);
			a.Paddd(MM7, DAT_00B5CA10);
		}
		else
		{
			a.Paddd(MM5, MM0);
			a.Paddd(MM7, MM1);
		}
	}
	a.Add(ESI, 2);
	a.Jcc(CC_L, pixelLoop);

	a.Flush();
	u8 *lineEnd = a.out;
	a.Load(EBX, &DAT_00B5CA3C);
	a.Load(EDI, &DAT_00B5CA40);
	a.Load(EBP, &DAT_00B5C9E4);
	a.Load(EDX, &DAT_00B5C9E0);
	a.Load(ECX, EDI, 0);
	a.Load(ESI, EBX, kEdgeX);
	a.Add(ECX, EDI, 4);
	a.Add(ESI, EBX, 4);
	a.Store(EDI, 0, ECX);
	a.Load(EAX, &DAT_00B5C5A0);
	a.Store(EBX, kEdgeX, ESI);
	a.Sub(EBP, EAX);
	if (textured)
	{
		a.Movq(MM1, EBX, kEdgeTexture);
		a.Paddd(MM1, EBX, kEdgeTextureStep);
		a.Movq(EBX, kEdgeTexture, MM1);
	}
	a.Movq(MM5, EBX, kEdgeColorLow);
	a.Movq(MM7, EBX, kEdgeColorHigh);
	if (SMOOTH(state0))
	{
		a.Paddd(MM5, EBX, kEdgeColorLowStep);
		a.Paddd(MM7, EBX, kEdgeColorHighStep);
		a.Movq(EBX, kEdgeColorLow, MM5);
		a.Movq(EBX, kEdgeColorHigh, MM7);
	}
	if (useDepth)
	{
		a.Load(EAX, EBX, kEdgeDepth);
		a.Load(EDI, &DAT_00B5C9EC);
		a.Add(EAX, EBX, kEdgeDepthStep);
		a.Sub(EDI, &DAT_00B5C5A4);
		a.Store(EBX, kEdgeDepth, EAX);
		a.Store(&DAT_00B5C9EC, EDI);
	}
	a.Dec(EDX);
	a.Jcc(CC_G, lineLoop);
	if (textured)
		a.Load(ESP, &DAT_00B5C9E8);
	if (mmxExt)
		a.Sfence();
	a.Ret();

	toFirst.Bind(firstPixel);
	toEnd.Bind(lineEnd);
	toFirstDepth.Bind(firstPixel);
	toEnd1.Bind(lineEnd);
	toEnd2.Bind(lineEnd);
	toEnd3.Bind(lineEnd);
	a.Flush();
	*size = a.out - a.base;
	int flags;
	if (textured)
		flags = 2;
	else
		flags = 0;
	return (TEX_CLAMP(state0) << 3) | (useColor ? 1 : 0) | (useDepth ? 4 : 0) | flags;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 008EFFF0
