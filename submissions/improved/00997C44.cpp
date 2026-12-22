// flags: o1
// f36: message/glyph hash table class (vtable 0xADC128), getters and dtor.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

struct IM
{
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct LB { void push(IM *const &); };
VS(25, void, (IM *))
struct VS4o : Fill<4> { virtual bool s4() = 0; };
struct Obj { bool f997C44(IM *); };
#pragma code_seg(".text$00997C44")
bool Obj::f997C44(IM *p)
{
    IM *original = p;
    if (!original)
    {
        return false;
    }
    void *q = 0;
    IM *item = original;
    if (!item->QI(0xa2ed067f, &q))
    {
        return false;
    }
    ((VS25 *)this)->s25(item);
    if (!((VS4o *)item)->s4())
    {
        return false;
    }
    ((LB *)&FLD(char, 0x74))->push(original);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00997C44
