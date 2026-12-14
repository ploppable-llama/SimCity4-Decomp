struct W678 { int v; W678() {} W678(int p) : v(p) {} W678(const W678 &o) : v(o.v) {} };
struct R678 { W678 a; W678 b; };
struct Q678;
void __cdecl FUN_00676f00(R678 *r, W678 a, W678 b, unsigned *px, unsigned x, int z);
struct Q678 { int *hdr; void M(W678 a, W678 b);
  __forceinline void EraseKey(unsigned &x) { R678 r; W678 wa; wa.v = (int)hdr; W678 wb; wb.v = hdr[2]; FUN_00676f00(&r, wb, wa, &x, x, 0); M(r.a, r.b); }
  __forceinline R678 ER(unsigned &x) { R678 r; W678 wa; wa.v = (int)hdr; W678 wb; wb.v = hdr[2]; FUN_00676f00(&r, wb, wa, &x, x, 0); return r; }
};
struct O678 { char pad[0x5c]; Q678 q; void F(unsigned x); };
#pragma code_seg(".text$00678AB0")
void O678::F(unsigned x)
{
    Q678 *q = (Q678 *)((char *)this - 0x5c);
    R678 r = q->ER(x);
    q->M(r.a, r.b);
}
#pragma code_seg()
// submitted: noratheexplora
