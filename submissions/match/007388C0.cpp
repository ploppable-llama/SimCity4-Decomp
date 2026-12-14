//@@block 007388C0
// 007388C0: free a decal id (pool free-list push, inline Pool<T>::Free)
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx<N>); };
template<> struct Fill<0> { virtual void f(Idx<0>); };
struct E24 { int link; int ids[8]; };
struct E30 { char p[0x2c]; unsigned id; };
struct Eb4 { int link; char p[8]; char sub[0xb4 - 0xc]; };
struct SubArr { E30 *arr; void Drop(unsigned k); };   // 0x736210
template <class T> struct Pool {
    T *arr; int x, y; unsigned head, tail;
    __forceinline void Free(unsigned id)
    {
        if (arr[id].link == -1)
        {
            arr[id].link = 0;
            if (tail != 0xffffffff)
                arr[tail].link = id;
            else
                head = id;
            tail = id;
        }
    }
};
struct TS_007388C0 : Fill<14> {
    virtual void Hide(int id);   // 0x3c
    char p4[0x15 - 4]; bool b15; char p16[0x98 - 0x16];
    Pool<Eb4> a98;
    SubArr sub; char pb0[0xc0 - 0xb0];
    Pool<E24> c0;
    void SDSRemove(unsigned id, void *p);   // 0x7382e0
    void Redisplay(unsigned id);   // 0x737d40
    void FUN_007388c0(unsigned id);
};
#pragma code_seg(".text$007388C0")
void TS_007388C0::FUN_007388c0(unsigned id)
{
    if (id == 0xffffffff)
        return;
    if (id & 0x80000000)
    {
        unsigned k = id & 0x7fffffff;
        id = sub.arr[k].id;
        sub.Drop(k);
        if (id & 0x80000000)
        {
            id &= 0x7fffffff;
            E24 *e = &c0.arr[id];
            for (int i = 0; i < 8; i++)
                Hide(e->ids[i]);
            c0.Free(id);
            return;
        }
    }
    if (!b15)
    {
        SDSRemove(id, a98.arr[id].sub);
        Redisplay(id);
    }
    a98.Free(id);
}
#pragma code_seg()


// submitted: wave20-c; model claude-opus-5-5
// improves: 007388C0
// submitted: noratheexplora
