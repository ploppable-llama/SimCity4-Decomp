struct G166A_Base_006E3770 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual bool Get(unsigned id, float *out);
};
struct G166A_Reg_006E3770 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual bool Has(unsigned id);
};
extern G166A_Reg_006E3770 *DAT_00b43da0;
extern float DAT_00b49bc4;
struct G166A_Sim_006E3770 : G166A_Base_006E3770 {
    char pad_0x4[0x228 - 4];
    float base;
    bool GetCurrentOccupantEfficiency(unsigned id, float *out);
};
#pragma code_seg(".text$006E3770")
bool G166A_Sim_006E3770::GetCurrentOccupantEfficiency(unsigned id, float *out)
{
    if (DAT_00b43da0->Has(id)) {
        *out = base;
        float f = 0.0f;
        if (Get(id, &f)) {
            *out = f * *out;
            return true;
        }
    }
    *out = DAT_00b49bc4;
    return false;
}
#pragma code_seg()
