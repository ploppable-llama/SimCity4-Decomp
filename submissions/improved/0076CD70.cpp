struct Tag76 { Tag76() {} };
struct Pad76 { virtual void f(); };
struct Vec76
{
    int *b, *e, *c;
    int extra;
    void Assign(int *f, int *l, const Tag76 &t);   // 0x00408A70
    Vec76 &operator=(const Vec76 &x)
    {
        if (&x != this)
            Assign(x.b, x.e, Tag76());
        return *this;
    }
};
struct Hold76 : Pad76, Vec76 {};
struct E76
{
    int a, b, c, d;
    char e, f, g;
    int h;
    Hold76 w;
    char k;
};

#pragma code_seg(".text$0076CD70")
void Fill76(E76 *first, E76 *last, const E76 &v)
{
    for (; first != last; ++first)
        *first = v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: copied from an uninitialised pointer; it is fill() of a 0x30-byte struct
// improves: 0076CD70
