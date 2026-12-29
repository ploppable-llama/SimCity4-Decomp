void *operator_new_00812AA0_006E0B80(unsigned n);
struct Tag1735_0B80_006E0B80 {};
inline void *operator new(unsigned int n, Tag1735_0B80_006E0B80) { return operator_new_00812AA0_006E0B80(n); }
struct cRZMessage2Standard_006E0B80 {
    virtual void v0_006E0B80(); virtual int AddRef(); virtual int Release(); virtual void v3(); virtual void v4();
    virtual void SetType(unsigned t);
    virtual void v6_006E0B80(); virtual void v7_006E0B80(); virtual void v8_006E0B80(); virtual void v9_006E0B80(); virtual void v10_006E0B80();
    virtual void v11_006E0B80(); virtual void v12_006E0B80(); virtual void v13_006E0B80(); virtual void v14_006E0B80(); virtual void v15_006E0B80();
    virtual void v16_006E0B80(); virtual void v17_006E0B80(); virtual void v18_006E0B80(); virtual void v19_006E0B80(); virtual void v20_006E0B80();
    virtual void v21_006E0B80(); virtual void v22_006E0B80(); virtual void v23_006E0B80(); virtual void v24_006E0B80(); virtual void v25_006E0B80();
    virtual void v26_006E0B80(); virtual void v27_006E0B80(); virtual void v28_006E0B80(); virtual void v29_006E0B80(); virtual void v30_006E0B80();
    virtual void v31_006E0B80(); virtual void v32_006E0B80();
    virtual void SetIGZUnknown(void* p);
    char pad_0xad[0x28];
    cRZMessage2Standard_006E0B80();
};
struct IMsgSrv1735_0B80_006E0B80 { virtual void v0_006E0B80(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void v3(); virtual bool MessageSend(cRZMessage2Standard_006E0B80* m, int x); };
struct cSC4ProtSim1735_0B80_006E0B80 { void FUN_006f6250_006E0B80(void* occ); };
struct cSC4Police1735_0B80_006E0B80 {
    virtual void v0_006E0B80(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void v3(); virtual void v4(); virtual void vfn_0x14();
    virtual void v6_006E0B80(); virtual void v7_006E0B80(); virtual void v8_006E0B80(); virtual void v9_006E0B80(); virtual void v10_006E0B80(); virtual void v11_006E0B80();
    virtual void v12_006E0B80(); virtual void v13_006E0B80(); virtual void v14_006E0B80(); virtual void v15_006E0B80(); virtual void v16_006E0B80(); virtual void v17_006E0B80();
    virtual void v18_006E0B80(); virtual void v19_006E0B80(); virtual void v20_006E0B80(); virtual void v21_006E0B80();
    virtual bool IsCovered(void* occ);
};
struct cSC4PoliceSub1735_0B80_006E0B80 : public cSC4ProtSim1735_0B80_006E0B80 {
    char pad_0xad[0x68];
    IMsgSrv1735_0B80_006E0B80* msg;
    void DoOccupantChanged(void* occ);
};
#pragma code_seg(".text$006E0B80")
void cSC4PoliceSub1735_0B80_006E0B80::DoOccupantChanged(void* occ)
{
    FUN_006f6250_006E0B80(occ);
    cSC4Police1735_0B80_006E0B80* full = (cSC4Police1735_0B80_006E0B80*)((char*)this - 8);
    if (full->IsCovered(occ))
    {
        Tag1735_0B80_006E0B80 t;
        cRZMessage2Standard_006E0B80* m = new (t) cRZMessage2Standard_006E0B80;
        if (m)
            m->AddRef();
        m->SetType(0xa949569a);
        m->SetIGZUnknown(full);
        msg->MessageSend(m, 0);
        m->Release();
    }
}
#pragma code_seg()
