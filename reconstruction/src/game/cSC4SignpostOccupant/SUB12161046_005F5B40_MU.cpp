struct U { int a[6]; };
void __fastcall B_005F5B40_005F5B40(int c, int e, U *p);
#pragma code_seg(".text$005F5B40")
void __fastcall B_005F5B40_005F5B40(int c, int e, U *p)
{
    p->a[3] = *(int *)(c - 0x47c);
    p->a[4] = *(int *)(c - 0x478);
    p->a[5] = *(int *)(c - 0x474);
    p->a[0] = *(int *)(c - 0x488);
    p->a[1] = *(int *)(c - 0x484);
    p->a[2] = *(int *)(c - 0x480);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
