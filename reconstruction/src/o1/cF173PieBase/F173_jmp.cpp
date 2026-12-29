// flags: o1
// Derived-class overrides of the cGZWinPie family that only forward to the base
// class (names inferred): Shutdown to cGZWinPie::Shutdown (0x009B5990) and
// Refresh to cGZWinPie::Refresh (0x009B2431).
#include <stddef.h>
#include "gzcom.h"

class cF173Canvas;
class cF173PieBase
{
public:
	virtual void S0();
	bool ShutdownBase();   // 0x009B5990
	void RefreshBase(cF173Canvas *c);   // 0x009B2431
	bool Shutdown();   // 0x009B621D
	void RefreshF(cF173Canvas *c);   // 0x009B2935
};

#pragma code_seg(".text$009B621D")
bool cF173PieBase::Shutdown()
{
	return ShutdownBase();
}

#pragma code_seg(".text$009B2935")
void cF173PieBase::RefreshF(cF173Canvas *c)
{
	RefreshBase(c);
}
#pragma code_seg()
