struct G251T_005E1B30 { int d[6]; };
struct G251V_005E1B30 {
    G251T_005E1B30 *b;
    G251T_005E1B30 *e;
    void F(unsigned n, const G251T_005E1B30 *v);
    void resize(unsigned n);
};
struct T6 { int a, b, c, d, e, f; };
struct V6 { void F(unsigned n, const T6 &v); void resize(unsigned n); };
#pragma code_seg(".text$005E1B90")
void V6::resize(unsigned n)
{
    F(n, T6());
}
#pragma code_seg()
// submitted: noratheexplora
