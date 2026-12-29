#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Sa_006C95E0 { V4(s) V1(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_006C95E0 { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006C95E0 { Sb_006C95E0 *p; void F_00411870(); };
Sa_006C95E0 *__cdecl GetSrv_8793EC();
extern Sb_006C95E0 *g_B207E4;
#define GETA(G) if (!G) { Hold_006C95E0 hd; hd.p = 0; Sa_006C95E0 *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870(); }
struct B_006C95E0 { V1(b0) V1(b1) virtual void Release(); V4(bx) V1(by) V1(bz) virtual unsigned Val(); };
struct U_006C95E0 { virtual bool Qi(unsigned id, B_006C95E0 **out); V1(u1) virtual void Release(); };
struct Nd_006C95E0 { Nd_006C95E0 *next, *prev; U_006C95E0 *val; };
struct L_006C95E0 { Nd_006C95E0 *h; void Dtor_00413e60(); };
struct V3_006C95E0 { float x, y, z; };
struct Q_006C95E0 { V1(a0) virtual void AddRef(); V16(b) V16(c) V1(d0) V1(d1) V1(d2) virtual bool Find(L_006C95E0 *l, V3_006C95E0 *a, V3_006C95E0 *b, unsigned id, int n); };
extern Q_006C95E0 *g_B43D0C;
struct S_006C95E0 {
	char pad_0xad[0x28];
	Q_006C95E0 *q;
	B_006C95E0 *GetFoundationByPosition(unsigned k, float x, float z);
};
#pragma code_seg(".text$006C95E0")
B_006C95E0 *S_006C95E0::GetFoundationByPosition(unsigned k, float x, float z)
{
	B_006C95E0 *found = 0;
	L_006C95E0 l; l.h = 0;
	GETA(g_B207E4)
	Nd_006C95E0 *n = (Nd_006C95E0 *)g_B207E4->Alloc(0xc);
	n->next = n; n->prev = n;
	l.h = n;
	V3_006C95E0 mn, mx;
	mx.x = x - 0.05f;
	mx.y = -3.4028234663852886e+38f;
	mn.y = 3.4028234663852886e+38f;
	mx.z = z + 0.05f;
	mn.x = mx.x;
	mn.z = mx.z;
	if (!q) {
		q = g_B43D0C;
		q->AddRef();
	}
	if (q->Find(&l, &mx, &mn, 0x68fd0c69, -1)) {
		Nd_006C95E0 *head = l.h;
		Nd_006C95E0 *e = head->next;
		if (e != head) {
			do {
				U_006C95E0 *u = e->val;
				B_006C95E0 *o = 0;
				if (!found && u->Qi(0xc8fce101, &o)) {
					if (o->Val() == k)
						found = o;
					o->Release();
				}
				u->Release();
				e = e->next;
			} while (e != head);
		}
	}
	l.Dtor_00413e60();
	Nd_006C95E0 *h = l.h;
	GETA(g_B207E4)
	g_B207E4->Free(h);
	return found;
}
#pragma code_seg()

