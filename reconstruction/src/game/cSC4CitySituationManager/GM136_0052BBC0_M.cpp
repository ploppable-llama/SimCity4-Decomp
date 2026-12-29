struct G136Vec_0052BBC0 { int* b; int* e; };
struct G136A_0052BBC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();  virtual G136Vec_0052BBC0* G40(); virtual bool G44(); };
struct G136B_0052BBC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();  virtual void Post(unsigned); };
struct cSC4CitySituationManager_0052BBC0 {
    char pad_u1[0x9f4];
    G136A_0052BBC0* a9f4;
    char pad_0x9f8[0xa4c - 0x9f8];
    G136B_0052BBC0* a4c;
    char pad_0xa50[0xa60 - 0xa50];
    unsigned a60;
    int Sub_0052AD00(int);
    void Sub_00524D80(unsigned, G136A_0052BBC0*, unsigned);
    bool ChooseNextTarget();
};
#pragma code_seg(".text$0052BBC0")
bool cSC4CitySituationManager_0052BBC0::ChooseNextTarget()
{
    bool r = false;
    if (a9f4) {
        if (a9f4->G44()) {
            G136Vec_0052BBC0* v = a9f4->G40();
            unsigned n = (unsigned)(v->e - v->b);
            a60++;
            if (a60 < n) {
                r = Sub_0052AD00(1) != 0;
                if (r) a4c->Post(0x2c22d924);
                Sub_00524D80(0xac083d7d, a9f4, a60);
            }
        }
    }
    return r;
}
#pragma code_seg()
