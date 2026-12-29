struct G170X_R4_0074F0E0 { int l, t, r, b; G170X_R4_0074F0E0() {} G170X_R4_0074F0E0(const G170X_R4_0074F0E0 &o) { l = o.l; t = o.t; r = o.r; b = o.b; } };
struct G170X_Rec_0074F0E0 { char pad_0xad[0x14]; unsigned char flag; char pad_0x15[0x20 - 0x15]; int f20; G170X_R4_0074F0E0 rc; };
struct G170X_Node_0074F0E0 { char pad_0xad[0x14]; char data; };
struct G170X_Map_0074F0E0 { G170X_Node_0074F0E0 *head; void Find497520(G170X_Node_0074F0E0 **out, int *key); };
extern G170X_Map_0074F0E0 DAT_00b4bd58;
extern G170X_R4_0074F0E0 DAT_00b0d698;
struct G170X_T_0074F0E0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void Fn(int a, int b, G170X_R4_0074F0E0 *r, int c);
  void Sub74d730(char *d, G170X_Rec_0074F0E0 *r);
  bool ApplyBrush(int key, G170X_Rec_0074F0E0 *r);
};
#pragma code_seg(".text$0074F0E0")
bool G170X_T_0074F0E0::ApplyBrush(int key, G170X_Rec_0074F0E0 *r)
{
  r->rc = DAT_00b0d698;
  G170X_Node_0074F0E0 *it;
  DAT_00b4bd58.Find497520(&it, &key);
  if (it == DAT_00b4bd58.head) return false;
  Sub74d730(&it->data, r);
  if (r->flag && r->rc.l <= r->rc.r && r->rc.t <= r->rc.b)
    Fn(1, 1, &r->rc, r->f20);
  return true;
}
#pragma code_seg()
