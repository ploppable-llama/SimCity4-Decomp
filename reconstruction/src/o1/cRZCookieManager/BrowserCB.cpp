// flags: o1
// f56: a method of the browser service's message helper (sEntry94 is src/o1/Entry94.cpp's; names inferred)
#include <string>
typedef unsigned int uint32_t;
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
template<int N, class R, class A, class B> struct V2 : Fill<N> { virtual R m(A, B) = 0; };

struct sEntry94
{
	sEntry94();    // 0x008F883E
	~sEntry94();   // 0x008F8875
	std::string s0;
	char rest[0x94 - 0xc];
};

class cB
{
public:
	virtual void s0();
	bool AddCookie(const std::string *s, int x);   // 0x008F8B5A
};

#pragma code_seg(".text$008F8B5A")
bool cB::AddCookie(const std::string *s, int x)
{
	if (s->size())
	{
		sEntry94 e;
		e.s0 = *s;
		if (((V2<14, bool, sEntry94 *, int> *)this)->m(&e, x))
		{
			bool r = ((V2<8, bool, sEntry94 *, int> *)this)->m(&e, x);
			return r;
		}
	}
	return false;
}
#pragma code_seg()
