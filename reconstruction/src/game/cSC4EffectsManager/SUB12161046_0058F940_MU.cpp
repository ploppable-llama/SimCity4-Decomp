struct G33O_0058F940 { virtual void v0_0058F940(); virtual void v1_0058F940(); virtual void v2_0058F940(); virtual void v3(); virtual void v4(); virtual void v5_0058F940(); virtual void v6_0058F940(); virtual void v7_0058F940(); virtual void Rel(); };
void __cdecl Free90CF63_0058F940(void *p);
__forceinline void G33Des_0058F940(G33O_0058F940 **f, G33O_0058F940 **l, char *) { for (; f != l; ++f) if (*f) (*f)->Rel(); }
struct G33V_0058F940 { G33O_0058F940 **first, **last; void Clr(); };
#pragma code_seg(".text$0058F940")
void G33V_0058F940::Clr()
{
    char t;
    G33Des_0058F940(first, last, &t);
    if (first) Free90CF63_0058F940(first);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
