typedef unsigned int uint;
typedef unsigned char uchar;
struct XB5;
struct Key { uint t; uint g; uint i; };
struct Binding { void FUN_008090e0(); };
struct Fac { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void s6(Key*, Binding**); };
struct Sub8 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void s8(uint); };
struct Mgr { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void s5(XB5*, uint); };
struct RS { void FUN_007d2b50(char,char,char,char,char,int,char,int,int,int,int,float,int,int); };
struct Vec3 { float x, y, z;
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; } };
extern Fac* DAT_00b43cd4;
extern Mgr* DAT_00b43ccc;
extern uint DAT_00aa5214[10];
struct Sign {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual char s5();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void s29(int);
    char pad_0x04[0x2e - 0x04]; uchar flags; char pad_0x2f[0x40 - 0x2f];
    Vec3 v40; char pad_0x4c[0xe0 - 0x4c];   // TODO(layout)
    Vec3 ve0; Vec3 vec; Vec3 vf8; Vec3 v104; char pad_0x110[0x540 - 0x110];
    Binding* bindings[10]; char pad_0x568[0x574 - 0x568]; RS rs;
    void FUN_005ec940();
    unsigned char FUN_005f73a0();
};
struct A05 { virtual void a0(); };
struct XB5 { virtual void x0(); };
struct Full : A05, Sub8, XB5, Sign { void FUN_005f5ef0(); void FUN_005f5fb0(); };
#pragma code_seg(".text$005F73A0")
unsigned char Sign::FUN_005f73a0()
{
    if (s5() != 0)
        return 1;
    if (!(flags & 2))
    {
        vec.Set(1.0f, 1.0f, 1.0f);
        ve0.Set(0.0f, 0.0f, 0.0f);
        v104.Set(1.0f, 1.0f, 1.0f);
        vf8.Set(0.0f, 0.0f, 0.0f);
        v40.Set(1.0f, 1.0f, 1.0f);
        ((Sub8*)((char*)this - 8))->s8(0xab72fbb3);
        s29(0x10);
    }
    FUN_005ec940();
    rs.FUN_007d2b50(1, 1, 1, 0, 1, 1, 0, 3, 4, 5, -1, -1.0f, 1, -1);
    Fac* f = DAT_00b43cd4;
    for (int i = 0; i < 10; i++)
    {
        Binding** b = &bindings[i];
        Key k;
        k.i = DAT_00aa5214[i];
        k.t = 0x7ab50e44;
        k.g = 0x1abe787d;
        Binding* o = *b;
        if (o)
        {
            *b = 0;
            o->FUN_008090e0();
        }
        f->s6(&k, b);
    }
    Full* d = (Full*)((char*)this - 0xc);
    DAT_00b43ccc->s5(d ? (XB5*)((char*)this - 4) : (XB5*)0, 0xa6b79602);
    DAT_00b43ccc->s5(d ? (XB5*)((char*)this - 4) : (XB5*)0, 0x6cdb65b);
    static_cast<Full*>(this)->FUN_005f5ef0();
    static_cast<Full*>(this)->FUN_005f5fb0();
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005F73A0
