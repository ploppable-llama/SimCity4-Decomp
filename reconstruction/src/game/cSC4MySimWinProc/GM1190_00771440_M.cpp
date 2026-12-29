//@@block 00771440
struct G162Msg_00771440 {
  virtual void d0();
  virtual void AddRef();
};
struct G162Ref_00771440 {
    G162Msg_00771440 *p;
    G162Ref_00771440(G162Msg_00771440 *o) { p = o; if (p) p->AddRef(); }
    G162Ref_00771440(const G162Ref_00771440 &o);
};
struct G162Ctl_00771440 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual G162Msg_00771440 *M3();
};
struct G162C_00771440 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual void d35();
  virtual void d36();
  virtual void M37(unsigned a, unsigned b, void *o);
};
struct G162W_00771440 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual G162C_00771440 *M35(unsigned id);
};
struct G162A_00771440 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual G162W_00771440 *M11();
};
struct G162Root_00771440 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual G162A_00771440 *M3();
};
struct G162Rel_00771440 { virtual void d0(); virtual void d1(); virtual void Release(); };
void __cdecl G162Set_009afcfe(G162W_00771440 *w, unsigned id, int a, int b);
struct cSC4MySimWinProc_00771440 {
    char pad_0xad[0x10]; G162Root_00771440 *root; char padx[4]; G162Rel_00771440 *f18; G162Ctl_00771440 *arr[1]; char pad_0x20[0x48 - 0x20]; int sel; char pad_0xad2[4]; int f50; int f54;
    void GetMsgs_0076f260(G162Ref_00771440 r);
    void Upd_00770740();
    void SetMySimSmallWindow();
};
#pragma code_seg(".text$00771440")
void cSC4MySimWinProc_00771440::SetMySimSmallWindow()
{
    G162W_00771440 *w1 = root->M3()->M11();
    G162W_00771440 *w = root->M3()->M11();
    G162Set_009afcfe(w, 0xca1f1d9c, 0, 0);
    G162Set_009afcfe(w, 0xea1f1e4d, 1, 0);
    G162Set_009afcfe(w, 0xaa1f1ec5, 0, 0);
    G162Set_009afcfe(w, 0xea1f1e5e, 0, 0);
    G162Set_009afcfe(w, 0x6a61e29f, 0, 0);
    G162Set_009afcfe(w, 0xabbaa2d3, 0, 0);
    G162C_00771440 *c = w1->M35(0xea1f1e4d);
    if (c) {
        G162Rel_00771440 **r = &f18;
        if (*r) { G162Rel_00771440 *o = *r; *r = 0; o->Release(); }
        c->M37(0xaa1f1eb5, 0xca1492a2, r);
    }
    G162Ctl_00771440 *ctl = arr[sel];
    GetMsgs_0076f260(G162Ref_00771440(ctl->M3()));
    Upd_00770740();
    f54 = 0;
    f50 = 1;
}
#pragma code_seg()



