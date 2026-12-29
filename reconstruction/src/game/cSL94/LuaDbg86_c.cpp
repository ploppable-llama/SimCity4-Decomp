typedef unsigned int uint32_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
int FPUGetPrecision();       // 0x00892A0A
void FPUSetPrecision(int p); // 0x008929E0
struct cFPUGuard
{
	cFPUGuard() : prev(FPUGetPrecision()), changed(prev == 0)
	{
		if (changed)
			FPUSetPrecision(1);
	}
	~cFPUGuard()
	{
		if (changed)
			FPUSetPrecision(prev);
	}
	int prev;
	bool changed;
};
class cSL94 : public Fill<91>
{
public:
	virtual int S91(int a) = 0;
	virtual int S92(int a) = 0;
	virtual int S93(int a) = 0;
	virtual int CloneTag(int a);
};
#pragma code_seg(".text$008B8750")
int cSL94::CloneTag(int a)
{
	cFPUGuard guard;
	return S93(S91(a));
}
#pragma code_seg()
