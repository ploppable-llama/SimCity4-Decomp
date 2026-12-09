// flags: o1
// Creation of a child window object from a class id and attachment to its parent (names inferred).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

template <class T, unsigned iid, unsigned srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
protected:
	T *srv;
};
class cISvcB : public Fill<0x80 / 4> { public: virtual unsigned m80(unsigned id) = 0; };

struct RectP { unsigned a, b, c, d; };

// the window being configured (slots by offset)
class cIWinZ : public Fill<0xdc / 4>
{
public:
	virtual void mdc(unsigned a, unsigned b, unsigned c, unsigned d);
	virtual void sE0(); virtual void sE4(); virtual void sE8(); virtual void sEC(); virtual void sF0(); virtual void sF4();
	virtual void sF8(); virtual void sFC();
	virtual void m100(unsigned v);
	virtual void s104(); virtual void s108(); virtual void s10c();
	virtual void m110(unsigned a, unsigned b);
	virtual void s114(); virtual void s118(); virtual void s11c(); virtual void s120(); virtual void s124(); virtual void s128();
	virtual void s12c(); virtual void s130(); virtual void s134(); virtual void s138(); virtual void s13c(); virtual void s140();
	virtual void s144(); virtual void s148(); virtual void s14c(); virtual void s150(); virtual void s154(); virtual void s158();
	virtual void s15c(); virtual void s160(); virtual void s164(); virtual void s168(); virtual void s16c(); virtual void s170();
	virtual void s174(); virtual void s178(); virtual void s17c(); virtual void s180(); virtual void s184(); virtual void s188();
	virtual void s18c(); virtual void s190(); virtual void s194(); virtual void s198(); virtual void s19c(); virtual void s1a0();
	virtual void s1a4();
	virtual void m1a8(unsigned v);
};
class cIObjZ : public cIGZUnknown
{
public:
	virtual cIWinZ *GetWin();   // 3
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void m20(unsigned v);
	virtual void s9(); virtual void s10(); virtual void s11();
	virtual void m30(unsigned v);
	virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
	virtual void m48(unsigned v);
};
class cITop : public Fill<0x5c / 4> { public: virtual void m5c(cIWinZ *w); };
class cIParent : public Fill<0x18 / 4>
{
public:
	virtual cITop *m18();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12();
	virtual bool m38(cIWinZ *w);
	virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
	virtual bool m4c(unsigned v);
};

struct SubZ
{
	char pad[0xd8];
	bool f9999BA(unsigned a, bool b, bool c, RectP *r);
};

#pragma code_seg(".text$009999BA")
bool SubZ::f9999BA(unsigned a, bool b, bool c, RectP *r)
{
	cIParent *w = (cIParent *)((char *)this - 0xd8);
	if (w->m4c(a))
		return false;
	cIObjZ *obj;
	if (GZCOM()->GetClassObject(0xc2afa76e, 0xc2afa76f, (void **)&obj))
	{
		cIWinZ *win = obj->GetWin();
		win->m100(a);
		win->mdc(r->a, r->b, r->c, r->d);
		cRZSysServPtrGame<cISvcB, 0x22C2EB1F, 0xC2C2EB0F> svc;
		unsigned x = (cISvcB *)svc ? ((cISvcB *)svc)->m80(0xbb5b2ec6) : 0;
		unsigned short y = (cISvcB *)svc ? ((cISvcB *)svc)->m80(0xbb5b2ec7) : 0;
		win->m110(0x800, 0);
		win->m1a8(x);
		obj->m20(y);
		obj->m48(b);
		obj->m30(c);
		if (!w->m38(win))
		{
			w->m18()->m5c(win);
			obj->Release();
			obj = 0;
			return false;
		}
		obj->Release();
		obj = 0;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
