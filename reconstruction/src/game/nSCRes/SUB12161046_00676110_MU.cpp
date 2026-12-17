struct VB1_676110_00676110 { int x; };
struct VB2_676110_00676110 { virtual void v0_00676110(); };
struct T676110_00676110;
struct Stack676110_00676110 {
    T676110_00676110 **first;
    T676110_00676110 **last;
    bool empty() const { return first == last; }
    T676110_00676110 *back() const { return last[-1]; }
    void pop_back() { --last; }
};
struct P676110_00676110 : virtual VB1_676110_00676110, virtual VB2_676110_00676110 {
    virtual void p0_00676110();
    int pad_0x8[10];
    Stack676110_00676110 blocks;
};
struct T676110_00676110 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(VB2_676110_00676110 *); };
extern void ctor676110_00676110(void *, const char *);
extern void __stdcall throw676110_00676110(void *, void *);
extern char Dat676110_00676110[];
#pragma code_seg(".text$00676110")
void __stdcall F676110_00676110(int, P676110_00676110 *p)
{
    if (p->blocks.empty())
    {
        char buf[28];
        ctor676110_00676110(buf, "Not inside a block!");
        throw676110_00676110(buf, Dat676110_00676110);
    }
    p->blocks.back()->e(p);
    p->blocks.pop_back();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
