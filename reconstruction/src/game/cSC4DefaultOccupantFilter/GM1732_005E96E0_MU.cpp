//@@block 005E96E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DefaultOccupantFilter_VT_005E96E0 {        // vtable 00a87fc0, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSC4OccupantTypesFilter_005E96E0();   // +0x8
    virtual int IsOccupantIncluded_005E96E0(int);   // +0xc
    virtual int DoMessage(int);   // +0x10
    virtual int IsPropertyHolderIncluded_005E96E0(int);   // +0x14
    virtual int slot6_005E96E0(int);   // +0x18
};
// ---- end generated types ----
struct G117J_H_005E96E0 { virtual void v0_005E96E0(); virtual void v1_005E96E0(); virtual void v2_005E96E0(); virtual bool Has(unsigned id); };
bool __cdecl Get005fd390_005E96E0(G117J_H_005E96E0 *h, unsigned id, bool *out);
struct G117J_005E96E0_005E96E0 { bool IsPropertyHolderIncluded(G117J_H_005E96E0 *h); };
#pragma code_seg(".text$005E96E0")
bool G117J_005E96E0_005E96E0::IsPropertyHolderIncluded(G117J_H_005E96E0 *h)
{
    if (h->Has(0x49512a09))
    {
        return false;
    }
    else
    {
        bool f;
        if ((f = h->Has(0x8a15f1bd)))
        {
            return false;
        }
        bool f_s1 = false;
        Get005fd390_005E96E0(h, 0xcaa45670, &f_s1);
        return f_s1 ? false : true;
    }
}
#pragma code_seg()
