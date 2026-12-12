// 00660E80 Tool::OnKeyDown and the file-static custom-convention helper
// 00660E60 (node id arrives in esi), which only compiles that way next to
// its caller, so both live in this file.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct C2;
struct T { V16 V16 V1 V1 virtual void s34(C2 *, uint *, int *); };
struct C2 { V4 V1 V1 virtual T *s6(); };
struct C { V1 V1 V1 virtual C2 *s3(); };
struct Rule { char p[0xec]; int fec; int ff0; int ff4; int ff8; };
Rule *FUN_00625380(int n);
struct Tool {
    V16 V4 virtual void s20(uint, int, int); V4 V1 V1 virtual void EndInput();
    char p0[0x18]; C *f1c; char p1[0x10]; uint f30; char p2[0x18]; int f4c;
    char FUN_005fb190();
    char OnKeyDown(int key, uint mod);
};
#define TAIL { T *t = f1c->s3()->s6(); t->s34(f1c->s3(), &mod, &key); f30 = 0x501502f9; s20(mod, key, 0); return 1; }
__forceinline int RuleFec(int n) { Rule *r = FUN_00625380(n); return r == 0 ? n : r->fec; }
__forceinline int RuleFf4(int n) { Rule *r = FUN_00625380(n); return r == 0 ? n : r->ff4; }
__forceinline int RuleFf8(int n) { Rule *r = FUN_00625380(n); return r == 0 ? n : r->ff8; }
#pragma code_seg(".text$00660E60")
static __declspec(noinline) int RuleFf0(int n)
{
    Rule *r = FUN_00625380(n);
    return r == 0 ? n : r->ff0;
}
#pragma code_seg(".text$00660E80")
char Tool::OnKeyDown(int key, uint mod)
{
    if (FUN_005fb190())
    {
        switch (key)
        {
        case 0x1b:
            EndInput();
            return 1;
        case 0x23:
            f4c = RuleFf0(f4c);
            TAIL
        case 0x24:
            f4c = RuleFec(f4c);
            TAIL
        case 9:
            if (mod & 1)
                f4c = RuleFf4(f4c);
            else
                f4c = RuleFf8(f4c);
            TAIL
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// fixes-bug: f4c store was dead code after a goto
// improves: 00660E60 00660E80
