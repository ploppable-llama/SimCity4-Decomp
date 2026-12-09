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
	long Init(T *q);   // 0x004F20C0 (the constructor)
	T *p;
};
struct cLBItemX : public cIGZUnk { cLBItemX(const cIGZString &s); char d[0x10]; };   // 0x0040AE00
struct sMsgBlk { uint32_t id; void *o; void *m; int z; };

class cHW
{
public:
	bool F771(const cIGZString *s);   // 0x008FB771
};

#pragma code_seg(".text$008FB771")
bool cHW::F771(const cIGZString *s)
{
    ((cRefB<cIGZUnk> *)&s)->Init(new cLBItemX(*s));
    cIGZUnk *msg = *(cIGZUnk **)&s;
    sMsgBlk blk;
    blk.z = 0;
    blk.id = 0xE4A85D91;
    blk.o = (char *)this - 0xd8;
    blk.m = msg;
    bool r = ((V2<0x244 / 4, bool, int, sMsgBlk *> *)((char *)this - 0xd8))->m(FLD(int, -0x8c), &blk);
    if (r && (FLD(uint32_t, 0xa8) & 0x20))
        ((V2<0x48 / 4, void, cIGZUnk *, int> *)this)->m(msg, 0);
    if (msg)
        msg->Release();
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: message block fields o/m never set (copied into a dead local, set after the return)
// improves: 008FB771
