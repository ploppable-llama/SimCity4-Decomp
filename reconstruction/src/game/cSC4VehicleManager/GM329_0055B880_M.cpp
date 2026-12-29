struct Obj0055B880_0055B880 { void M53c940(); virtual void d0(); virtual void d1(); virtual void Release(); };
struct Ev0055B880_0055B880 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void V84(Obj0055B880_0055B880 *p);  };
struct Cb0055B880_0055B880 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void Do(void *a, unsigned k);  };
struct Sub0055B880_0055B880 { void M562d60(); virtual void d0(); virtual void d1(); virtual void Release(); };
extern Obj0055B880_0055B880 *DAT_00b22970;
extern Ev0055B880_0055B880 *DAT_00b43dd0;
extern Cb0055B880_0055B880 *DAT_00b43ccc;
struct cSC4VehicleManager_0055B880 {
    char pad_0xad[0xc]; int f0c[10]; char b34; char pad_0x35[0xae0-0x35]; Sub0055B880_0055B880 *sub;
    void M552d00();
    bool Shutdown();
};
#pragma code_seg(".text$0055B880")
bool cSC4VehicleManager_0055B880::Shutdown()
{
    if (b34 != 0) {
        if (DAT_00b22970 != 0) {
            DAT_00b43dd0->V84(DAT_00b22970);
            DAT_00b22970->M53c940();
            DAT_00b22970->Release();
            DAT_00b22970 = 0;
        }
        if (sub != 0) {
            sub->M562d60();
            sub->Release();
            sub = 0;
        }
        Cb0055B880_0055B880 *s = DAT_00b43ccc;
        if (s) {
            s->Do(&f0c, 0xc53d10aa);
            s->Do(&f0c, 0xa6b79601);
            s->Do(&f0c, 0xa6b79611);
            s->Do(&f0c, 0xc9da96e8);
            s->Do(&f0c, 0xc9da96e9);
            s->Do(&f0c, 0x44778234);
            s->Do(&f0c, 0x772fad4);
        }
        M552d00();
    }
    return true;
}
#pragma code_seg()
