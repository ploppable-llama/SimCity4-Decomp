struct G192G_00657BE0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual unsigned char V33();
};
struct G192X_00657BE0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void V21(void *a, int b, int c);
};
struct G192Sb_00657BE0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void V17(int a, int b);
};
struct G192E_00657BE0 {
  virtual void v0();
  virtual void v1();
  virtual void Rel();
  virtual void v3();
  virtual void V4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual G192G_00657BE0 *V48();
  G192Sb_00657BE0 sub;
};
struct G192N_00657BE0 { G192N_00657BE0 *next, *prev; G192E_00657BE0 *e; };
void __cdecl G192Fr_0090CF63(void *p);
struct G192T_00657BE0 {
  char pad_0xad0[0x48]; G192X_00657BE0 *f48;
  char pad_0x4c[0x208-0x4c]; int f208;
  char pad_0x20c[0x384-0x20c]; G192N_00657BE0 *l384, *l388;
  void F625580();
  void ClearCellPreviews();
};
#pragma code_seg(".text$00657BE0")
void G192T_00657BE0::ClearCellPreviews()
{
  G192N_00657BE0 *h = l384;
  for (G192N_00657BE0 *n = h->next; n != h; n = n->next) {
    G192E_00657BE0 *e = n->e;
    e->sub.V17(0, 0);
    if (f48 && (e->V48()->V33() & 1))
      f48->V21(&e->sub, 0, f208);
    e->V4();
    e->Rel();
  }
  G192N_00657BE0 *p = l384->next;
  while (p != l384) {
    G192N_00657BE0 *t = p;
    p = p->next;
    G192Fr_0090CF63(t);
  }
  l384->next = l384;
  l384->prev = l384;
  G192N_00657BE0 *h2 = l388;
  for (G192N_00657BE0 *n = h2->next; n != h2; n = n->next) {
    G192E_00657BE0 *e = n->e;
    e->sub.V17(0, 0);
    e->Rel();
  }
  p = l388->next;
  while (p != l388) {
    G192N_00657BE0 *t = p;
    p = p->next;
    G192Fr_0090CF63(t);
  }
  l388->next = l388;
  l388->prev = l388;
  F625580();
}
#pragma code_seg()
