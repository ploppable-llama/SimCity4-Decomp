struct A86_00661FC0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(int x); virtual bool V5(); };
struct B86_00661FC0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void V41(unsigned id); virtual void b0(); virtual void b1(); virtual void V44(int x); };
struct S86_00661FC0 { void F_005FB2D0(int x); };
struct cSC4ViewInputControlNetworkTool_00661FC0 { virtual void v0(); char pad_0x4[0x1c-4]; B86_00661FC0 *b; char pad_0xad[0x20]; A86_00661FC0 *a; S86_00661FC0 s; bool OnMouseExit(); void F_005FB150(); };
#pragma code_seg(".text$00661FC0")
bool cSC4ViewInputControlNetworkTool_00661FC0::OnMouseExit()
{
    F_005FB150();
    A86_00661FC0 * c_14 = *(A86_00661FC0 * *)&a;
    if (c_14 && c_14->V5())
    {
        a->V4(0);
    }
    s.F_005FB2D0(0);
    b->V41(0xe9c87f80);
    b->V44(0);
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4ViewInputControlNetworkTool/PRM_00661FC0_M.cpp
