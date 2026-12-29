//@@block 005D15E0
struct S111_005D15E0;
struct O111_005D15E0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual bool Fn(S111_005D15E0 *s); };
struct P111_005D15E0 { virtual void p0(); int x; };
struct S111_005D15E0 { virtual void s0(); bool flag; bool GetGZSerializable(O111_005D15E0 *o); };
struct E111_005D15E0 : P111_005D15E0, S111_005D15E0 { };
#pragma code_seg(".text$005D15E0")
bool S111_005D15E0::GetGZSerializable(O111_005D15E0 *o)
{
    flag = flag && o->Fn((E111_005D15E0 *)((char *)this - 8));
    return flag;
}
#pragma code_seg()





