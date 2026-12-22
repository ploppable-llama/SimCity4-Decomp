#include <list>
class cGZWin
{
public:
    cGZWin();
    virtual ~cGZWin();
    unsigned int SetFlag(unsigned int flag, bool on);
    char pad_0x4[0xd4];
};
class cRZTimer
{
public:
    cRZTimer(int units);
    void SetUnits(int units);
    char pad_0x0[0x18];
};
class cRZRandom
{
public:
    cRZRandom(int seed);
    char pad_0x0[4];
};
class cGDTexture
{
public:
    int Release();
};
struct TextureSet
{
    cGDTexture *texture[4];
};
struct Cloud
{
    char pad_0x0[0x18];   // TODO(layout): fields not needed here, the list node is 0x20 bytes
};
class cSC4WinRegionClouds : public cGZWin
{
public:
    cSC4WinRegionClouds();
    virtual ~cSC4WinRegionClouds();
    cRZTimer timer;             // +0xd8
    float field_0xf0;
    float field_0xf4;
    char pad_0xf8[0x18];
    unsigned char field_0x110;
    unsigned char field_0x111;
    std::list<Cloud> clouds;    // +0x114
    TextureSet textures;        // +0x118
    cRZRandom random;           // +0x128
};
#pragma code_seg(".text$007A9AE0")
cSC4WinRegionClouds::cSC4WinRegionClouds()
    : timer(4), field_0xf0(0.0f), field_0xf4(0.0f), field_0x110(0x20), field_0x111(0x40), textures(), random(-1)
{
    timer.SetUnits(4);
    SetFlag(0x10000, false);
    SetFlag(0x200000, true);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007A9AE0
