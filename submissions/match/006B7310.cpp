#include <list>
#include <map>
#include <vector>
// codegen-only: std::vector<int>::resize(n, int) -> own declaration taking const int &, because the
// game's instance 0049FC70 takes the value by reference and the header declares it by value.
struct IntVector : std::vector<int> {
  void resize(unsigned count, const int &value);   // 0049FC70
};
struct __declspec(novtable) PrimaryInterface { virtual void vfn_0x00(); };
struct Interface_0x04 { Interface_0x04() {} virtual void vfn_0x04_0x00(); };
struct Interface_0x08 { Interface_0x08() {} virtual void vfn_0x08_0x00(); };
// TODO(layout): the class is not named; member element types are guesses, offsets and sizes are not.
struct C_006B7310 : PrimaryInterface, Interface_0x04, Interface_0x08 {
  char flag_0x0C;
  int field_0x10, field_0x14, field_0x18, field_0x1C, field_0x20, field_0x24, field_0x28, field_0x2C, field_0x30, field_0x34, field_0x38, field_0x3C, field_0x40;
  char flag_0x44, flag_0x45, flag_0x46, flag_0x47;
  int field_0x48, field_0x4C;
  IntVector vector_0x50;
  int field_0x5C, field_0x60, field_0x64, field_0x68, field_0x6C, field_0x70, field_0x74, field_0x78, field_0x7C, field_0x80, field_0x84, field_0x88, field_0x8C;
  int field_0x90, field_0x94, field_0x98;
  char flag_0x9C;
  std::vector<int> vector_0xA0;
  char flag_0xAC, flag_0xAD, flag_0xAE, flag_0xAF;
  std::map<int, int> map_0xB0;
  int field_0xBC;
  std::map<int, int> map_0xC0;
  int field_0xCC, field_0xD0, field_0xD4, field_0xD8, field_0xDC, field_0xE0;
  std::list<int> list_0xE4;
  int field_0xE8, field_0xEC; std::vector<int> vector_0xF0; std::vector<int> vector_0xFC; int field_0x108;
  std::vector<int> vector_0x10C, vector_0x118, vector_0x124, vector_0x130;
  C_006B7310();
  virtual void vfn_0x00(); virtual void vfn_0x04_0x00(); virtual void vfn_0x08_0x00();
};
#pragma code_seg(".text$006B7310")
C_006B7310::C_006B7310()
  : flag_0x0C(0), field_0x10(0), field_0x14(0), field_0x18(0), field_0x1C(0), field_0x20(0), field_0x24(0), field_0x28(0), field_0x2C(0), field_0x30(0), field_0x34(0), field_0x38(0), field_0x3C(0), field_0x40(0),
    flag_0x44(0x40), flag_0x45(0), flag_0x46(0), flag_0x47(0), field_0x48(0), field_0x4C(0), vector_0x50(),
    field_0x5C(0), field_0x60(0), field_0x64(0), field_0x68(0), field_0x6C(0), field_0x70(0), field_0x74(0), field_0x78(0), field_0x7C(0), field_0x80(0), field_0x84(0), field_0x88(0), field_0x8C(0),
    field_0x90(0x50), field_0x94(0x50), field_0x98(0x50), flag_0x9C(1), vector_0xA0(),
    flag_0xAC(0), flag_0xAD(3), flag_0xAE(3), flag_0xAF(6), map_0xB0(), field_0xBC(1), map_0xC0(), list_0xE4(),
    field_0xEC(0), vector_0xF0(), vector_0xFC(),
    vector_0x10C(), vector_0x118(), vector_0x124(), vector_0x130()
{
  vector_0x50.resize(4, 0);
  field_0xD4 = 0;
  field_0xD8 = 0;
  field_0xDC = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
