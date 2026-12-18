//@@block 0060A560
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct S1_0060A560 { void* vt; char* b; char* e; char* c; };
struct N1_0060A560 { N1_0060A560* next; N1_0060A560* prev; S1_0060A560 s; };
struct L1_0060A560 { N1_0060A560* head; };
__forceinline const int& max1_0060A560(const int& a, const int& b) { return a < b ? b : a; }
struct UV1_0060A560 {
    unsigned char* b; unsigned char* e; unsigned char* c;
    void insert(unsigned char* pos, unsigned n, const unsigned char& x);
    static __forceinline unsigned char* copy(unsigned char* f, unsigned char* l, unsigned char* r)
    {
        if (f == l) return r;
        int n = l - f;
        return (unsigned char*)memmove(r, f, n) + n;
    }
    __forceinline void erase(unsigned char* f, unsigned char* l) { e = copy(l, e, f); }
    __forceinline unsigned size() { return e - b; }
    __forceinline void resize(unsigned n, unsigned char x)
    {
        if (n < size()) erase(b + n, e);
        else insert(e, n - size(), x);
    }
};
struct R1_0060A560 {
    char p0[0x9c]; UV1_0060A560 grid; int width; int ac; int b0;
    void Parse(L1_0060A560& lines);
};
#pragma code_seg(".text$0060A560")
void R1_0060A560::Parse(L1_0060A560& lines)
{
    int col = 0;
    int w = 0;
    int cnt = 0;
    N1_0060A560* h = lines.head;
    N1_0060A560* n;
    for (n = h->next; n != h; n = n->next) ++cnt;
    ac = -1;
    b0 = -1;
    w = 0;
    h = lines.head;
    for (n = h->next; n != h; n = n->next)
    {
        w = max1_0060A560(w, n->s.e - n->s.b);
    }
    grid.resize(cnt * w, 0);
    width = w;
    if (grid.b != grid.e) memset(grid.b, 0, grid.e - grid.b);
    h = lines.head;
    int off = 0;
    int row = 0;
    for (n = h->next; n != h; n = n->next, ++row, off += w)
    {
        col = 0;
        char* e = n->s.e;
        for (char* p = n->s.b; p != e; ++p, ++col)
        {
            switch (*p)
            {
            case '/': grid.b[off + col] = 3; break;
            case '\\': grid.b[off + col] = 4; break;
            case 'F': grid.b[off + col] = 5; break;
            case 'R': grid.b[off + col] = 6; break;
            case '-': grid.b[off + col] = 1; break;
            case '|': grid.b[off + col] = 2; break;
            case '#': grid.b[off + col] = 7; break;
            case 'X': grid.b[off + col] = 8; break;
            case '<': b0 = row; break;
            case '^': ac = col; break;
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
