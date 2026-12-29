//@@block 007EF7A0
void __cdecl FUN_0090cf63_007EF7A0(void *);
struct Buf_007EF7A0_007EF7A0 { void *p; int a, b; __forceinline ~Buf_007EF7A0_007EF7A0() { if (p) FUN_0090cf63_007EF7A0(p); } };
struct S14_007EF7A0_007EF7A0 { virtual ~S14_007EF7A0_007EF7A0() {} Buf_007EF7A0_007EF7A0 b; int c; };
struct V_007EF7A0_007EF7A0 { int obj; int pad; S14_007EF7A0_007EF7A0 A; S14_007EF7A0_007EF7A0 B; };
struct N2_007EF7A0 { N2_007EF7A0 *next; N2_007EF7A0 *prev; V_007EF7A0_007EF7A0 v; };
struct cSC4View3DWin_007EF7A0 {
    char pad[0x3dc];
    N2_007EF7A0 *head;
    void Fn_007e8e40_007EF7A0();
    void ClearCursorText(int a);
};
#pragma code_seg(".text$007EF7A0")
void cSC4View3DWin_007EF7A0::ClearCursorText(int a)
{
    N2_007EF7A0 *h = head;
    N2_007EF7A0 *n = h->next;
    if (n != h) {
        do {
            if (n->v.obj == a) {
                N2_007EF7A0 *q = n->next;
                N2_007EF7A0 *p = n->prev;
                p->next = q;
                q->prev = p;
                n->v.~V_007EF7A0_007EF7A0();
                FUN_0090cf63_007EF7A0(n);
                break;
            }
            n = n->next;
        } while (n != h);
    }
    Fn_007e8e40_007EF7A0();
}
#pragma code_seg()





