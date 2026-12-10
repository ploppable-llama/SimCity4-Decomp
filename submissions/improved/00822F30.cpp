struct Tag_00822F30 { Tag_00822F30() {} };
struct V_00822F30 {
    int a, b, c, d, e;
    void R(int, int);
    void Assign(int first, int last, const Tag_00822F30 &);
    V_00822F30 &operator=(const V_00822F30 &x) { if (&x != this) Assign(x.a, x.b, Tag_00822F30()); return *this; }
    bool empty() const { return a == b; }
    int size() const { return b - a; }
};
struct B_00822F30 { int k; };
struct O_00822F30 : B_00822F30, V_00822F30 { };
struct W_00822F30 {
    char pad[0x70];
    V_00822F30 v0, v1, v2, v3;
    bool F(O_00822F30 *o);
};
#pragma code_seg(".text$00822F30")
bool W_00822F30::F(O_00822F30 *o)
{
    v0.R(0, -1);
    v1.R(0, -1);
    v2.R(0, -1);
    v3.R(0, -1);
    v0 = *(V_00822F30 *)o;
    o->R(0, -1);
    return v0.b - v0.a != 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft puts the vector in O at offset 0xc (pad[10] rounded) instead of the +4 base subobject, so assignment source and the final R call use the wrong address
// improves: 00822F30
