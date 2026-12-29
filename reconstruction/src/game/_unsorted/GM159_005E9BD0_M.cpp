struct G159_O_005E9BD0 { virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); };
struct G159_I_005E9BD0 { virtual int vfn_0x0(); virtual int vfn_0x4(); virtual int vfn_0x8(); virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c(); virtual int vfn_0x20(); virtual int vfn_0x24(); virtual int vfn_0x28(); virtual int vfn_0x2c();  virtual unsigned Mask(); virtual int vfn_0x34(); virtual int vfn_0x38(); };
struct G159_Q_005E9BD0 { virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); };
struct G159_F_005E9BD0 {
    int pad[3]; unsigned f0c;
    bool IsOccupantIncluded(G159_Q_005E9BD0* o);
};
struct G159_X_005E9BD0 : G159_O_005E9BD0 { };
#pragma code_seg(".text$005E9BD0")
bool G159_F_005E9BD0::IsOccupantIncluded(G159_Q_005E9BD0* o)
{
    G159_I_005E9BD0* p = 0;
    if (o->QI(0xa821ef94, (void**)&p)) {
        bool r = (f0c & p->Mask()) != 0;
        if (p) ((G159_O_005E9BD0*)p)->Release();
        return r;
    }
    if (p) ((G159_O_005E9BD0*)p)->Release();
    return false;
}
#pragma code_seg()
