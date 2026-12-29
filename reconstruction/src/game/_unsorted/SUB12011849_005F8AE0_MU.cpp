//@@block 005F8AE0
struct O388h_005F8AE0_005F8AE0 {
    virtual void v00_005F8AE0(); virtual void v04_005F8AE0(); virtual void v08_005F8AE0(); virtual void v0c_005F8AE0();
    virtual void v10_005F8AE0(); virtual void v14_005F8AE0(); virtual void v18_005F8AE0(); virtual void v1c_005F8AE0(); virtual void v20_005F8AE0();
    virtual void Notify(int msg, void *src, int arg);
};
struct B1_005F8AE0_005F8AE0 { virtual void a0_005F8AE0(); };
struct B2_005F8AE0_005F8AE0 { virtual bool GZOnKeyDown(int id, int x) = 0; };
struct T388h_005F8AE0_005F8AE0 : B1_005F8AE0_005F8AE0, B2_005F8AE0_005F8AE0 {
    O388h_005F8AE0_005F8AE0 *o;
    virtual bool GZOnKeyDown(int id, int x);
};
#pragma code_seg(".text$005F8AE0")
bool T388h_005F8AE0_005F8AE0::GZOnKeyDown(int id, int x)
{
    if (id == 0x1b)
        o->Notify(0xf, static_cast<B2_005F8AE0_005F8AE0 *>(this), -1);
    return true;
}
#pragma code_seg()
// submitted: wave7-c; model claude-opus-5-5
