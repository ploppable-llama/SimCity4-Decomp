//@@block 004B4000
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A_4B4000 { V4 V1 V1 virtual void f6(void *, unsigned); };
struct R_4B4000 { V1 V1 virtual void Release(); };
A_4B4000 *FUN_00602600();
extern A_4B4000 *DAT_00b43ccc;
struct S_4B4000 {
    char pad_u1[8];
    char key[8];
    bool on;
    char pad_0x11[0xa44 - 0x11];
    int x44;
    R_4B4000 *x48;
    R_4B4000 *x4c;
    R_4B4000 *x50;
    int FUN_004b3b40();
    void FUN_004b36e0();
    void FUN_004b3ce0();
    void FUN_004b3580();
    bool Shutdown();
};
#pragma code_seg(".text$004B4000")
bool S_4B4000::Shutdown()
{
    if (on) {
        FUN_004b3b40();
        FUN_004b36e0();
        FUN_004b3ce0();
        FUN_004b3580();
        A_4B4000 *a = FUN_00602600();
        if (a)
            a->f6(key, 0xc0);
        A_4B4000 *m = DAT_00b43ccc;
        if (m) {
            m->f6(key, 0xa6b79602);
            m->f6(key, 0xa6b79612);
            m->f6(key, 0x99ef1142);
            m->f6(key, 0x89d3e9f3);
            m->f6(key, 0x99ef1143);
            m->f6(key, 0x69247dc7);
            m->f6(key, 0x26d31ec1);
            m->f6(key, 0xcad61e00);
            m->f6(key, 0xead61e16);
        }
        x44 = 0;
        if (x4c) {
            x4c->Release();
            x4c = 0;
        }
        if (x50) {
            x50->Release();
            x50 = 0;
        }
        if (x48) {
            x48->Release();
            x48 = 0;
        }
        on = 0;
    }
    return true;
}
#pragma code_seg()






