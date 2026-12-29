// flags: o1
// Three small methods of one interface-holding class (vtable unknown; slot
// numbers 4, 5 and 7 from the call sites). The count is at +4.
// 0x0093FEEB: forwards three arguments to slot 4 with two zeros.
// 0x0093FF38 and 0x0093FFD4: decrement the count at +4 and call slot 7 or
// slot 5 with 1 when it reaches zero.
typedef int int32_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };

struct cAdRefA : Fill<4>
{
	virtual unsigned int Slot4(int a, int b, int c, int d, int e) = 0;
};
struct cAdRefB : cAdRefA
{
	virtual void Slot5(int) = 0;
	virtual void Slot6() = 0;
	virtual void Slot7(int) = 0;
};
class cAdRef : public cAdRefB
{
public:
	unsigned int Forward3(int a, int b, int c);   // 0x0093FEEB
	unsigned int Release();                       // 0x0093FF38
	unsigned int DecSlot5();                       // 0x0093FFD4
	int32_t refCount;                              // +4
};

#pragma code_seg(".text$0093FEEB")
unsigned int cAdRef::Forward3(int a, int b, int c)
{
	return Slot4(a, b, c, 0, 0);
}

#pragma code_seg(".text$0093FF38")
unsigned int cAdRef::Release()
{
	if (--refCount != 0)
	{
		return refCount;
	}
	Slot7(1);
	return 0;
}

#pragma code_seg(".text$0093FFD4")
unsigned int cAdRef::DecSlot5()
{
	if (--refCount > 0)
	{
		return refCount;
	}
	Slot5(1);
	return 0;
}

#pragma code_seg()
