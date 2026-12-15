// flags: o1
// Window-creation helpers (name inferred): each fetches a window-object factory
// from GZCOM or builds the default one, then configures it.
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

struct WinW : Fill<0xdc / 4>
{
	virtual void mdc(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual void se0(); virtual void se4(); virtual void se8(); virtual void sec();
	virtual void sf0(); virtual void sf4(); virtual void sf8(); virtual void sfc();
	virtual void m100(uint32_t a);
	virtual void s104(); virtual void s108(); virtual void s10c(); virtual void s110(); virtual void s114();
	virtual void s118(); virtual void s11c(); virtual void s120(); virtual void s124();
	virtual void m128(uint32_t a);
};

class cBase0
{
public:
	virtual void Unused0();
	uint8_t pad[0xd4];
};
class cBase1
{
public:
	virtual void Unused0();
	uint8_t pad[0x120];
};
class cIObjD
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual void s10();
	virtual void m14(uint32_t a);
	virtual void m18(uint32_t a);
	virtual void s1c();
	virtual void m20(uint32_t a);
	virtual void s24();
	virtual void m28(uint32_t a);
	virtual void s2c();
	virtual void m30(uint32_t a);
};
class cObjD : public cBase0, public cIObjD
{
public:
	cObjD();   // 0x009C3836
	uint8_t pad2[0x124 - 0xdc];
};
class cHostD
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual void *Get14(uint32_t id);
	virtual void v6();
	virtual uint32_t Get1C(uint32_t id, uint32_t x);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual uint32_t Get80(uint32_t id);
	cIObjD *Make99701E(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
};
#pragma code_seg(".text$0099701E")
cIObjD *cHostD::Make99701E(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    cIObjD *o = 0;
    if (!GZCOM()->GetClassObject(0x21325208, 0x21325207, (void **)&o))
    {
        o = new cObjD;
        o->AddRef();
    }
    o->GetWin()->m100(a);
    o->m28(b);
    if (b == 1)
        o->m30(Get1C(0x88963EC1, 0));
    else
        o->m30(Get1C(0xA8963EC4, 0));
    o->m18(c);
    o->m20(d);
    o->m14(e);
    return o;
}
#pragma code_seg()
// submitted: noratheexplora
