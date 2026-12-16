// flags: eh
// STLport string with the node allocator, as the locale library uses it: the
// destructor gives blocks of up to 128 bytes back to the node free lists.
struct NodeObj181 { NodeObj181 *link; };
extern NodeObj181 *FreeList181[16];                    // 0x00BAC150
// codegen-only: throw() on Acquire/Release/delete (true: plain declarations), because
// the original's string destructor runs without resetting the EH state to -1, which cl
// only does when nothing called from the inlined destructor can throw (none of the three
// throw: two spin-lock helpers and operator delete).
struct NodeMutex181
{
    long flag;
    void Acquire() throw();                            // 0x009DCDB0
    void Release() throw();                            // 0x009DC730
};
extern NodeMutex181 NodeLock181;                       // 0x00BAC190
void __cdecl G84L_DelArr_005E5620(void *p) throw();    // operator delete

__forceinline void NodeDeallocate_009E35F0(void *p, unsigned n)
{
    if (n > 128)
        G84L_DelArr_005E5620(p);
    else {
        NodeObj181 **list = FreeList181 + ((n - 1) >> 3);
        NodeLock181.Acquire();
        ((NodeObj181 *)p)->link = *list;
        *list = (NodeObj181 *)p;
        NodeLock181.Release();
    }
}
__forceinline void Deallocate_009E35F0(char *p, unsigned n)
{
    if (p)
        NodeDeallocate_009E35F0(p, n);
}

struct NodeString_009E35F0
{
    char *start;
    char *finish;
    char *endOfStorage;
    NodeString_009E35F0();                             // 0x00408050
    ~NodeString_009E35F0() { Deallocate_009E35F0(start, endOfStorage - start); }
};

struct TrueType_009E35F0 { };
struct InIt_009E35F0 { void *buf; char c; bool eof; bool have; };   // TODO(layout): istreambuf_iterator<char>

bool __cdecl GetInteger_009E36C0(InIt_009E35F0 &first, InIt_009E35F0 &last, int base, int &val,
                                 int digits, bool negative, char separator,
                                 const NodeString_009E35F0 &grouping, const TrueType_009E35F0 &);

// Reads a decimal integer: base 10, no grouping, ' ' as separator.
#pragma code_seg(".text$009E35F0")
bool __cdecl GetDecimalInteger_009E35F0(InIt_009E35F0 &first, InIt_009E35F0 &last, int &val)
{
    NodeString_009E35F0 grouping;
    TrueType_009E35F0 isSigned;
    return GetInteger_009E36C0(first, last, 10, val, 0, false, ' ', grouping, isSigned);
}
#pragma code_seg()
// submitted: noratheexplora
