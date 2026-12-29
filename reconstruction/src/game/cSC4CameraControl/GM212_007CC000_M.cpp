struct G212Rec_007CC000;
struct G212Svc_007CC000 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();  virtual void Add(void*); };
struct G212Ref_007CC000 {
    G212Svc_007CC000* p;
    void Dtor_004495C0();
};
struct G212Msg_007CC000 {
    virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void S14(unsigned);
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();  virtual void S30(void*);
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();  virtual void S44(void*);
    G212Msg_007CC000* Ctor_009134D6();
};
void* __cdecl New_009133DA(unsigned n);
struct G212Mgr_007CC000 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();  virtual void Q14(unsigned, unsigned, G212Ref_007CC000*); };
G212Mgr_007CC000* __cdecl Mgr_008793EC();
struct cSC4CameraControl_007CC000 {
    char pad_0xad[0x100];
    int a[4];
    int b[4];
    void SendPreViewChangeMessage(int mode);
};
#pragma code_seg(".text$007CC000")
void cSC4CameraControl_007CC000::SendPreViewChangeMessage(int mode)
{
    if (mode == 2) {
        G212Ref_007CC000 ref;
        ref.p = 0;
        G212Mgr_007CC000* m = Mgr_008793EC();
        if (m) m->Q14(0x4fa845b, 0x652294c7, &ref);
        void* mem = New_009133DA(0x2c);
        G212Msg_007CC000* n;
        if (mem) n = ((G212Msg_007CC000*)mem)->Ctor_009134D6(); else n = 0;
        if (n) n->AddRef();
        n->S14(0xa6b79600);
        n->S30(&a);
        n->S44(&b);
        ref.p->Add(n);
        n->Release();
        ref.Dtor_004495C0();
    }
}
#pragma code_seg()
