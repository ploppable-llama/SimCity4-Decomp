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
struct Direction { int x, y; };
struct HintGlobals {          // Exec::X
	char pad_0x00[0x86];
	short scale_0x86;
	char pad_0x88[0x38];
	Direction *directions;    // +0xc0  20 entries
	short *directionCosts;    // +0xc4  ascending
};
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
#pragma code_seg(".text$008AB60F")
int Round_Super(Exec *exc, int distance, int compensation)
{
	char *gs = exc->X + 0x58;
	int phase = M(short, gs, 0x26);
	int thr = M(short, gs, 0x28);
	int val;
	(void)phase;
	if (distance >= 0)
		val = ((thr - M(short, gs, 0x26) + distance + compensation) & M(int, gs, 0x1c)) + M(short, gs, 0x26);
	else
		val = -(((thr - M(short, gs, 0x26) - distance + compensation) & M(int, gs, 0x1c)) + M(short, gs, 0x26));
	if ((val ^ distance) < 0 && distance != 0)
		val = distance > 0 ? M(short, gs, 0x26) : -M(short, gs, 0x26);
	return val;
}
#pragma code_seg(".text$008AB65D")
int Round_Super_45(Exec *exc, int distance, int compensation)
{
	char *gs = exc->X + 0x58;
	int base = M(short, gs, 0x28) - M(short, gs, 0x26);
	int val, q, m, phase;
	if (distance >= 0) {
		q = FixDiv16(base + distance + compensation, M(int, gs, 0x20) >> 14);
		q &= -0x40;
		m = FixMul16(q, M(int, gs, 0x20) >> 14);
		phase = M(short, gs, 0x26);
		val = m + phase;
	} else {
		q = FixDiv16(base - distance + compensation, M(int, gs, 0x20) >> 14);
		q &= -0x40;
		m = FixMul16(q, M(int, gs, 0x20) >> 14);
		phase = M(short, gs, 0x26);
		val = -(m + phase);
	}
	if ((val ^ distance) < 0 && distance != 0)
		val = distance > 0 ? phase : -phase;
	return val;
}
#pragma code_seg(".text$008AB4DD")
static void Normalize(int vx, int vy, Vec *r)
{
	int len;
	vx <<= 10;
	vy <<= 10;
	len = Hypot_8a1e46(vx, vy);
	if (len) {
		vx = FixDiv16(vx, len);
		vy = FixDiv16(vy, len);
	}
	r->x = (short)((vx + 1) >> 2);
	r->y = (short)((vy + 1) >> 2);
}
#pragma code_seg(".text$008AB86A")
static int Current_Ratio(Exec *exc)
{
	unsigned short px = exc->projX;
	char *x = exc->X;
	short py = exc->projY;
	int r;
	if (py) {
		if (px) {
			int a = FixMul14(M(int, x, 0xbc), (py * py + 0x2000) >> 14);
			int b = FixMul14(M(int, x, 0xb8), ((short)px * (short)px + 0x2000) >> 14);
			r = b + a;
		} else
			r = M(int, x, 0xbc);
	} else
		r = M(int, x, 0xb8);
	return r;
}
#pragma code_seg(".text$008AB8F9")
int Read_CVT_Scaled(Exec *exc, int idx)
{
	int v = M(int *, exc->X, 8)[idx];
	return (FixMul16(v * 2, Current_Ratio(exc)) + 1) >> 1;
}
#pragma code_seg(".text$008AB92C")
int Get_Scale60_Scaled(Exec *exc)
{
	return FixMul16(M(int, exc->X, 0x60), Current_Ratio(exc));
}
#pragma code_seg(".text$008AB948")
void Move_CVT(Exec *exc, Zone *z, int idx, int val)
{
	if (!M(char, exc->X, 0xb6)) {
		int r = Current_Ratio(exc);
		if (r != 0x10000 && r != 0)
			val = (FixDiv16(val * 2, r) + 1) >> 1;
	}
	M(int *, exc->X, 8)[idx] += val;
}
#pragma code_seg(".text$008ABDB2")
void Ins_SPVTL(Exec *exc)
{
	exc->args--;
	int p2 = *exc->args;
	exc->args--;
	int p1 = *exc->args;
	Normalize(exc->zp1->curX[p1] - exc->zp2->curX[p2], exc->zp1->curY[p1] - exc->zp2->curY[p2], &exc->proj_);
	if (exc->opcode & 1) {
		unsigned short t = exc->projX;
		unsigned short u = exc->projY;
		exc->projY = t;
		exc->projX = -u;
	}
	Compute_Funcs2(exc);
	exc->move = Direct_Move;
	exc->dualProject = exc->project = Project;
}
#pragma code_seg(".text$008ABE2D")
void Ins_SDPVTL(Exec *exc)
{
	exc->args--;
	int p2 = *exc->args;
	Zone *z1 = exc->zp1;
	Zone *z2 = exc->zp2;
	exc->args--;
	int p1 = *exc->args;
	Normalize(z1->curX[p1] - z2->curX[p2], z1->curY[p1] - z2->curY[p2], &exc->proj_);
	z1 = exc->zp1;
	z2 = exc->zp2;
	Normalize(z1->orgX[p1] - z2->orgX[p2], z1->orgY[p1] - z2->orgY[p2], &exc->dual_);
	if (exc->opcode & 1) {
		unsigned short t = exc->projX;
		unsigned short u = exc->projY;
		exc->projY = t;
		exc->projX = -u;
		t = exc->dualX;
		u = exc->dualY;
		exc->dualY = t;
		exc->dualX = -u;
	}
	Compute_Funcs2(exc);
	exc->move = Direct_Move;
	exc->project = Project;
	exc->dualProject = Dual_Project;
}
#pragma code_seg(".text$008ABEE7")
void Ins_SFVTL(Exec *exc)
{
	exc->args--;
	int p2 = *exc->args;
	exc->args--;
	int p1 = *exc->args;
	Normalize(exc->zp1->curX[p1] - exc->zp2->curX[p2], exc->zp1->curY[p1] - exc->zp2->curY[p2], &exc->free_);
	if (exc->opcode & 1) {
		unsigned short t = exc->freeX;
		unsigned short u = exc->freeY;
		exc->freeY = t;
		exc->freeX = -u;
	}
	Compute_Funcs2(exc);
	exc->move = Direct_Move;
}
#pragma code_seg(".text$008AC389")
static void SetSuperRound(Exec *exc, int sel, int is45)
{
	char *gs = exc->X + 0x58;
	if (is45) {
		switch (sel & 0xc0) {
		case 0: M(short, gs, 0x24) = 0x20; break;
		case 0x40: M(short, gs, 0x24) = 0x40; break;
		case 0x80: M(short, gs, 0x24) = 0x80; break;
		default: M(short, gs, 0x24) = 0x3e7; break;
		}
		M(int, gs, 0x1c) = ~(M(short, gs, 0x24) - 1);
	} else {
		M(int, gs, 0x20) = 0x2d413ccd;
		switch (sel & 0xc0) {
		case 0: M(int, gs, 0x20) = 0x16a09e66; break;
		case 0x40: break;
		case 0x80: M(int, gs, 0x20) = 0x5a82799a; break;
		default: M(int, gs, 0x20) = 0x3e7; break;
		}
		M(short, gs, 0x24) = (short)((M(int, gs, 0x20) + 0x800000) >> 24);
	}
	switch (sel & 0x30) {
	case 0: M(short, gs, 0x26) = 0; break;
	case 0x10: M(short, gs, 0x26) = (short)((M(short, gs, 0x24) + 2) >> 2); break;
	case 0x20: M(short, gs, 0x26) = (short)((M(short, gs, 0x24) + 1) >> 1); break;
	case 0x30: M(short, gs, 0x26) = (short)((M(short, gs, 0x24) * 3 + 2) >> 2); break;
	}
	{
		short r; int q = sel & 0xf;
		if (q == 0)
			r = M(short, gs, 0x24) - 1;
		else
			r = ((q - 4) * M(short, gs, 0x24) + 4) >> 3;
		M(short, gs, 0x28) = r;
	}
}
#pragma code_seg(".text$008AE124")
void Ins_SROUND(Exec *exc)
{
	exc->args--;
	char *gs = exc->X + 0x58;
	SetSuperRound(exc, *exc->args, 1);
	M(RoundFn, gs, 0x18) = Round_Super;
}
#pragma code_seg(".text$008AE149")
void Ins_S45ROUND(Exec *exc)
{
	exc->args--;
	char *gs = exc->X + 0x58;
	SetSuperRound(exc, *exc->args, 0);
	M(RoundFn, gs, 0x18) = Round_Super_45;
}
#pragma code_seg(".text$008AC8F2")
static Zone *Compute_Point_Displacement(Exec *exc, int *x, int *y, int *point)
{
	Zone *zone;
	int p, d;
	if (exc->opcode & 1) {
		p = exc->rp1;
		zone = exc->zp0;
	} else {
		p = exc->rp2;
		zone = exc->zp1;
	}
	d = exc->project(exc, zone->curX[p] - zone->orgX[p], zone->curY[p] - zone->orgY[p]);
	if (exc->fdotp != 0x4000) {
		if (exc->freeX)
			*x = (FixMul16(d, FixDiv16((short)exc->freeX << 4, exc->fdotp)) + 4) >> 4;
		if (exc->freeY)
			*y = (FixMul16(d, FixDiv16((short)exc->freeY << 4, exc->fdotp)) + 4) >> 4;
	} else {
		if (exc->freeX)
			*x = FixMul14(d, exc->freeX);
		if ((short)exc->freeY)
			*y = FixMul14(d, (short)exc->freeY);
	}
	*point = p;
	return zone;
}
#pragma code_seg(".text$008AC9DF")
static void Shift_Points(Exec *exc, int dx, int dy)
{
	Zone *z = exc->zp2;
	short i;
	for (i = exc->loop; i >= 0; i--) {
		int p;
		exc->args--;
		p = *exc->args;
		if (exc->freeX) {
			z->curX[p] += dx;
			z->touch[p] |= 1;
		}
		if (exc->freeY) {
			z->curY[p] += dy;
			z->touch[p] |= 2;
		}
	}
	exc->loop = 0;
}
#pragma code_seg(".text$008ACA44")
void Ins_SHP(Exec *exc)
{
	int p, dx, dy;
	Compute_Point_Displacement(exc, &dx, &dy, &p);
	Shift_Points(exc, dx, dy);
}
#pragma code_seg(".text$008ACA71")
void Ins_SHC(Exec *exc)
{
	int p, dx, dy, sy, sx, c, i;
	Zone *zone, *z2;
	short k;
	zone = Compute_Point_Displacement(exc, &dx, &dy, &p);
	sy = 0;
	sx = 0;
	if (exc->freeX)
		sx = dx;
	if (exc->freeY)
		sy = dy;
	exc->args--;
	c = *exc->args;
	z2 = exc->zp2;
	if (c < z2->nContours) {
		i = z2->starts[c];
		for (k = z2->ends[c] - i; k >= 0; k--) {
			if (i != p || zone != z2) {
				if (sx) {
					z2->curX[i] += sx;
					z2->touch[i] |= 1;
				}
				if (sy) {
					z2->curY[i] += sy;
					z2->touch[i] |= 2;
				}
			}
			i++;
		}
	}
}
#pragma code_seg(".text$008ACB17")
void Ins_SHZ(Exec *exc)
{
	int dx, dy, p, first, last, idx;
	Zone *zone;
	char t;
	short k;
	int *ptr;
	unsigned char *fl;
	zone = Compute_Point_Displacement(exc, &dx, &dy, &p);
	exc->args--;
	idx = *exc->args;
	last = exc->zones[idx].ends[exc->zones[idx].nContours - 1];
	first = exc->zones[idx].starts[0];
	if (zone != &exc->zones[idx])
		p = -1;
	t = 0;
	if (exc->freeX) {
		ptr = exc->zones[idx].curX + first;
		for (k = p - first - 1; k >= 0; k--)
			*ptr++ += dx;
		if (p == -1)
			k = last - first;
		else {
			k = last - p - 1;
			ptr++;
		}
		for (; k >= 0; k--)
			*ptr++ += dx;
		t = 1;
	}
	if (exc->freeY) {
		ptr = exc->zones[idx].curY + first;
		fl = exc->zones[idx].touch + first;
		for (k = p - first - 1; k >= 0; k--) {
			*ptr++ += dy;
			*fl++ |= t;
		}
		if (p == -1)
			k = last - first;
		else {
			k = last - p - 1;
			ptr++;
			fl++;
		}
		t |= 2;
		for (; k >= 0; k--) {
			*ptr++ += dy;
			*fl++ |= t;
		}
	}
}
#pragma code_seg(".text$008ACC30")
void Ins_SHPIX(Exec *exc)
{
	int a, dy = 0, dx = 0;
	exc->args--;
	a = *exc->args;
	if (exc->freeX)
		dx = FixMul14(a, exc->freeX);
	if (exc->freeY)
		dy = FixMul14(a, exc->freeY);
	Shift_Points(exc, dx, dy);
}
#pragma code_seg(".text$008AD024")
void Ins_SetHi16(Exec *exc)
{
	char *gs = exc->X + 0x58;
	exc->args--;
	M(int, gs, 0xc) = (M(int, gs, 0xc) & 0xffff0000) | *exc->args;
}
#pragma code_seg(".text$008AC477")
void Ins_Pt3(Exec *exc)
{
	Zone *z = &exc->zones[1];
	int *org = z->orgX;
	int i = z->ends[z->nContours - 1] + 1;
	*exc->args = org[i + 1] - org[i];
	exc->args++;
}
#pragma code_seg(".text$008ACE90")
void Ins_ALIGNRP(Exec *exc)
{
	Zone *z0 = exc->zp0;
	int x = z0->curX[exc->rp0];
	int y = z0->curY[exc->rp0];
	Zone *z1 = exc->zp1;
	for (; exc->loop >= 0; exc->loop--) {
		exc->args--;
		int pt = *exc->args;
		int d = exc->project(exc, z1->curX[pt] - x, z1->curY[pt] - y);
		exc->move(exc, z1, pt, -d);
	}
	exc->loop = 0;
}
#pragma code_seg(".text$008ACEFF")
void Ins_ALIGNPTS(Exec *exc)
{
	int p1, p2, d;
	exc->args--;
	p1 = *exc->args;
	exc->args--;
	p2 = *exc->args;
	d = exc->project(exc, exc->zp0->curX[p1] - exc->zp1->curX[p2], exc->zp0->curY[p1] - exc->zp1->curY[p2]);
	exc->move(exc, exc->zp0, p2, d >> 1);
	exc->move(exc, exc->zp1, p1, (d >> 1) - d);
}
// (merged from worker f34: these share the file-static Current_Ratio and Skip_Code)
#pragma code_seg(".text$008AC523")
void Ins_MINDEX(Exec *exc)
{
	int *p = exc->args - 1;
	int n = *p;
	int *q = p - n;
	int k = *q;
	if (n) {
		do {
			*q = q[1];
			q++;
		} while (--n);
		p--;
	}
	*p = k;
	exc->args = p + 1;
}
#pragma code_seg(".text$008AD44E")
void Ins_WCVTF2(Exec *exc)
{
	int ratio = Current_Ratio(exc);
	exc->args--;
	int val = *exc->args;
	exc->args--;
	int idx = *exc->args;
	if (ratio != 0x10000 && ratio != 0)
		M(int *, exc->X, 8)[idx] = FixDiv16(val, ratio);
	else
		M(int *, exc->X, 8)[idx] = val;
}
#pragma code_seg(".text$008AD644")
void Ins_GETSCALE2(Exec *exc)
{
	char *x = exc->X;
	unsigned short v = M(unsigned short, x, 0xc);
	if (!M(char, x, 0xb6))
		v = (FixMul16(v * 2, Current_Ratio(exc)) + 1) >> 1;
	*exc->args = v;
	exc->args++;
}
#pragma code_seg(".text$008AD86D")
static void Skip_Code(Exec *exc)
{
	int op = exc->opcode;
	unsigned char *ip = exc->IP;
	if (op != 0x40) {
		if (op != 0x41) {
			if (op > 0xaf) {
				if (op > 0xb7) {
					if (op <= 0xbf)
						ip += op * 2 - 0x16e;
				} else
					ip += op - 0xaf;
			}
		} else
			ip += *ip * 2 + 1;
	} else
		ip += *ip + 1;
	exc->IP = ip;
}
#pragma code_seg(".text$008AD8B9")
void Ins_IF(Exec *exc)
{
	exc->args--;
	if (*exc->args == 0) {
		int n = 1;
		do {
			unsigned char *ip = exc->IP;
			int op = *ip++;
			exc->opcode = op;
			exc->IP = ip;
			switch (op) {
			case 0x1b:
				if (n == 1)
					n = 0;
				break;
			case 0x58:
				n++;
				break;
			case 0x59:
				n--;
				break;
			default:
				Skip_Code(exc);
			}
		} while (n);
	}
}
#pragma code_seg(".text$008AD8FF")
void Ins_ELSE(Exec *exc)
{
	int n = 1;
	do {
		unsigned char *ip = exc->IP;
		int op = *ip++;
		exc->opcode = op;
		exc->IP = ip;
		switch (op) {
		case 0x58:
			n++;
			break;
		case 0x59:
			n--;
			break;
		default:
			Skip_Code(exc);
		}
	} while (n);
}
struct IDef { int start; unsigned short len; unsigned char range; unsigned char opc; };
__declspec(noreturn) void Raise_8ab4ce(Exec *);
#pragma code_seg(".text$008AD70A")
void Ins_BINOP(Exec *exc)
{
	int *args = exc->args;
	int op = exc->opcode;
	int a, b, r;
	args--;
	b = *args;
	args--;
	a = *args;
	switch (op) {
	case 0x50: *args = a < b; args++; break;
	case 0x51: *args = a <= b; args++; break;
	case 0x52: *args = a > b; args++; break;
	case 0x53: *args = a >= b; args++; break;
	case 0x54: *args = a == b; args++; break;
	case 0x55: *args = a != b; args++; break;
	case 0x5a: r = a && b; *args = r; args++; break;
	case 0x5b: r = a || b; *args = r; args++; break;
	case 0x60: r = a + b; *args = r; args++; break;
	case 0x61: r = a - b; *args = r; args++; break;
	case 0x62: r = (a << 6) / b; *args = r; args++; break;
	case 0x63: r = FixMul6(a, b); *args = r; args++; break;
	case 0x8b: if (a < b) a = b; *args = a; args++; break;
	case 0x8c: if (a > b) a = b; *args = a; args++; break;
	}
	exc->args = args;
}
int Round_8ab5a6(Exec *, int, int);
#pragma code_seg(".text$008AD7F4")
void Ins_UNOP(Exec *exc)
{
	int *args = exc->args;
	int op = exc->opcode;
	int a;
	args--;
	a = *args;
	switch (op) {
	case 0x56:
	case 0x57:
		a = Round_8ab5a6(exc, a, 0) >> 6;
		if (op == 0x56)
			a++;
		a = ~a & 1;
		*args = a;
		args++;
		break;
	case 0x5c:
		*args = a == 0;
		args++;
		break;
	case 0x64:
		a = a > 0 ? a : -a;
		*args = a;
		args++;
		break;
	case 0x65:
		a = -a;
		*args = a;
		args++;
		break;
	case 0x66:
		a = a & -0x40;
		*args = a;
		args++;
		break;
	case 0x67:
		a = (a + 0x3f) & -0x40;
		*args = a;
		args++;
		break;
	}
	exc->args = args;
}
#pragma code_seg(".text$008ADD4E")
void Ins_FDEF(Exec *exc)
{
	char *x = exc->X;
	unsigned char *ip0;
	int op;
	unsigned short rng;
	exc->args--;
	FDef *def = M(FDef *, x, 0x90) + *exc->args;
	rng = M(unsigned char, x, 0xc9);
	def->range = rng;
	def->start = (int)exc->IP - M(int, x, 0x9c + rng * 4);
	ip0 = exc->IP;
	int *po = &exc->opcode;
	op = *exc->IP;
	*po = op;
	exc->IP++;
	while (op != 0x2d) {
		Skip_Code(exc);
		op = *exc->IP;
		*po = op;
		exc->IP++;
	}
	def->len = (unsigned short)exc->IP - (unsigned short)ip0 - 1;
}
#pragma code_seg(".text$008ADDAE")
void Ins_LOOPCALL(Exec *exc)
{
	exc->args--;
	FDef *def = M(FDef *, exc->X, 0x90) + *exc->args;
	int base = M(int, exc->X, 0x9c + def->range * 4);
	int beg = def->start + base;
	int end = def->len + def->start + base;
	exc->args--;
	short k = (short)*exc->args;
	ProcFn fn = exc->fn50;
	for (k--; k >= 0; k--)
		fn(exc, beg, end);
}
#pragma code_seg(".text$008ADE11")
static IDef *Look_Up_IDEF(Exec *exc, unsigned char op)
{
	IDef *d = M(IDef *, exc->X, 0x94);
	short n = M(short, exc->X, 0xca);
	for (n--; n >= 0; n--) {
		if (d->opc == op)
			return d;
		d++;
	}
	return 0;
}
#pragma code_seg(".text$008ADE3A")
void Ins_UNKNOWN(Exec *exc)
{
	IDef *d = Look_Up_IDEF(exc, (unsigned char)exc->opcode);
	if (!d)
		Raise_8ab4ce(exc);
	int base = M(int, exc->X, 0x9c + d->range * 4) + d->start;
	exc->fn50(exc, base, base + d->len);
}
#pragma code_seg(".text$008ADE78")
void Ins_IDEF(Exec *exc)
{
	unsigned char op;
	IDef *d;
	char *x;
	unsigned char *ip0;
	int rng, o;
	exc->args--;
	op = (unsigned char)*exc->args;
	d = Look_Up_IDEF(exc, op);
	x = exc->X;
	rng = M(unsigned char, x, 0xc9);
	int basep = M(int, x, 0x9c + rng * 4);
	ip0 = exc->IP;
	if (!d) {
		short *pn = &M(short, x, 0xca);
		d = M(IDef *, x, 0x94) + *pn;
		(*pn)++;
	}
	d->range = rng;
	d->opc = op;
	d->start = (int)exc->IP - basep;
	int *po = &exc->opcode;
	o = *exc->IP;
	*po = o;
	exc->IP++;
	while (o != 0x2d) {
		Skip_Code(exc);
		o = *exc->IP;
		*po = o;
		exc->IP++;
	}
	d->len = (unsigned short)exc->IP - (unsigned short)ip0 - 1;
}
// The DELTAP/DELTAC argument is a list of (exception, point) pairs sorted by ppem: a coarse binary search
// finds the start, then every pair for the current ppem moves its point by (magnitude << 6) >> deltaShift.
#pragma code_seg(".text$008ADF69")
static void Delta_Common(Exec *exc, MoveFn mv, short deltaBase, unsigned short deltaShift)
{
	int ppem, level, lo, mid, step, count;
	exc->args--;
	count = *exc->args << 1;
	exc->args -= count;
	ppem = M(unsigned short, exc->X, 0xc);
	if (!M(char, exc->X, 0xb6))
		ppem = (FixMul16(ppem * 2, Current_Ratio(exc)) + 1) >> 1;
	level = ppem - deltaBase;
	if (level >= 0x10 || level < 0)
		return;
	level <<= 4;
	lo = 0;
	step = count;
	while ((step = (step >> 1) & ~1) > 2) {
		mid = step + lo;
		if ((exc->args[mid] & ~0xf) < level)
			lo = mid;
	}
	for (; lo < count; lo += 2) {
		int arg = exc->args[lo];
		int key = arg & ~0xf;
		if (key == level) {
			int mag = arg & 0xf;
			mag -= (mag < 8 ? 8 : 7);
			mv(exc, exc->zp0, exc->args[lo + 1], (mag << 6) >> deltaShift);
		} else if (key > level)
			break;
	}
}
#pragma code_seg(".text$008AE036")
void Ins_DELTAP1(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, exc->move, M(short, gs, 0x2a), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE05A")
void Ins_DELTAP2(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, exc->move, (short)(M(short, gs, 0x2a) + 0x10), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE082")
void Ins_DELTAP3(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, exc->move, (short)(M(short, gs, 0x2a) + 0x20), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE0AA")
void Ins_DELTAC1(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, Move_CVT, M(short, gs, 0x2a), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE0D0")
void Ins_DELTAC2(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, Move_CVT, (short)(M(short, gs, 0x2a) + 0x10), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AE0FA")
void Ins_DELTAC3(Exec *exc)
{
	char *gs = exc->X + 0x58;
	Delta_Common(exc, Move_CVT, (short)(M(short, gs, 0x2a) + 0x20), M(unsigned short, gs, 0x2c));
}
#pragma code_seg(".text$008AD0E6")
// Moves a point by its distance to the reference point, measured along one of the 20 projection directions
// of a table: the one with the lowest sum of its own cost and the length of the line between the points along it.
void Ins_AlignRelFit(Exec *exc)
{
	HintGlobals *globals = (HintGlobals *)exc->X;
	exc->args--;
	int point = *exc->args;
	int savedProjX = (short)exc->projX;
	int savedProjY = (short)exc->projY;
	int savedDot = exc->fdotp;
	int dx = exc->zp1->curX[point] - exc->zp0->curX[exc->rp0];
	int dy = exc->zp1->curY[point] - exc->zp0->curY[exc->rp0];
	int negateY, negateX, swapped;
	if (dy < 0) {
		dy = -dy;
		negateY = 1;
	} else
		negateY = 0;
	if (dx < 0) {
		dx = -dx;
		negateX = 1;
	} else
		negateX = 0;
	if (dy > dx) {
		int t = dy;
		dy = dx;
		dx = t;
		swapped = 1;
	} else
		swapped = 0;

	// the wanted direction is perpendicular to the line between the two points
	Vec normal;
	Normalize(-dy, dx, &normal);
	int normalX = (short)normal.x;
	int normalY = (short)normal.y;
	int best = -1;
	int bestCost = 0x280;
	int *component = (int *)globals->directions;
	short *nextCost = globals->directionCosts;
	for (short i = 0; i < 20; i++) {
		int cost = *nextCost++;
		if (cost >= bestCost)
			break;
		exc->projX = (short)*component++;
		exc->projY = (short)*component++;
		int errorY = (short)exc->projY - normalY;
		int errorX = (short)exc->projX - normalX;
		if (errorX < 0)
			errorX = -errorX;
		if (errorY < 0)
			errorY = -errorY;
		int error;
		if (errorX > errorY)
			error = (errorY >> 1) + errorX;
		else
			error = (errorX >> 1) + errorY;
		if (error <= 0xc9107b7) {
			int distance = Project(exc, dx, dy);
			if (distance < 0)
				distance = -distance;
			int total = ((globals->scale_0x86 * distance) >> 6) + cost;
			if (total < bestCost) {
				bestCost = total;
				best = i;
			}
		}
	}

	int move = 0;
	if (best >= 0) {
		exc->projX = (short)globals->directions[best].x;
		exc->projY = (short)globals->directions[best].y;
		if (swapped) {
			int t = (short)exc->projY;
			exc->projY = exc->projX;
			exc->projX = t;
		}
		if (negateX)
			exc->projX = -exc->projX;
		if (negateY)
			exc->projY = -exc->projY;
		Compute_Funcs2(exc);
		move = Project(exc, exc->zp1->curX[exc->rp0] - exc->zp0->curX[point],
			exc->zp1->curY[exc->rp0] - exc->zp0->curY[point]);
	}
	Direct_Move(exc, exc->zp1, point, move);
	exc->projX = savedProjX;
	exc->projY = savedProjY;
	exc->fdotp = savedDot;
}
#pragma code_seg()
}
// submitted: alfrothull; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/TTInterp5.cpp
// merge-vas: 008AD0E6
