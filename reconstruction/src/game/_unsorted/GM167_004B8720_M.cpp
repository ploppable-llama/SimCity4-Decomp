struct G167W_4B8720_004B8720 { void *Find(int a, int b); void Sel(void *p, int f); };
struct G167P_4B8720_004B8720 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();
  virtual G167W_4B8720_004B8720 *Get(); };
struct G167E_4B8720_004B8720 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();
  virtual int Mode(); };
extern G167E_4B8720_004B8720 *DAT_00b43dc4;
struct G167V_4B8720_004B8720 {
    char pad_0xad[0x30]; G167P_4B8720_004B8720 *m30; int pad2; int m38;
    bool OnMouseDownL(int a, int b, int c);
};
#pragma code_seg(".text$004B8720")
#pragma code_seg(".text$004B8720")
bool G167V_4B8720_004B8720::OnMouseDownL(int a, int b, int c)
{
    if (!DAT_00b43dc4) return false;
    if (DAT_00b43dc4->Mode() != 1) return false;
    m38 = 0;
    if (m30) { G167W_4B8720_004B8720 *w = m30->Get(); if (w) { void *p = w->Find(a, b); if (p) { w->Sel(p, 2); m38 = (int)p; return true; } } }
    return false;
}
#pragma code_seg()
