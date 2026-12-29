// flags: o1
// Lazy service acquisition of a window-like object (names inferred).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class cISrcU;
class cIGZServiceC1085722;
template <class T, unsigned iid, unsigned srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();     // 0x004D7BB0
	~cRZSysServPtrGame();    // 0x004D7B60
	operator T *() const { return srv; }
protected:
	T *srv;
};
struct RefH { cISrcU *p; RefH &Assign5447B0(cISrcU *q); };
cISrcU *GetSvc913BC3();

struct LazySvc : Fill<0x1c / 4>
{
	virtual void m1c(bool a);
	char pad_0x4[0x28 - 4];
	char b28, b29;
	char pad_0xad2[2];
	RefH r2c, r30;
	bool Init();
};

#pragma code_seg(".text$009939C1")
bool LazySvc::Init()
{
	if (!b28)
	{
		b28 = 1;
		cRZSysServPtrGame<cIGZServiceC1085722, 0xC1085722, 0x64063387> sp;
		r2c.Assign5447B0((cISrcU *)(cIGZServiceC1085722 *)sp);
		r30.Assign5447B0(GetSvc913BC3());
		if (b29)
		{
			b29 = 0;
			m1c(true);
		}
	}
	return true;
}
#pragma code_seg()
