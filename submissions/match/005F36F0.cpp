#include <string.h>
#include <new>
struct cRZFixedHeap { virtual void* Alloc(); virtual void Free(void* p); };
extern cRZFixedHeap* gFixedHeaps[9];
extern "C" void* __cdecl malloc(unsigned int);
inline void* PoolAlloc(unsigned bytes)
{
    unsigned size = bytes + 4;
    unsigned* p;
    unsigned k = 0;
    for (unsigned cap = 8; k < 9; ++k, cap += cap) {
        if (size <= cap) {
            p = (unsigned*)gFixedHeaps[k]->Alloc();
            *p = (k << 24) | size;
            return p + 1;
        }
    }
    p = (unsigned*)malloc(size);
    *p = size | 0x80000000;
    return p + 1;
}
struct cSC4IdVectorBase {
    unsigned* b; unsigned* e; unsigned* cap;
    cSC4IdVectorBase(unsigned n) : b(0), e(0), cap(0)
    {
        b = (unsigned*)PoolAlloc(n * 4);
        e = b;
        cap = b + n;
    }
};
inline void* CopyTrivial(const void* first, const void* last, void* result)
{
    return (last == first) ? result :
        ((char*)memmove(result, first, ((const char*)last - (const char*)first))) + ((const char*)last - (const char*)first);
}
struct cSC4IdVector : cSC4IdVectorBase {
    cSC4IdVector(const cSC4IdVector& o) : cSC4IdVectorBase(o.e - o.b)
    {
        e = (unsigned*)CopyTrivial(o.b, o.e, b);
    }
};
struct cSC4PoolList {
    cSC4IdVector ids;
    short value;
};
// @place 005F36F0 ?UninitCopy@@YAPAUcSC4PoolList@@PAU1@00@Z
cSC4PoolList* UninitCopy(cSC4PoolList* first, cSC4PoolList* last, cSC4PoolList* result)
{
    cSC4PoolList* cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) cSC4PoolList(*first);
    return cur;
}
// submitted: noratheexplora
