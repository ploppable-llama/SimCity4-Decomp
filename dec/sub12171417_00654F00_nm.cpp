#include <vector>
struct SX006240D0_006240D0 { char d[24]; };
typedef std::vector<SX006240D0_006240D0> Vec24;
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4UndergroundConnectionOccupant_00aaa7c0_VT {        // vtable 00aaa7c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4UndergroundConnectionOccupant_00aaa824_VT {        // vtable 00aaa824, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00654F00
extern float DAT_00b4683c;
extern __int64 DAT_00b46854, DAT_00b4685c, DAT_00b46864;
extern char DAT_00aaa8f4[], DAT_00aa1f38[], DAT_00a81174[], DAT_00aaa794[], DAT_00aaa840[], DAT_00aaa824[], DAT_00aaa7c0[], DAT_00aaa7a8[], DAT_00aaa798[], DAT_00aaa748[];
struct A654 { __forceinline A654() {} };
int __cdecl FUN_006240d0(int, int, int, const A654&, int);
struct Occ { void FUN_005e9220(); };
struct Inst { void FUN_00801cf0(int); };
#define I_(o) (*(int*)((char*)this+(o)))
#define B_(o) (*(unsigned char*)((char*)this+(o)))
struct V3f { float x, y, z; __forceinline V3f() : x(DAT_00b4683c), y(DAT_00b4683c), z(DAT_00b4683c) {} };
struct V4f { float a, b, c, d; __forceinline V4f() : a(DAT_00b4683c), b(DAT_00b4683c), c(DAT_00b4683c), d(DAT_00b4683c) {} };
struct IV { int a, b, c; __forceinline IV() : a(0), b(0), c(0) {}
  __forceinline void Clear() { b = FUN_006240d0(b, b, a, A654(), 0); } };
struct Mat3 {
  V3f r[3];
  __forceinline Mat3() {}
  __forceinline void Id() {
    r[0].x = 1.0f; r[1].x = 0; r[2].x = 0;
    r[1].y = 1.0f; r[0].y = 0; r[2].y = 0;
    r[2].z = 1.0f; r[0].z = 0; r[1].z = 0;
  }
};
struct Mat4 {
  V4f r[4];
  __forceinline Mat4() {}
  __forceinline void Id() {
    float* m = &r[0].a;
    m[0] = 1.0f; m[4] = 0; m[8] = 0; m[12] = 0;
    m[1] = 0; m[5] = 1.0f; m[9] = 0; m[13] = 0;
    m[2] = 0; m[6] = 0; m[10] = 1.0f; m[14] = 0;
    m[3] = 0; m[7] = 0; m[11] = 0; m[15] = 1.0f;
  }
};
struct Tr {
  unsigned char a, b; Mat3 m; V3f t; float s;
  __forceinline Tr() : a(0), b(0) {
    m.Id();
    s = 1.0f; t.x = 0; t.y = 0; t.z = 0;
    b = 0; a = 0;
  }
};
struct H6 {
  char pad[0x6c];
  __forceinline H6(int flag) {
    if (flag) { I_(0x3c) = (int)DAT_00aaa8f4; I_(0x24c) = (int)DAT_00aa1f38; }
    ((Occ*)this)->FUN_005e9220();
    I_(0x34) = (int)DAT_00a81174;
    ((Inst*)((char*)this + 0x38))->FUN_00801cf0(0);
    int vb = I_(0x3c);
    I_(0x38) = (int)DAT_00aaa794;
    I_(0) = (int)DAT_00aaa840;
    I_(4) = (int)DAT_00aaa824;
    I_(8) = (int)DAT_00aaa7c0;
    I_(0x1c) = (int)DAT_00aaa7a8;
    I_(0x34) = (int)DAT_00aaa798;
    *(int*)((char*)this + *(int*)(vb + 4) + 0x3c) = (int)DAT_00aaa748;
    int vo = *(int*)(I_(0x3c) + 4);
    *(int*)((char*)this + vo + 0x38) = vo - 0x210;
    I_(0x64) = 0; I_(0x68) = 0;
  }
};
struct Mid {
  int a; Vec24 v1, v2; int b; Vec24 v3; int c, d;
  __forceinline Mid() : a(0), b(0), c(0), d(0) {}
};
struct Tail {
  int a[4]; char p160[0x18]; int x178; unsigned char x17c; char p17d[0x1b];
  __forceinline Tail() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; x178 = 0; x17c = 0; }
};
struct UCO {
  H6 h; Vec24 vs[4]; Mid mid; Mat4 m1; Mat4 m2; Tail tail; Tr tr;
  UCO(int flag);
};
#pragma code_seg(".text$00654F00")
UCO::UCO(int flag) : h(flag) {
  B_(0x244) = 0;
  for (int i = 0; i < 4; i++) vs[i].clear();
  mid.v1.clear();
  mid.v2.clear();
  mid.v3.clear();
  DAT_00b46854 = 0;
  DAT_00b4685c = 0;
  DAT_00b46864 = 0;
  m1.Id();
  m2.Id();
}
#pragma code_seg()










// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00654F00
