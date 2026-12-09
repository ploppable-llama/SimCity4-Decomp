extern char PTR_00aa2854[];
extern char PTR_00aa2808[];
struct gm12TB { int Release(); };
void __fastcall FUN_00801810(unsigned *p);
#pragma code_seg(".text$005D5300")
void __fastcall FUN_005d5300(unsigned *p)
{
    *p = (unsigned)PTR_00aa2854;
    *(char **)(*(int *)(p[1] + 4) + 4 + (int)p) = PTR_00aa2808;
    *(int *)(*(int *)(p[1] + 4) + (int)p) = *(int *)(p[1] + 4) - 0x270;
    if ((gm12TB *)p[0x1c] != 0) {
        ((gm12TB *)p[0x1c])->Release();
        p[0x1c] = 0;
    }
    if ((gm12TB *)p[0x83] != 0) {
        ((gm12TB *)p[0x83])->Release();
        p[0x83] = 0;
    }
    FUN_00801810(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
