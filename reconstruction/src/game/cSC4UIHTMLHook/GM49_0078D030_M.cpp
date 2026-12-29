struct G49O_0078D030 { virtual void s0(); virtual void s1(); virtual void F(); };
struct G49B_0078D030 { int a; G49O_0078D030 *p; bool Shutdown(); };
#pragma code_seg(".text$0078D030")
bool G49B_0078D030::Shutdown()
{
    G49O_0078D030 *q = p;
    if (q) { p = 0; q->F(); }
    return true;
}
#pragma code_seg()
