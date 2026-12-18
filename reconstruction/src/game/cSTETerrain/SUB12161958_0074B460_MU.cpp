extern "C" void* __cdecl G1017n_memmove_0074B460(void*, const void*, unsigned);
__forceinline unsigned short* G1017n_Copy_0074B460(unsigned short* f, unsigned short* l, unsigned short* d)
{
    if (l != f) {
        unsigned n = (char*)l - (char*)f;
        d = (unsigned short*)((char*)G1017n_memmove_0074B460(d, f, n) + n);
    }
    return d;
}
struct G1017n_VS_0074B460 {
    unsigned short* b; unsigned short* e; unsigned short* c;
    void insert(unsigned short* pos, unsigned n, const unsigned short& x);
    __forceinline void erase(unsigned short* f, unsigned short* l) { e = G1017n_Copy_0074B460(l, e, f); }
    __forceinline unsigned size() const { return e - b; }
    __forceinline void resize(unsigned n, const unsigned short& x) {
        if (n < size()) erase(b + n, e);
        else insert(e, n - size(), x);
    }
    __forceinline unsigned short& operator[](unsigned i) { return b[i]; }
};
struct G1017n_Rnd_0074B460 { int Range(int lo, int hi); };
extern G1017n_Rnd_0074B460 g1017n_b4bc78_0074B460;
extern unsigned* g1017n_b4bc90_0074B460;
extern int g1017n_b4bc20_0074B460[5];   // family width per texture class
extern G1017n_VS_0074B460 g1017n_b4bc9c_0074B460[5];
#pragma code_seg(".text$0074B460")
void __cdecl G1017n_DetermineTextureFamilyMembers_0074B460()
{
    unsigned short zero = 0;
    for (int i = 0; i < 5; i++)
    {
        g1017n_b4bc20_0074B460[i] = 0x101 / g1017n_b4bc90_0074B460[i] + 1;
        int h = 0x101 / g1017n_b4bc90_0074B460[i] + 1;
        g1017n_b4bc9c_0074B460[i].resize(g1017n_b4bc20_0074B460[i] * h, zero);
        for (int j = 0; j < h; ++j)
        {
            int row = g1017n_b4bc20_0074B460[i] * j;
            for (int k = 0; k < g1017n_b4bc20_0074B460[i]; k++)
            {
                unsigned short r = (unsigned short)g1017n_b4bc78_0074B460.Range(0, 0xffff);
                g1017n_b4bc9c_0074B460[i][row + k] = r;
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
