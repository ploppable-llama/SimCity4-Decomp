struct St_0045F130 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void W1(int);
    virtual void W2(int);
    virtual void W3(int);
    virtual void v10(); virtual void v11();
    virtual void W4(int);
};
St_0045F130 *__cdecl F5d9fd0_0045F130(St_0045F130 *s, unsigned char c);
struct T0045F130_0045F130 {
    int p0; unsigned char b4; char pad_0xad[7];
    int f0c, f10, f14, f18, n1, n2, f24, f28, f2c, f30; int **f34;
    bool Write(St_0045F130 *s);
};
#pragma code_seg(".text$0045F130")
bool T0045F130_0045F130::Write(St_0045F130 *s)
{
    s->W1(1);
    F5d9fd0_0045F130(s, b4);
    s->W3(f0c);
    s->W3(f10);
    s->W2(f14);
    s->W2(f18);
    s->W2(n1);
    s->W2(n2);
    s->W4(f24);
    s->W4(f28);
    s->W4(f2c);
    s->W4(f30);
    for (int i = 0; i < n1; i++)
        for (int j = 0; j < n2; j++)
            s->W4(f34[i * 3][j]);
    return true;
}
#pragma code_seg()
