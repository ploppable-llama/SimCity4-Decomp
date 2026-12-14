#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ { V16 V16 V4 V4 V4 V1 V1 virtual void Unlock(int); };
struct Msg { V4 virtual unsigned Type(); V4 virtual int A9(); V4 virtual int B14(); virtual int C15(); V1 V1 V1 virtual int D19(); V4 virtual int E24(); V4 V1 V1 V1 virtual Occ* F32(); };
struct Clk { V4 V4 virtual unsigned Now(); };
extern Clk* g_b43d5c;
struct Dev { void DoIdle(int); void Ctor(int); void UpdPop(Occ*, int, bool); };
struct GDL { char p0[0x38]; int f38; char p3c[0xd0 - 0x3c]; unsigned fd0; unsigned fd4; char Recv(Msg* m); };
__forceinline bool IsMid(unsigned char t) { return t >= 2 && t < 4; }
#pragma code_seg(".text$006B7030")
char GDL::Recv(Msg* m) {
#define d ((Dev*)((char*)this - 4))
	switch (m->Type()) {
	case 0x66956814: {
		d->DoIdle(5);
		unsigned v = fd0;
		if (v != 0 && v < g_b43d5c->Now() - fd4) return 0;
		break;
	}
	case 0x7699455:
		d->Ctor(m->C15());
		return 1;
	case 0x6695681a:
		d->DoIdle(m->D19());
		return 1;
	case 0xe8bda2e7: {
		Occ* o = m->F32();
		int a = m->A9();
		int b = m->B14();
		int c = m->D19();
		if (m->E24() == f38 && IsMid((unsigned char)b) != IsMid((unsigned char)a)) {
			if (c == 0) o->Unlock(1);
			else d->UpdPop(o, c, IsMid((unsigned char)b));
		}
		return 1;
	}
	}
	return 1;
}
#undef d
#pragma code_seg()
// submitted: noratheexplora
