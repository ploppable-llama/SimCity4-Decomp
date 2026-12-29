struct cSC4DisasterInstanceFire_00579480;
struct G136N_00579480 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void S14(unsigned);
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();  virtual void S2c(int);
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();  virtual void S84(cSC4DisasterInstanceFire_00579480*);
    G136N_00579480* Ctor_009134D6();
};
struct G136M_00579480 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();  virtual void Post10(G136N_00579480*, int); };
extern char DAT_00b43ccc[];
void* __cdecl New_009133DA(unsigned n);
struct cSC4DisasterInstanceFire_00579480 {
    char pad_0xad[0xd8];
    int d8;
    void SetSeverity(int v);
};
#pragma code_seg(".text$00579480")
void cSC4DisasterInstanceFire_00579480::SetSeverity(int v)
{
    if (d8 != v) {
        d8 = v;
        void* m = New_009133DA(0x2c);
        G136N_00579480* n;
        if (m) n = ((G136N_00579480*)m)->Ctor_009134D6(); else n = 0;
        n->AddRef();
        n->S14(0x49d15b72);
        n->S84(this);
        n->S2c(d8);
        (*(G136M_00579480**)DAT_00b43ccc)->Post10(n, 0);
        n->Release();
    }
}
#pragma code_seg()
