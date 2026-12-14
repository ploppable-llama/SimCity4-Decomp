//@@block 005140A0
#define F(o) (*(int*)((char*)this+(o)))
#define B(o) (*(char*)((char*)this+(o)))
#define VF(o) (*(float*)((char*)this+(o)))
extern int DAT_00b09a04, DAT_00b09a08, DAT_00b09a0c, DAT_00b09970, DAT_00b21ba4;
extern float FLT_00b21ba4;
extern char PTR_PTR_00a953a8, PTR_PTR_00a81174, PTR_FUN_00a95a38, PTR_FUN_00a95ac0, PTR_FUN_00a95a1c, PTR_FUN_00a959b8, PTR_FUN_00a959a0, PTR_FUN_00a95990;
struct TC_005e9220 { unsigned char FUN_005e9220(); };
struct TC_00803060 { unsigned char FUN_00803060(); };
struct TC_005e8670 { unsigned char FUN_005e8670(); };
extern int* FUN_0090cf54(unsigned n);
struct TS_005140A0 {
    void* FUN_005140a0(int a, int k1, int k2, int k3);
    char FUN_00510360(void* key);
};
struct V3f { float x, y, z;
  __forceinline void Init() { x = FLT_00b21ba4; y = FLT_00b21ba4; z = FLT_00b21ba4; }
  __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline V3f &operator=(const V3f &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V3c { float x, y, z; __forceinline V3c(float a, float b, float c) { x = a; y = b; z = c; } };
struct V3g { float x, y, z; __forceinline V3g() { x = FLT_00b21ba4; y = FLT_00b21ba4; z = FLT_00b21ba4; } };


struct Bits { unsigned pad : 28; unsigned f : 1; };

#pragma code_seg(".text$005140A0")
void* TS_005140A0::FUN_005140a0(int a, int k1, int k2, int k3)
{
    TC_005e9220 *c_666;
    {
        TC_005e9220 *c_902;
        void *a_504;
        TC_005e9220 *c_704;
        {
            int *n;
            char c;
            {
                TC_005e9220* occ = (TC_005e9220*)((char*)this + 4);
                F(0) = (int)&PTR_PTR_00a953a8;
                TC_005e9220* c_1028 = occ;
                c_902 = c_1028;
                TC_005e9220* c_874 = c_902;
                c_874->FUN_005e9220();
                F(0x38) = (int)&PTR_PTR_00a81174;
                c_666 = c_874;
                a = (int)(c_666);
                c_704 = c_874;
                a = (int)(c_704);
                a = (int)(c_874);
                *(int*)occ = (int)&PTR_FUN_00a95a38;
            }
            F(0) = (int)&PTR_FUN_00a95ac0;
            F(8) = (int)&PTR_FUN_00a95a1c;
            F(0xc) = (int)&PTR_FUN_00a959b8;
            F(0x20) = (int)&PTR_FUN_00a959a0;
            F(0x38) = (int)&PTR_FUN_00a95990;
            B(0x3c) = 0;
            F(0x40) = DAT_00b09a04;
            F(0x44) = DAT_00b09a08;
            F(0x48) = DAT_00b09a0c;
            F(0x4c) = DAT_00b09a04;
            F(0x50) = DAT_00b09a08;
            F(0x54) = DAT_00b09a0c;
            F(0x5c) = 0;
            F(0x60) = 0;
            F(0x58) = 0x3f800000;
            F(0x64) = 0xc61c4000;
            F(0x68) = 0xc61c4000;
            F(0x6c) = 0xc61c4000;
            F(0x70) = 0xc61c4000;
            F(0x74) = 0xc61c4000;
            F(0x78) = 0xc61c4000;
            F(0x7c) = 0;
            F(0x80) = DAT_00b09970;
            F(0x84) = 0;
            F(0x88) = 0;
            F(0x8c) = 0;
            B(0x90) = 0;
            F(0x94) = 0;
            F(0x98) = 0;
            F(0x9c) = 0;
            F(0xa0) = 0;
            F(0xa4) = DAT_00b21ba4;
            F(0xa8) = DAT_00b21ba4;
            F(0xac) = DAT_00b21ba4;
            F(0xb0) = 0;
            F(0xb4) = 0;
            F(0xb8) = 0;
            F(0xbc) = 0;
            F(0xc0) = 0;
            F(0xc4) = 0;
            F(0xc8) = 0;
            F(0xcc) = 0;
            ((TC_00803060*)((char*)this + 0xd0))->FUN_00803060();
            F(0x110) = 0;
            F(0x114) = 0;
            F(0x118) = 0;
            F(0x11c) = 0;
            F(0x120) = 0;
            F(0x124) = 0;
            F(0x128) = 0;
            ((TC_00803060*)((char*)this + 0x12c))->FUN_00803060();
            V3f *s = (V3f*)((char*)this + 0x170);
            s[0].Init(); s[1].Init(); s[0].Set(1.0f, 1.0f, 1.0f); s[1].Set(0.0f, 0.0f, 0.0f);
            F(0x188) = 0;
            {
                n = FUN_0090cf54(0xc);
                n[0] = (int)n;
                n[1] = (int)n;
                F(0x188) = (int)n;
            }
            ((TC_005e8670*)((char*)this + 0x18c))->FUN_005e8670();
            {
                F(0x1a4) = DAT_00b09970;
                F(0x1ac) = 0;
                F(0x1a8) = 0;
                F(0x1a0) = F(0x1a4);
            }
            F(0x1bc) = 0;
            F(0x1b8) = 0;
            F(0x1b4) = 0x3f800000;
            F(0x1b0) = 0x3f800000;
            F(0x1c0) = 0;
            F(0x1c4) = 0;
            F(0x1c8) = 0;
            F(0x1cc) = 0;
            F(0x1d0) = 0;
            {
                F(0x1d4) = 0;
                F(0x1d8) = 0;
                B(0x1dc) = 0;
                F(0x1e0) = 0;
                F(0x28) = 0x49d57875;
                B(0x33) |= 0x10;
            }
        }
        if (k3 != 0)
        {
            a_504 = &k1;
            FUN_00510360(a_504);
            return this;
        }
        else
        {
            return this;
        }
    }
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: best draft stores k2 into +0x1a4 (original stores DAT_00b09970) and drops the six global-float stores at +0x170..+0x184 that the original makes before overwriting them
// improves: 005140A0
