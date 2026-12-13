// flags: o1
// Layout code of a window class (names inferred, offsets only).
#include "gzcom.h"

class PObjA
{
public:
	virtual void s0();
	virtual void s4();
	virtual void s8();
	virtual void sc();
	virtual void s10();
	virtual void s14();
	virtual void s18();
	virtual void s1c();
	virtual void s20();
	virtual void s24();
	virtual void s28();
	virtual void s2c();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3c();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4c();
	virtual void s50();
	virtual void s54();
	virtual void s58();
	virtual void s5c();
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void s6c();
	virtual void s70();
	virtual void s74();
	virtual void s78();
	virtual void s7c();
	virtual void s80();
	virtual void s84();
	virtual void s88();
	virtual void s8c();
	virtual void s90();
	virtual void s94();
	virtual void s98();
	virtual void s9c();
	virtual void sa0();
	virtual int ma4();
	virtual int ma8();
	virtual void sac();
	virtual void sb0();
	virtual void sb4();
	virtual void sb8();
	virtual void sbc();
	virtual void sc0();
	virtual void sc4();
	virtual void sc8();
	virtual void scc();
	virtual void sd0();
	virtual void sd4();
	virtual void sd8();
	virtual void sdc();
	virtual void se0();
	virtual void se4();
	virtual void se8();
	virtual void sec();
	virtual void sf0();
	virtual void mf4(int a, int *b, int *c);
};
class QObjB
{
public:
	virtual void s0();
	virtual void s4();
	virtual void s8();
	virtual void sc();
	virtual void s10();
	virtual void s14();
	virtual void s18();
	virtual void s1c();
	virtual void *m20();
	virtual void s24();
	virtual void s28();
	virtual void s2c();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3c();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4c();
	virtual void s50();
	virtual void s54();
	virtual void s58();
	virtual void s5c();
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void s6c();
	virtual void s70();
	virtual void s74();
	virtual void s78();
	virtual void s7c();
	virtual void s80();
	virtual void s84();
	virtual void s88();
	virtual void s8c();
	virtual void s90();
	virtual void s94();
	virtual void s98();
	virtual void s9c();
	virtual void sa0();
	virtual void sa4();
	virtual void sa8();
	virtual void sac();
	virtual void sb0();
	virtual void sb4();
	virtual void sb8();
	virtual void sbc();
	virtual void sc0();
	virtual void sc4();
	virtual void sc8();
	virtual void scc();
	virtual void sd0();
	virtual void sd4();
	virtual void sd8();
	virtual void sdc();
	virtual void se0();
	virtual void se4();
	virtual void se8();
	virtual void sec();
	virtual void mf0(int a, int b, int *c, int *d);
	virtual void sf4();
	virtual void sf8();
	virtual void sfc();
	virtual void s100();
	virtual void s104();
	virtual void s108();
	virtual void s10c();
	virtual void s110();
	virtual void m114(int *a, int *b);
};
class EmbI
{
public:
	virtual void s0();
	virtual void s4();
	virtual void s8();
	virtual void sc();
	virtual void s10();
	virtual void s14();
	virtual void s18();
	virtual void s1c();
	virtual void s20();
	virtual void s24();
	virtual void s28();
	virtual void s2c();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3c();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4c();
	virtual void s50();
	virtual void s54();
	virtual void s58();
	virtual void s5c();
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void s6c();
	virtual void s70();
	virtual void s74();
	virtual void s78();
	virtual void s7c();
	virtual void s80();
	virtual void s84();
	virtual void s88();
	virtual void s8c();
	virtual void s90();
	virtual void s94();
	virtual void s98();
	virtual void s9c();
	virtual void sa0();
	virtual void sa4();
	virtual int ma8();
	virtual void sac();
	virtual void sb0();
	virtual void sb4();
	virtual void sb8();
	virtual void sbc();
	virtual void sc0();
	virtual void sc4();
	virtual void sc8();
	virtual void scc();
	virtual void md0(int a);
	virtual void sd4();
	virtual void sd8();
	virtual void sdc();
	virtual void me0(int a, int b);
};
class WinI
{
public:
	virtual void s0();
	virtual void s4();
	virtual void s8();
	virtual void sc();
	virtual void s10();
	virtual void s14();
	virtual void s18();
	virtual void m1c(void *a);
	virtual void s20();
	virtual void s24();
	virtual void s28();
	virtual void s2c();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3c();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4c();
	virtual void m50();
	char pad[0x50 - 4];
	int m50v;
	char pad2[0x2bc - 0x54];
	PObjA *p;
	QObjB *q;
	int m2c4;
	PObjA *GetP() { return p; }
	QObjB *GetQ() { return q; }
	void f99412D();
};

#define EMB ((EmbI *)((char *)this + 8))
#pragma code_seg(".text$0099412D")
void WinI::f99412D()
{
    int c, d, e;
    PObjA *pp = p;
    if (pp)
    {
        QObjB *qq = q;
        if (qq)
        {
            int b, a;
            void *r = qq->m20();
            if (r)
                m1c(r);
            q->m114(&a, &b);
            q->mf0(a, b, &c, &d);
            if (c > p->ma4())
            {
                c = p->ma4();
            }
            if (d > p->ma8())
            {
                d = p->ma8();
            }
            p->mf4(m50v, &c, &d);
            EMB->me0(c, d);
        }
        else
        {
            int f = 2; e = 2;
            pp->mf4(m50v, &e, &f);
            EMB->me0(e, f);
        }
    }
    else
    {
        EMB->me0(2, 2);
    }
    m50();
    if (m2c4 != 0x14)
    {
        EMB->md0(EMB->ma8() + 2);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0099412D
// cleaner: drops the volatile of the best draft; e at function scope
