struct TrueTag_461210 {};
void* __cdecl RZSTLAlloc_461210(unsigned n);
void __cdecl RZSTLFree_461210(void* p);
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
unsigned char* __cdecl CopyAux_461210(const unsigned char* f, const unsigned char* l, unsigned char* r, const TrueTag_461210&);
struct Proxy_461210 { unsigned char* data; };
struct VecUC_461210 {
    unsigned char* start; unsigned char* finish; Proxy_461210 eos;
    VecUC_461210& operator=(const VecUC_461210& x);
};
__forceinline unsigned char* Copy_461210(const unsigned char* f, const unsigned char* l, unsigned char* r)
{
    if (l != f) memmove(r, f, l - f);
    return r + (l - f);
}
__forceinline unsigned char* UCopy_461210(const unsigned char* f, const unsigned char* l, unsigned char* r)
{
    return CopyAux_461210(f, l, r, TrueTag_461210());
}
__forceinline unsigned char* AllocCopy_461210(unsigned n, const unsigned char* f, const unsigned char* l)
{
    unsigned char* r = n != 0 ? (unsigned char*)RZSTLAlloc_461210(n) : 0;
    UCopy_461210(f, l, r);
    return r;
}
#pragma code_seg(".text$00461210")
VecUC_461210& VecUC_461210::operator=(const VecUC_461210& x)
{
    if (&x != this)
    {
        const unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos.data - start))
        {
            unsigned char* tmp = AllocCopy_461210(xlen, x.start, x.finish);
            if (start)
                RZSTLFree_461210(start);
            start = tmp;
            eos.data = start + xlen;
        }
        else if ((unsigned)(finish - start) >= xlen)
        {
            Copy_461210(x.start, x.finish, start);
        }
        else
        {
            Copy_461210(x.start, x.start + (finish - start), start);
            UCopy_461210(x.start + (finish - start), x.finish, finish);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: vector<uchar>::operator= rewritten from asm; best draft returned before setting finish/eos in the realloc branch (dead code) and is generator junk
// improves: 00461210
