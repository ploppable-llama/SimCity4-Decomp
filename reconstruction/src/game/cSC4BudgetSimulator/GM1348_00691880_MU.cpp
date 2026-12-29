//@@block 00691880
struct G170L_E_00691880 { int a, b, id, d, e, f, g, h; };
struct G170L_V_00691880 { G170L_E_00691880 *b, *e, *c; };
void __cdecl G170L_Free90cf63_00691880(void *p);
struct G170L_B_00691880 {
  virtual void v0_00691880(); virtual void v1_00691880(); virtual void v2_00691880(); virtual void v3(); virtual void v4(); virtual void v5_00691880(); virtual void v6_00691880(); virtual void v7_00691880();
  virtual void v8_00691880(); virtual void v9_00691880(); virtual void v10_00691880(); virtual void v11_00691880(); virtual void v12_00691880(); virtual void v13_00691880(); virtual void v14_00691880(); virtual void v15_00691880();
  virtual void v16_00691880(); virtual void v17_00691880(); virtual void v18_00691880(); virtual void v19_00691880(); virtual void v20_00691880(); virtual void v21_00691880(); virtual void v22_00691880(); virtual void v23_00691880();
  virtual void v24_00691880(); virtual void v25_00691880(); virtual void v26_00691880(); virtual void v27_00691880(); virtual void v28_00691880(); virtual void v29_00691880(); virtual void v30_00691880(); virtual void v31_00691880();
  virtual void v32_00691880(); virtual void v33_00691880(); virtual void v34_00691880(); virtual void v35_00691880(); virtual void v36_00691880(); virtual void v37_00691880(); virtual void v38_00691880(); virtual void v39_00691880();
  virtual void v40_00691880(); virtual void v41_00691880(); virtual void v42_00691880(); virtual void v43_00691880(); virtual void v44_00691880(); virtual void v45_00691880(); virtual void v46_00691880(); virtual void v47_00691880();
  virtual void v48_00691880(); virtual void v49_00691880();
  virtual bool Get(int id, G170L_V_00691880 *out);
  bool GetBudgetItemForPurpose(int key, int id, G170L_E_00691880 *out);
};
#pragma code_seg(".text$00691880")
bool G170L_B_00691880::GetBudgetItemForPurpose(int key, int id, G170L_E_00691880 *out)
{
  G170L_V_00691880 v;
  v.b = 0; v.e = 0; v.c = 0;
  if (Get(key, &v)) {
    for (G170L_E_00691880 *p = v.b; p != v.e; p++) {
      if (p->id == id) {
        *out = *p;
        if (v.b) G170L_Free90cf63_00691880(v.b);
        return true;
      }
    }
  }
  if (v.b) G170L_Free90cf63_00691880(v.b);
  return false;
}
#pragma code_seg()




