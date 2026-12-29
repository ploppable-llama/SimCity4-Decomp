// flags: o1
// f56: more small methods of the HTML window class (see src/o1/HtmlWindow*.cpp; offsets are those of the
// original object, names inferred).
typedef unsigned int uint32_t;
#include <string>

#define FLD(T, o) (*(T *)((char *)this + (o)))
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
template<int N, class R> struct V0 : Fill<N> { virtual R m() = 0; };
template<int N, class R, class A> struct V1 : Fill<N> { virtual R m(A) = 0; };
template<int N, class R, class A, class B> struct V2 : Fill<N> { virtual R m(A, B) = 0; };

class cIGZString;
struct cIGZUnk { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
template <class T> class cRefB
{
public:
	void Init(T *q);   // 0x004F20C0 (the constructor)
	T *p;
};
struct cLBItemX : public cIGZUnk { cLBItemX(const cIGZString &s); char d[0x10]; };   // 0x0040AE00
struct sMsgBlk { uint32_t id; void *o; void *m; int z; };

struct cURL { char data[0xc0]; cURL(int a); ~cURL(); };   // 0x00821C60, 0x008128A0
struct cObj148 { void F821E20(cURL *u); };   // 0x00821E20
struct cTimer { virtual ~cTimer(); };   // cRZCallbackTimer (dtor 0x00932AFE)
struct cCS { virtual ~cCS(); };   // cRZCriticalSection (dtor 0x00930B02)
struct cStr48 { ~cStr48(); };   // 0x00414250
struct cSubCtx { ~cSubCtx(); };   // 0x008FB68A
struct cHWBase { void Dtor(); };   // 0x0099E1A2
struct cBufI { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual const char *Data(); virtual unsigned Size(); };
struct cBufP { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual cBufI *Get(); };
struct cIfUnkD8 { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cHWPad { virtual void p0(); char d[0xd4]; };
struct cHWTop : public cHWPad, public cIfUnkD8 { cHWTop(); char d2[0x468 - 0xd8 - 4]; };   // ctor 0x008FBC38

class cHW
{
public:
	bool F8FBDE4(int a, int b);    // 0x008FBDE4
	bool SetBaseURL(int a);                // 0x008FBBB9
	bool F7(int a, int b);         // 0x008FBBF7
	void Dtor();                   // 0x008FB6B2
	bool GetDocument(std::string *out);     // 0x008FC0C5
	bool Shutdown();               // 0x008FA329
	virtual void s0();
};
struct cHWCallbackTarget : Fill<0x170 / 4> { virtual void vfn_0x170() = 0; };
unsigned GetClassID8FA317();   // 0x008FA317
void Thunk8FA31D(void *p);     // 0x008FA31D
cIfUnkD8 *CreateClass8FBDBD();   // 0x008FBDBD


#pragma code_seg(".text$008FA317")
unsigned GetClassID8FA317()
{
	return 0xAA12E5F5;
}

#pragma code_seg(".text$008FA31D")
void Thunk8FA31D(void *p)
{
	static_cast<cHWCallbackTarget *>(p)->vfn_0x170();
}

#pragma code_seg(".text$008FBBB9")
bool cHW::SetBaseURL(int a)
{
	cURL url(a);
	((cObj148 *)((char *)this + 0x148))->F821E20(&url);
	return true;
}

#pragma code_seg(".text$008FBBF7")
bool cHW::F7(int a, int b)
{
	cURL url(a);
	return ((V2<0x44 / 4, bool, cURL *, int> *)this)->m(&url, b);
}

#pragma code_seg(".text$008FC0C5")
bool cHW::GetDocument(std::string *out)
{
	cBufI *b = ((cBufP *)FLD(void *, 0x70))->Get();
	unsigned n = b->Size();
	const char *d = b->Data();
	out->assign(d, d + n);
	return true;
}

#pragma code_seg(".text$008FB6B2")
void cHW::Dtor()
{
	FLD(void *, 0) = (void *)0xACD0D8;
	FLD(void *, 0xd8) = (void *)0xACD050;
	FLD(void *, 0xdc) = (void *)0xACD040;
	Shutdown();
	((cURL *)((char *)this + 0x3a0))->~cURL();
	((cURL *)((char *)this + 0x2e0))->~cURL();
	((cURL *)((char *)this + 0x220))->~cURL();
	((cTimer *)((char *)this + 0x1dc))->cTimer::~cTimer();
	((cStr48 *)((char *)this + 0x16c))->~cStr48();
	((cCS *)((char *)this + 0x14c))->cCS::~cCS();
	((cSubCtx *)((char *)this + 0xe0))->~cSubCtx();
	((cHWBase *)this)->Dtor();
}

#pragma code_seg(".text$008FBDBD")
cIfUnkD8 *CreateClass8FBDBD()
{
	return new cHWTop;
}

#pragma code_seg()
