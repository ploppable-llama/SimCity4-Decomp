typedef unsigned int uint;
typedef unsigned char uchar;
struct XB5_005F73A0;
struct Key { uint t; uint g; uint i; };
struct Binding_005F73A0 { void FUN_008090e0(); };
struct Fac_005F73A0 { virtual void vfn_0x00_005F73A0(); virtual void vfn_0x04_005F73A0(); virtual void vfn_0x08_005F73A0(); virtual void vfn_0x0c_005F73A0(); virtual void vfn_0x10_005F73A0(); virtual void vfn_0x14_005F73A0(); virtual void s6(Key*, Binding_005F73A0**); };
struct Sub8_005F73A0 { virtual void vfn_0x00_005F73A0(); virtual void vfn_0x04_005F73A0(); virtual void vfn_0x08_005F73A0(); virtual void vfn_0x0c_005F73A0(); virtual void vfn_0x10_005F73A0(); virtual void vfn_0x14_005F73A0(); virtual void vfn_0x18_005F73A0(); virtual void vfn_0x1c_005F73A0(); virtual void s8(uint); };
struct Mgr_005F73A0 { virtual void vfn_0x00_005F73A0(); virtual void vfn_0x04_005F73A0(); virtual void vfn_0x08_005F73A0(); virtual void vfn_0x0c_005F73A0(); virtual void vfn_0x10_005F73A0(); virtual void s5(XB5_005F73A0*, uint); };
struct RS_005F73A0 { void FUN_007d2b50(char,char,char,char,char,int,char,int,int,int,int,float,int,int); };
struct Vec3_005F73A0 { float x, y, z;
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; } };
extern Fac_005F73A0* DAT_00b43cd4_005F73A0;
extern Mgr_005F73A0* DAT_00b43ccc_005F73A0;
extern uint DAT_00aa5214_005F73A0[10];
struct Sign_005F73A0 {
    virtual void vfn_0x00_005F73A0(); virtual void vfn_0x04_005F73A0(); virtual void vfn_0x08_005F73A0(); virtual void vfn_0x0c_005F73A0(); virtual void vfn_0x10_005F73A0();
    virtual char s5();
    virtual void vfn_0x18_005F73A0(); virtual void vfn_0x1c_005F73A0(); virtual void vfn_0x20_005F73A0(); virtual void vfn_0x24_005F73A0(); virtual void vfn_0x28_005F73A0(); virtual void vfn_0x2c_005F73A0();
    virtual void vfn_0x30_005F73A0(); virtual void vfn_0x34_005F73A0(); virtual void vfn_0x38_005F73A0(); virtual void vfn_0x3c_005F73A0(); virtual void vfn_0x40_005F73A0(); virtual void vfn_0x44_005F73A0();
    virtual void vfn_0x48_005F73A0(); virtual void vfn_0x4c_005F73A0(); virtual void vfn_0x50_005F73A0(); virtual void vfn_0x54_005F73A0(); virtual void vfn_0x58_005F73A0(); virtual void vfn_0x5c_005F73A0();
    virtual void vfn_0x60_005F73A0(); virtual void vfn_0x64_005F73A0(); virtual void vfn_0x68_005F73A0(); virtual void vfn_0x6c_005F73A0(); virtual void vfn_0x70_005F73A0();
    virtual void s29_005F73A0(int);
    char pad_0x04[0x2e - 0x04]; uchar flags; char pad_0x2f[0x40 - 0x2f];
    Vec3_005F73A0 v40; char pad_0x4c[0xe0 - 0x4c];   // TODO(layout)
    Vec3_005F73A0 ve0; Vec3_005F73A0 vec; Vec3_005F73A0 vf8; Vec3_005F73A0 v104; char pad_0x110[0x540 - 0x110];
    Binding_005F73A0* bindings[10]; char pad_0x568[0x574 - 0x568]; RS_005F73A0 rs;
    void FUN_005ec940_005F73A0();
    unsigned char FUN_005f73a0();
};
struct A05_005F73A0 { virtual void a0_005F73A0(); };
struct XB5_005F73A0 { virtual void x0(); };
struct Full_005F73A0 : A05_005F73A0, Sub8_005F73A0, XB5_005F73A0, Sign_005F73A0 { void FUN_005f5ef0(); void FUN_005f5fb0(); };
#pragma code_seg(".text$005F73A0")
unsigned char Sign_005F73A0::FUN_005f73a0()
{
    if (s5() != 0)
    {
        return 1;
    }
    if (!(flags & 2))
    {
        vec.Set(1.0f, 1.0f, 1.0f);
        ve0.Set(0.0f, 0.0f, 0.0f);
        v104.Set(1.0f, 1.0f, 1.0f);
        vf8.Set(0.0f, 0.0f, 0.0f);
        v40.Set(1.0f, 1.0f, 1.0f);
        ((Sub8_005F73A0*)((char*)this - 8))->s8(0xab72fbb3);
        s29_005F73A0(0x10);
    }
    FUN_005ec940_005F73A0();
    rs.FUN_007d2b50(1, 1, 1, 0, 1, 1, 0, 3, 4, 5, -1, -1.0f, 1, -1);
    Fac_005F73A0* f = DAT_00b43cd4_005F73A0;
    for (int i = 0; i < 10; i++)
    {
        Binding_005F73A0** b = &bindings[i];
        Key k;
        k.i = DAT_00aa5214_005F73A0[i];
        k.t = 0x7ab50e44;
        k.g = 0x1abe787d;
        Binding_005F73A0* o = *b;
        if (o)
        {
            *b = 0;
            o->FUN_008090e0();
        }
        f->s6(&k, b);
    }
    DAT_00b43ccc_005F73A0->s5(((Full_005F73A0*)((char*)this - 0xc)) ? (XB5_005F73A0*)((char*)this - 4) : (XB5_005F73A0*)0, 0xa6b79602);
    DAT_00b43ccc_005F73A0->s5(((Full_005F73A0*)((char*)this - 0xc)) ? (XB5_005F73A0*)((char*)this - 4) : (XB5_005F73A0*)0, 0x6cdb65b);
    static_cast<Full_005F73A0*>(this)->FUN_005f5ef0();
    static_cast<Full_005F73A0*>(this)->FUN_005f5fb0();
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
