struct G57_00579150S_00579150 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void V(int a, int b, int c, int d, int e); };
struct G57_00579150 { int pad[7]; G57_00579150S_00579150 s; int AttemptDisasterStart(int a, int b); };
#pragma code_seg(".text$00579150")
int G57_00579150::AttemptDisasterStart(int a, int b)
{
    s.V(a, b, 0, 0, 0);
    return 0;
}
#pragma code_seg()
