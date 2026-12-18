#include <vector>
#include <string>

extern float DAT_00b0a5d0;
extern float DAT_00b22d54;

struct cS3DVector3
{
    float x, y, z;
};
extern cS3DVector3 DAT_00b0a5d4;

struct cBoundsCorner
{
    float x, y, z;
    cBoundsCorner(float v) : x(v), y(v), z(v) {}
};

struct cS3DBoundingBox
{
    cBoundsCorner min, max;
    cS3DBoundingBox(float lo, float hi) : min(lo), max(hi) {}
};

struct cParticleVec3
{
    float x, y, z;
    cParticleVec3(const float& v) : x(v), y(v), z(v) {}
};

class cSC4ParticlesDescriptionBase
{
public:
    cSC4ParticlesDescriptionBase();

    int field_0x00;
    int field_0x04;
    int field_0x08;
    float field_0x0c;
    float field_0x10;
    float field_0x14;
    int field_0x18;
    int field_0x1c;
    float field_0x20;
    float field_0x24;
    float field_0x28;
    float field_0x2c;
    float field_0x30;
    float field_0x34;
    float field_0x38;
    float field_0x3c;
    float field_0x40;
    float field_0x44;
    float field_0x48;
    float field_0x4c;
    cS3DBoundingBox bounds;          // +0x50
    int field_0x68;
    int field_0x6c;
    int field_0x70;
    int field_0x74;
    int field_0x78;
    cParticleVec3 vec_0x7c;
    std::vector<float> vector_0x88;
    std::vector<cS3DVector3> vector_0x94;
    std::vector<float> vector_0xa0;
    std::vector<float> vector_0xac;
    std::vector<float> vector_0xb8;
    std::vector<float> vector_0xc4;
    int field_0xd0;
    bool flag_0xd4;
    bool flag_0xd5;
    int field_0xd8;
    int field_0xdc;
    cParticleVec3 vec_0xe0;
    int field_0xec;
    int field_0xf0;
    cParticleVec3 vec_0xf4;
    int field_0x100;
    int field_0x104;
    int field_0x108;
    int field_0x10c;
    int field_0x110;
    int field_0x114;
    float field_0x118;
    float field_0x11c;
    float field_0x120;
    float field_0x124;
    int field_0x128;
    int field_0x12c;
    int field_0x130;
    int field_0x134;
    int field_0x138;
    int field_0x13c;
    int field_0x140;
    int field_0x144;
    int field_0x148;
    float field_0x14c;
    float field_0x150;
    float field_0x154;
    float field_0x158;
    float field_0x15c;
    std::string name;                // +0x160
    short field_0x16c;
    short field_0x16e;
    float field_0x170;
    float field_0x174;
    float field_0x178;
    float field_0x17c;
    float field_0x180;
    float field_0x184;
    float field_0x188;
    cParticleVec3 vec_0x18c;
    int field_0x198;
    int field_0x19c;
    int field_0x1a0;
    int field_0x1a4;
    int field_0x1a8;
    int field_0x1ac;
    float field_0x1b0;
    int field_0x1b4;
    int field_0x1b8;
    int field_0x1bc;
    int field_0x1c0;
    int field_0x1c4;
    int pad_0x1c8;
    int field_0x1cc;
    int field_0x1d0;
    int field_0x1d4;
    int field_0x1d8;
    int field_0x1dc;
    int field_0x1e0;
    int field_0x1e4;
    int field_0x1e8;
    int field_0x1ec;
    float field_0x1f0;
    std::vector<float> vector_0x1f4;
    float field_0x200;
};

#pragma code_seg(".text$005B0FE0")
cSC4ParticlesDescriptionBase::cSC4ParticlesDescriptionBase()
    : field_0x00(0),
      field_0x04(0),
      field_0x08(0),
      field_0x0c(2.0f),
      field_0x10(2.0f),
      field_0x14(1.0f),
      field_0x18(0),
      field_0x1c(0),
      field_0x20(-1.0f),
      field_0x24(-1.0f),
      field_0x28(-1.0f),
      field_0x2c(-1.0f),
      field_0x30(0.0f),
      field_0x34(1.0f),
      field_0x38(0.0f),
      field_0x3c(0.0f),
      field_0x40(1.0f),
      field_0x44(0.0f),
      field_0x48(0.0f),
      field_0x4c(0.0f),
      bounds(-DAT_00b0a5d0, DAT_00b0a5d0),
      field_0x68(0),
      field_0x6c(0),
      field_0x70(0),
      field_0x74(0),
      field_0x78(0),
      vec_0x7c(DAT_00b22d54),
      field_0xd0(0),
      flag_0xd4(false),
      flag_0xd5(false),
      field_0xd8(0),
      field_0xdc(0),
      vec_0xe0(DAT_00b22d54),
      field_0xec(0),
      field_0xf0(0),
      vec_0xf4(DAT_00b22d54),
      field_0x100(0),
      field_0x104(0),
      field_0x108(0),
      field_0x10c(0),
      field_0x110(0),
      field_0x114(0),
      field_0x118(1.0f),
      field_0x11c(0.0f),
      field_0x120(0.0f),
      field_0x124(1.0f),
      field_0x128(0),
      field_0x12c(0),
      field_0x130(0),
      field_0x134(0),
      field_0x138(0),
      field_0x13c(0),
      field_0x140(0),
      field_0x144(0),
      field_0x148(0),
      field_0x14c(-1.0e9f),
      field_0x150(0.0f),
      field_0x154(1.0f),
      field_0x158(-10000.0f),
      field_0x15c(10000.0f),
      field_0x16c(0),
      field_0x16e(1),
      field_0x170(1.0f),
      field_0x174(5.0f),
      field_0x178(5.0f),
      field_0x17c(50.0f),
      field_0x180(50.0f),
      field_0x184(0.1f),
      field_0x188(0.2f),
      vec_0x18c(DAT_00b22d54),
      field_0x198(0),
      field_0x19c(0),
      field_0x1a0(0),
      field_0x1a4(0),
      field_0x1a8(0),
      field_0x1ac(0),
      field_0x1b0(1.0f),
      field_0x1b4(0),
      field_0x1b8(0),
      field_0x1bc(0),
      field_0x1c0(0),
      field_0x1c4(0),
      field_0x1cc(0),
      field_0x1d0(0),
      field_0x1d4(0),
      field_0x1d8(0),
      field_0x1dc(0),
      field_0x1e0(0),
      field_0x1e4(0),
      field_0x1e8(0),
      field_0x1ec(0),
      field_0x1f0(4.0f),
      field_0x200(4.0f)
{
    vector_0x88.push_back(30.0f);
    vector_0x94.push_back(DAT_00b0a5d4);
    vector_0xa0.push_back(1.0f);
    vector_0xac.push_back(1.0f);
    vector_0xb8.push_back(1.0f);
    vector_0xc4.push_back(0.0f);
    vector_0x1f4.push_back(400.0f);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005B0FE0
