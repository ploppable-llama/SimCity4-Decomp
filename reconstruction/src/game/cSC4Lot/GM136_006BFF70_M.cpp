struct G136P_006BFF70 { unsigned x, y; };
struct cSC4Lot_006BFF70;
struct G136N_006BFF70 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
    G136N_006BFF70* Ctor_006BFB20();
    void Init_006BFAC0(cSC4Lot_006BFF70*);
};
struct G136M_006BFF70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();  virtual void Q(int, G136P_006BFF70*, G136P_006BFF70*, G136N_006BFF70*, int); };
extern char DAT_00b43d0c[];
void* __cdecl New_005E55E0(unsigned n);
struct cSC4Lot_006BFF70 {
    char pad_0xad[0x20];
    unsigned char c0, c1, c2, c3;
    void GetLotOccupants(int a);
};
#pragma code_seg(".text$006BFF70")
void cSC4Lot_006BFF70::GetLotOccupants(int a)
{
    G136P_006BFF70 b, c;
    b.x = c0; b.y = c1; c.x = c2; c.y = c3;
    void* m = New_005E55E0(0x38);
    G136N_006BFF70* n;
    if (m) n = ((G136N_006BFF70*)m)->Ctor_006BFB20(); else n = 0;
    n->AddRef();
    n->Init_006BFAC0(this);
    (*(G136M_006BFF70**)DAT_00b43d0c)->Q(a, &b, &c, n, -1);
    n->Release();
}
#pragma code_seg()
