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
#pragma code_seg(".text$008AC6B8")
void Ins_IUP(Exec *exc)
{
	Zone *z = exc->zp2;
	unsigned char *touch = z->touch;
	int *cur, *org;
	short *orus;
	int mask;
	if (exc->opcode & 1) {
		org = z->orgX;
		cur = z->curX;
		mask = 1;
		orus = z->orusX;
	} else {
		org = z->orgY;
		cur = z->curY;
		mask = 2;
		orus = z->orusY;
	}
	for (short c = 0; c < z->nContours; c++) {
		int start = z->starts[c];
		int end = z->ends[c];
		int p = start;
		while (!(touch[p] & mask) && p <= end)
			p++;
		if (p > end)
			continue;
		int first = p;
		do {
			int prev;
			for (;;) {
				prev = p;
				if (p == end)
					p = start;
				else
					p++;
				if (first == p)
					goto next;
				if (!(touch[p] & mask))
					break;
			}
			int q = p;
			do {
				if (q == end)
					q = start;
				else
					q++;
			} while (!(touch[q] & mask));
			int lo, hi;
			if (orus[prev] < orus[q]) {
				lo = prev;
				hi = q;
			} else {
				lo = q;
				hi = prev;
			}
			int curLo = cur[lo];
			int orgLo = org[lo];
			int dLo = curLo - orgLo;
			int orusLo = orus[lo];
			int dOrus = orus[hi] - orusLo;
			if (dOrus != 0) {
				int orgHi = org[hi];
				int curHi = cur[hi];
				int dHi = curHi - orgHi;
				int dCur = curHi - curLo;
				if (dOrus < 0x8000 && dCur < 0x8000) {
					int half = dOrus >> 1;
					while (p != q) {
						int v = org[p];
						if (v > orgLo && v < orgHi)
							v = ((orus[p] - orusLo) * dCur + half) / dOrus + curLo;
						else if (v >= orgHi)
							v += dHi;
						else
							v += dLo;
						cur[p] = v;
						if (p == end)
							p = start;
						else
							p++;
					}
				} else {
					int ratio = 0;
					int need = 1;
					while (p != q) {
						int v = org[p];
						if (v <= orgLo)
							v += dLo;
						else if (v >= orgHi)
							v += dHi;
						else {
							if (need) {
								ratio = FixDiv16(dCur, dOrus);
								need = 0;
							}
							v = FixMul16(orus[p] - orusLo, ratio) + curLo;
						}
						cur[p] = v;
						if (p == end)
							p = start;
						else
							p++;
					}
				}
			} else {
				while (p != q) {
					cur[p] += dLo;
					if (p == end)
						p = start;
					else
						p++;
				}
			}
		} while (p != first);
	next:;
	}
}
#pragma code_seg()
}
// submitted: noratheexplora
// improves: 008AC6B8
