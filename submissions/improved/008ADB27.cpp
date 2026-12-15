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
#pragma code_seg(".text$008AD9B0")
static int Single_Width(Exec *exc, int dist)
{
	char *gs = exc->X + 0x58;
	int w = exc->fn58(exc);
	int d;
	if (dist >= 0) {
		d = dist - w;
		if (d < 0)
			d = -d;
		if (d < M(int, gs, 4))
			dist = w;
	} else {
		dist = -dist;
		d = dist - w;
		if (d < 0)
			d = -d;
		if (d < M(int, gs, 4))
			dist = w;
		dist = -dist;
	}
	return dist;
}
#pragma code_seg()
#pragma code_seg(".text$008ADB27")
void Ins_MIRP(Exec *exc)
{
	Zone *z0 = exc->zp0;
	int op = exc->opcode;
	char *gs = exc->X + 0x58;
	Zone *z1 = exc->zp1;
	int cvt = exc->readCVT(exc, *--exc->args);
	if (M(int, gs, 4))
		cvt = Single_Width(exc, cvt);
	int pt = *--exc->args;
	int rp = exc->rp0;
	exc->rp1 = rp;
	exc->rp2 = pt;
	if (op & 0x10)
		exc->rp0 = pt;
	if (z1 == exc->zones) {
		z1->orgX[pt] = FixMul14(cvt, exc->projX) + z0->orgX[rp];
		z1->curX[pt] = z1->orgX[pt];
		z1->orgY[pt] = FixMul14(cvt, exc->projY) + z0->orgY[rp];
		z1->curY[pt] = z1->orgY[pt];
	}
	int od;
	if (exc->dualProject == Round_None)
		od = z1->orgX[pt] - z0->orgX[rp];
	else if (exc->dualProject == Project_Y)
		od = z1->orgY[pt] - z0->orgY[rp];
	else
		od = exc->dualProject(exc, z1->orgX[pt] - z0->orgX[rp], z1->orgY[pt] - z0->orgY[rp]);
	int cd;
	if (exc->project == Round_None)
		cd = z1->curX[pt] - z0->curX[rp];
	else if (exc->project == Project_Y)
		cd = z1->curY[pt] - z0->curY[rp];
	else
		cd = exc->project(exc, z1->curX[pt] - z0->curX[rp], z1->curY[pt] - z0->curY[rp]);
	if (M(unsigned char, gs, 0x32) && (od ^ cvt) < 0)
		cvt = -cvt;
	if (op & 4) {
		int d = cvt - od;
		if (d < 0)
			d = -d;
		if (d > M(int, gs, 0))
			cvt = od;
		cvt = M(RoundFn, gs, 0x18)(exc, cvt, 0);
	}
	if (op & 8) {
		int md = M(int, gs, 0x14);
		if (od >= 0) {
			if (cvt < md)
				cvt = md;
		} else {
			md = -md;
			if (cvt > md)
				cvt = md;
		}
	}
	exc->move(exc, z1, pt, cvt - cd);
}
#pragma code_seg()
}

// Anchor: keeps the register-convention static Single_Width referenced (its real caller Ins_MDRP is a near miss).
template<int N> struct cF170WidthAnchor
{
	static __declspec(noinline) int Run(Exec *exc, int dist)
	{
		return Single_Width(exc, dist);
	}
};
template struct cF170WidthAnchor<0>;
// submitted: noratheexplora
// improves: 008ADB27
// needs-merge-with: src/o1/_unsorted/F170_singlewidth.cpp
