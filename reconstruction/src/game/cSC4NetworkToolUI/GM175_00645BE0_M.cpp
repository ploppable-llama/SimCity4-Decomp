#include <math.h>
struct G175_P_00645BE0 { int x, y; };
void G175_Del_00645BE0(void *p);
extern const float DAT_00aa90b4;
struct G175_V_00645BE0 {
	G175_P_00645BE0 *b, *e, *c;
	G175_V_00645BE0() { b = 0; e = 0; c = 0; }
	~G175_V_00645BE0() { if (b) G175_Del_00645BE0(b); }
};
struct G175_O_00645BE0 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22();
	virtual void Get(G175_V_00645BE0 *v);
};
struct cSC4NetworkToolUI_00645BE0 {
	char pad_0xad[0x14]; G175_O_00645BE0 *o;
	unsigned LastDragDirection();
};
#pragma code_seg(".text$00645BE0")
unsigned cSC4NetworkToolUI_00645BE0::LastDragDirection()
{
	G175_V_00645BE0 v;
	o->Get(&v);
	if ((unsigned)(v.e - v.b) < 3) return (unsigned)-1;
	int dx = v.e[-1].x - v.e[-3].x;
	int dy = v.e[-1].y - v.e[-3].y;
	if (dx == 0 && dy == 0) return (unsigned)-1;
	float f = (float)(atan2((double)dx, (double)-dy) * 1.2732395447351628 + DAT_00aa90b4);
	return *(unsigned *)&f & 7;
}
#pragma code_seg()
