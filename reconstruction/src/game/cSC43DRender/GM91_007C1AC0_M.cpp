struct G91R_007C1AC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void S0(int f); virtual void S1(void *p); virtual void S2(); };
extern G91R_007C1AC0 *DAT_00b4e1ec;
struct G91Sub_007C1AC0 { void Fn_007D2750(); };
struct G91_007C1AC0 { char pad_0xad[0x98]; char cam[0x44]; int state; char pad_0xad2[0x11c - 0xdc - 4]; G91Sub_007C1AC0 *sub; void SetUICameraView(); };
#pragma code_seg(".text$007C1AC0")
void G91_007C1AC0::SetUICameraView()
{
    if (state != 3) {
        DAT_00b4e1ec->S0(1);
        DAT_00b4e1ec->S1(cam);
        DAT_00b4e1ec->S0(0);
        DAT_00b4e1ec->S2();
        sub->Fn_007D2750();
        state = 3;
    }
}
#pragma code_seg()
