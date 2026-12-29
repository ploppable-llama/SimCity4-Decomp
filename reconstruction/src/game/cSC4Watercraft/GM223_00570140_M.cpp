struct G223St_00570140 { int a; int id; };
struct G223R_00570140 {
  virtual void v0();
  virtual void v1();
  virtual void Release();
};
struct cSC4Watercraft_00570140 {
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
  virtual void M78(unsigned a, int b);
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
  virtual void v48();
  virtual void v49();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v70();
  virtual void v71();
  virtual void v72();
  virtual void v73();
  virtual void v74();
  virtual void v75();
  virtual void v76();
  virtual void M134(int a);
  char pad_0x4[0x280 - 4];
  G223R_00570140 *f280;
  cSC4Watercraft_00570140 *f284;
  bool f288, f289;
  void Tow_00567E80();
  void Sw_0056F700();
  bool Base_0050E3F0(G223St_00570140 *s);
  bool HandleExitState(G223St_00570140 *s);
};
#pragma code_seg(".text$00570140")
bool cSC4Watercraft_00570140::HandleExitState(G223St_00570140 *s)
{
    if (s) {
        switch (s->id) {
        case 0x10:
            M134(1);
            Tow_00567E80();
            break;
        case 0x4b:
            M78(0x10000000, 0);
            f289 = false;
            break;
        case 0x4d:
            M78(0x10000000, 0);
            if (f284) {
                G223R_00570140 *t = f284->f280;
                if (t) { f284->f280 = 0; t->Release(); }
                if (f284) { cSC4Watercraft_00570140 *u = f284; f284 = 0; ((G223R_00570140*)u)->Release(); }
            }
            break;
        case 0x4a:
            f288 = false;
            Sw_0056F700();
            break;
        }
    }
    return Base_0050E3F0(s);
}
#pragma code_seg()
