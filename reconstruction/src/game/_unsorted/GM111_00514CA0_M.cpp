struct F111_00514CA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void *Find(int id); };
struct C111_00514CA0 {
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5(); virtual int Add(int a, void *t, int b);
    char pad_0x4[0x44 - 4]; F111_00514CA0 *f;
    int AddControllerFromTemplateName(int a, int id, int b);
};
#pragma code_seg(".text$00514CA0")
int C111_00514CA0::AddControllerFromTemplateName(int a, int id, int b)
{
    int r = 0;
    void *t = f->Find(id);
    if (t) r = Add(a, t, b);
    return r;
}
#pragma code_seg()
