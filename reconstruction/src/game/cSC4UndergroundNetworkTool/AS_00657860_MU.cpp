//@@block 00657860
struct G223O_00657860_00657860 {
  virtual void v0_00657860();
  virtual void v1_00657860();
  virtual void v2_00657860();
  virtual void v3();
  virtual void v4();
  virtual void v5_00657860();
  virtual void v6_00657860();
  virtual void v7_00657860();
  virtual void v8_00657860();
  virtual void v9_00657860();
  virtual void v10_00657860();
  virtual void v11_00657860();
  virtual void v12_00657860();
  virtual void v13_00657860();
  virtual void v14_00657860();
  virtual void v15_00657860();
  virtual void v16_00657860();
  virtual void v17_00657860();
  virtual void v18_00657860();
  virtual void v19_00657860();
  virtual void v20_00657860();
  virtual void v21_00657860();
  virtual void v22_00657860();
  virtual unsigned M5c();
  virtual void v24_00657860();
  virtual void v25_00657860();
  virtual void v26_00657860();
  virtual void v27_00657860();
  virtual void v28_00657860();
  virtual void v29_00657860();
  virtual void v30_00657860();
  virtual void v31_00657860();
  virtual void v32_00657860();
  virtual void v33_00657860();
  virtual void v34_00657860();
  virtual void v35_00657860();
  virtual void v36_00657860();
  virtual void v37_00657860();
  virtual void v38_00657860();
  virtual void v39_00657860();
  virtual void v40_00657860();
  virtual void v41_00657860();
  virtual void v42_00657860();
  virtual void v43_00657860();
  virtual void v44_00657860();
  virtual void v45_00657860();
  virtual void v46_00657860();
  virtual void v47_00657860();
  virtual void v48_00657860();
  virtual void v49_00657860();
  virtual void v50_00657860();
  virtual void v51_00657860();
  virtual void v52_00657860();
  virtual void v53_00657860();
  virtual void v54_00657860();
  virtual void v55_00657860();
  virtual void v56_00657860();
  virtual void v57_00657860();
  virtual void v58_00657860();
  virtual void Mec(int *a, int *b);
};
struct G223Cell_00657860_00657860 {
    char pad_u1[0xc]; G223O_00657860_00657860 *o; char pad_0x10[0x53 - 0x10]; bool f53; char pad_u2[2]; bool f56; bool f57;
    char pad_0x58[0xa8 - 0x58]; int a[4]; int idx;
};
struct G223Sol_00657860_00657860 { unsigned v, b, c; };
struct G223Sat_00657860_00657860 { void Eq_0065FDB0(int a, int b); };
struct cSC4UndergroundNetworkTool_00657860 {
    char pad_u3[0x98]; G223Sol_00657860_00657860 *sb;
    char pad_0x9c[0x124 - 0x9c]; G223Sat_00657860_00657860 sat;
    G223Cell_00657860_00657860 *Get_00633220_00657860(unsigned id);
    void InsertNetworkSpecificConstraintsForCell(unsigned id);
};
#pragma code_seg(".text$00657860")
void cSC4UndergroundNetworkTool_00657860::InsertNetworkSpecificConstraintsForCell(unsigned id)
{
    G223Cell_00657860_00657860 *c = Get_00633220_00657860(id);
    if (!c || c->f53)
    {
        return;
    }
    unsigned v;
    if (c->f57)
    {
        v = sb[c->idx].v;
    }
    else
    {
        G223O_00657860_00657860 *o = c->o;
        if (!o)
        {
            return;
        }
        int t1, t2;
        v = o->M5c();
        c->o->Mec(&t1, &t2);
    }
    switch (v)
    {
        case 0:
        case 0x200:
        case 0x300:
        case 0x800:
        case 0xa00:
        case 0x1400:
        case 0x4b00:
        case 0x14e00:
        return;
    }
    int off = c->f56 ? 100000 : 0;
    int i = 0;
    int *p = &c->a[0];
    while (i < 3)
    {
        int x = off + c->a[(i + 1) & 3];
        int y = off + *p;
        if (y != x && y >= 0 && x >= 0)
        {
            sat.Eq_0065FDB0(y, x);
        }
        i = (i + 1);
        p++;
    }
}
#pragma code_seg()
