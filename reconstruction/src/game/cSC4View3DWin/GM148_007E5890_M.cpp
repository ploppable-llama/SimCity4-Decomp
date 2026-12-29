struct G148_R_007E5890;
struct G148_Q_007E5890 { virtual bool QI(unsigned id, void** out); };
struct G148_R_007E5890 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Rel(); virtual G148_Q_007E5890* Get(); };
struct G148_P_007E5890 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual bool Pick(int x,int y,int z,G148_R_007E5890** r); };
struct cSC4View3DWin_007E5890 {
    char pad_0xad[0xf4];
    G148_P_007E5890* pk;
    bool PickOccupant(int x, int y, void** out);
};
#pragma code_seg(".text$007E5890")
bool cSC4View3DWin_007E5890::PickOccupant(int x, int y, void** out)
{
    bool ok = false;
    *out = 0;
    if (pk) {
        G148_R_007E5890* r = 0;
        if (pk->Pick(x, y, 0, &r)) {
            void* q;
            G148_Q_007E5890* g = r->Get();
            if (g && g->QI(0x26bb767e, &q)) {
                *out = q;
                ok = true;
            }
            r->Rel();
        }
    }
    return ok;
}
#pragma code_seg()
