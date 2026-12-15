// flags: o1
#include <setjmp.h>
// Font rasteriser: TrueType-style hinting interpreter instruction handlers (names inferred, FreeType 1.x style).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Zone {
	int *curX;            // +0
	int *curY;            // +4
	int *orgX;            // +8
	int *orgY;            // +0xc
	short *orusX;         // +0x10
	short *orusY;         // +0x14
	unsigned char *flags; // +0x18
	short nContours;      // +0x1c
	short pad1e;
	short *starts;        // +0x20
	short *ends;          // +0x24
	unsigned char *touch; // +0x28
};
struct Exec;
typedef int (*RoundFn)(Exec *, int, int);
typedef void (*MoveFn)(Exec *, Zone *, int, int);
typedef int (*ProjFn)(Exec *, int, int);
typedef int (*ScaleFn)(char *, int);
struct FDef { int start; unsigned short len; unsigned short range; };
typedef void (*ProcFn)(Exec *, int, int);
typedef void (*InsFn)(Exec *);
struct Vec { unsigned short x, y; };
struct Exec {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone *zp0, *zp1, *zp2; // +8
	Vec proj_;            // +0x14
	Vec free_;            // +0x18
	Vec dual_;            // +0x1c
	int *args;            // +0x20
	Zone *zones;          // +0x24
	char *X;              // +0x28
	InsFn cb2c;           // +0x2c
	int rp0, rp1, rp2;    // +0x30
	short roundState;     // +0x3c
	short loop;           // +0x3e
	short fdotp;          // +0x40
	char pad_0xad42[2];
	MoveFn move;          // +0x44
	ProjFn project;       // +0x48
	ProjFn dualProject;   // +0x4c
	ProcFn fn50;          // +0x50
	int (*readCVT)(Exec *, int); // +0x54
	int (*fn58)(Exec *);          // +0x58
	jmp_buf jb;                   // +0x5c
};
#define projX proj_.x
#define projY proj_.y
#define freeX free_.x
#define freeY free_.y
#define dualX dual_.x
#define dualY dual_.y
extern "C" {
int Read_CVT(Exec *, int);              // 8AB8D6
int Get_Scale60(Exec *);                // 8AB921
int Read_CVT_Scaled(Exec *, int);       // 8AB8F9
int Get_Scale60_Scaled(Exec *);         // 8AB92C
void Run_Ins(Exec *, unsigned char *, unsigned char *);  // 8AB994
void Run_Ins2(Exec *, unsigned char *, unsigned char *); // 8ABA75
__declspec(noreturn) void Raise(Exec *, int);                // 8AB4BC
typedef void (*RunFn)(Exec *, unsigned char *, unsigned char *);
int FixMul14(int a, unsigned short b);   // 8A1D20
int FixMul16(int a, int b);              // 8A1C52
int FixDiv16(int a, int b);              // 8A1D6C
void Move_X(Exec *, Zone *, int, int);   // 8AB7C3
void Move_Y(Exec *, Zone *, int, int);   // 8AB7E1
int Project(Exec *, int, int);           // 8AB800
int Dual_Project(Exec *, int, int);      // 8AB830
int Round_None(Exec *, int, int);        // 8AB860
int Project_Y(Exec *, int, int);         // 8AB865
void Direct_Move(Exec *, Zone *, int, int); // 8AB6E6
int Round_To_Grid(Exec *, int, int);
int Round_To_Half_Grid(Exec *, int, int);
int Round_To_Double_Grid(Exec *, int, int);
int Round_Down_To_Grid(Exec *, int, int);
int Round_Up_To_Grid(Exec *, int, int);
int Round_Super(Exec *, int, int);
int Round_Super_45(Exec *, int, int);
void __fastcall Compute_Funcs(Exec *exc);   // 8ABC45
void __fastcall Compute_Funcs2(Exec *exc);  // 8ABC6F
int FixMul6(int, int);                 // 8A1CB8
int Hypot_8a1e46(int, int);              // 8A1E46
void Raise_8ab4bc(char *, int);          // 8AB4BC
#pragma code_seg(".text$008ABAB8")
int d23DecodeEntry(Zone *zones, unsigned char *ip, unsigned char *end, char *X, InsFn cb)
{
	Exec e;
	Exec *exc = &e;
	e.X = X;
	e.zones = zones;
	e.rp0 = e.rp1 = e.rp2 = 0;
	Zone *z = zones;
	if (!X[0xc8])
		z++;
	e.zp0 = e.zp1 = e.zp2 = z;
	e.dualX = 0x4000;
	e.projX = 0x4000;
	e.freeX = 0x4000;
	e.dualY = 0;
	e.projY = 0;
	e.freeY = 0;
	e.fdotp = 0x4000;
	e.move = Move_X;
	e.project = Round_None;
	e.dualProject = Round_None;
	e.loop = 0;
	e.readCVT = Read_CVT;
	e.fn58 = Get_Scale60;
	if (X[0xc9] != 1) {
		if (M(unsigned short, X, 0xc) <= 1)
			return 0;
		if (!X[0xb6]) {
			e.readCVT = Read_CVT_Scaled;
			e.fn58 = Get_Scale60_Scaled;
			if (FixMul16(M(int, X, 0x10), M(int, X, 0xb8)) <= 0x10000)
				return 0;
			if (FixMul16(M(int, X, 0x10), M(int, X, 0xbc)) <= 0x10000)
				return 0;
		}
		if (!X[0xc8] && M(short, X, 0x88) != 0)
			M(int, X, 0x60) = M(ScaleFn, X, 0x98)(X, M(short, X, 0x88));
	}
	e.args = M(int *, X, 0);
	int err = setjmp(e.jb);
	if (err != 0)
		return err;
	M(short, X, 0xca) = 0;
	M(char *, X, 0xc0) = M(char *, X, 0x8c) + 0x400;
	M(char *, X, 0xc4) = M(char *, X, 0xc0) + 0xa0;
	if (M(int, M(char *, X, 0xc0), 0xc) != 0x2d413ccd)
		Raise(exc, 0x1102);
	exc->cb2c = cb;
	RunFn run = cb ? Run_Ins : Run_Ins2;
	exc->fn50 = (ProcFn)run;
	run(exc, ip, end);
	return 0;
}
#pragma code_seg()
}
// submitted: noratheexplora
