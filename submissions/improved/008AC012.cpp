// flags: o1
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
};
#define projX proj_.x
#define projY proj_.y
#define freeX free_.x
#define freeY free_.y
#define dualX dual_.x
#define dualY dual_.y
extern "C" {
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
#pragma code_seg(".text$008AC012")
void fnt_ISECT(Exec *exc)
{
	int N, Dn, t, m, pt;
	int xa0, ya0, dxa, dya, xb0, yb0, dxb, dyb;
	{
		Zone *z = exc->zp0;
		int *sp = exc->args;
		int a2 = *--sp;
		int a1 = *--sp;
		dxa = z->curX[a2] - (xa0 = z->curX[a1]);
		dya = z->curY[a2] - (ya0 = z->curY[a1]);
		z = exc->zp1;
		a2 = *--sp;
		a1 = *--sp;
		dxb = z->curX[a2] - (xb0 = z->curX[a1]);
		dyb = z->curY[a2] - (yb0 = z->curY[a1]);
		pt = *--sp;
		exc->args = sp;
	}
	exc->zp2->touch[pt] |= 3;
	int *ox = exc->zp2->curX, *oy = exc->zp2->curY;
	if (dya == 0) {
		if (dxb == 0) {
			ox[pt] = xb0;
			oy[pt] = ya0;
			return;
		}
		N = yb0 - ya0;
		Dn = -dyb;
	} else if (dxa == 0) {
		if (dyb == 0) {
			ox[pt] = xa0;
			oy[pt] = yb0;
			return;
		}
		N = xb0 - xa0;
		Dn = -dxb;
	} else {
		int adx = dxa < 0 ? -dxa : dxa;
		int ady = dya < 0 ? -dya : dya;
		if (adx > ady) {
			m = FixDiv16(dya, dxa);
			N = (yb0 - ya0) - FixMul16(xb0 - xa0, m);
			Dn = FixMul16(dxb, m) - dyb;
		} else {
			m = FixDiv16(dxa, dya);
			N = FixMul16(yb0 - ya0, m) + (xa0 - xb0);
			Dn = dxb - FixMul16(dyb, m);
		}
	}
	if (Dn != 0) {
		int an = N < 0 ? -N : N;
		int ad = Dn < 0 ? -Dn : Dn;
		if (an < ad) {
			t = FixDiv16(N, Dn);
			ox[pt] = FixMul16(dxb, t) + xb0;
			oy[pt] = FixMul16(dyb, t) + yb0;
		} else if (N != 0) {
			t = FixDiv16(Dn, N);
			ox[pt] = FixDiv16(dxb, t) + xb0;
			oy[pt] = FixDiv16(dyb, t) + yb0;
		} else {
			ox[pt] = xb0;
			oy[pt] = yb0;
		}
	} else {
		ox[pt] = ((dxb >> 1) + xb0 + (dxa >> 1) + xa0) >> 1;
		oy[pt] = ((dyb >> 1) + yb0 + (dya >> 1) + ya0) >> 1;
	}
}
#pragma code_seg()
}
// submitted: noratheexplora
// improves: 008AC012
