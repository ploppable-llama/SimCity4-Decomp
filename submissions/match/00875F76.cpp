// flags: o1
#include <string.h>
typedef unsigned int uint32_t;
struct __declspec(novtable) IU { virtual bool QueryInterface(uint32_t iid, void **out) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct __declspec(novtable) I0 : IU { virtual void i0_3() = 0; virtual void i0_4() = 0; virtual void i0_5() = 0; virtual void i0_6() = 0; virtual void i0_7() = 0; virtual void i0_8() = 0; virtual void i0_9() = 0; virtual void i0_10() = 0; virtual void i0_11() = 0; virtual void i0_12() = 0; virtual void i0_13() = 0; virtual void i0_14() = 0; virtual void i0_15() = 0; virtual void i0_16() = 0; };
struct B4 : IU { B4() {} virtual void b4_3() = 0; virtual void b4_4() = 0; virtual void b4_5() = 0; virtual void b4_6() = 0; virtual void b4_7() = 0; virtual void b4_8() = 0; virtual void b4_9() = 0; virtual void b4_10() = 0; virtual void b4_11() = 0; virtual void b4_12() = 0; };
struct B8 : IU { B8() {} virtual void b8_3() = 0; virtual void b8_4() = 0; virtual void b8_5() = 0; virtual void b8_6() = 0; virtual void b8_7() = 0; };
struct BC : IU { BC() {} virtual void bc_3() = 0; virtual void bc_4() = 0; virtual void bc_5() = 0; virtual void bc_6() = 0; virtual void bc_7() = 0; virtual void bc_8() = 0; virtual void bc_9() = 0; virtual void bc_10() = 0; };
struct B10 : IU { B10() {} virtual void b10_3() = 0; virtual void b10_4() = 0; virtual void b10_5() = 0; virtual void b10_6() = 0; virtual void b10_7() = 0; virtual void b10_8() = 0; virtual void b10_9() = 0; virtual void b10_10() = 0; virtual void b10_11() = 0; virtual void b10_12() = 0; };
struct sInit1C { sInit1C(); uint32_t d[7]; };   // 0x0087572D
class LV : public I0, public B4, public B8, public BC, public B10
{
public:
    LV();
    virtual bool QueryInterface(uint32_t iid, void **out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void i0_3(); virtual void i0_4(); virtual void i0_5(); virtual void i0_6(); virtual void i0_7(); virtual void i0_8(); virtual void i0_9(); virtual void i0_10(); virtual void i0_11(); virtual void i0_12(); virtual void i0_13(); virtual void i0_14(); virtual void i0_15(); virtual void i0_16();
    virtual void b4_3(); virtual void b4_4(); virtual void b4_5(); virtual void b4_6(); virtual void b4_7(); virtual void b4_8(); virtual void b4_9(); virtual void b4_10(); virtual void b4_11(); virtual void b4_12();
    virtual void b8_3(); virtual void b8_4(); virtual void b8_5(); virtual void b8_6(); virtual void b8_7();
    virtual void bc_3(); virtual void bc_4(); virtual void bc_5(); virtual void bc_6(); virtual void bc_7(); virtual void bc_8(); virtual void bc_9(); virtual void bc_10();
    virtual void b10_3(); virtual void b10_4(); virtual void b10_5(); virtual void b10_6(); virtual void b10_7(); virtual void b10_8(); virtual void b10_9(); virtual void b10_10(); virtual void b10_11(); virtual void b10_12();
    uint32_t refCount;   // +0x14
    uint32_t id;         // +0x18
    void *p1c;
    void *p20;
    void *p24;
    uint32_t *caps;      // +0x28
    void *p2c;
    void *p30;
    sInit1C m34;         // +0x34
    void *p50;
};
#pragma code_seg(".text$00875F76")
LV::LV() : refCount(0), id(0x09D2773A), p20(0), p24(0), p2c(0), p30(0), p50(0)
{
    caps = (uint32_t *)operator new(0x60);
    memset(caps, 0, 0x60);
    caps[0] = 0x60;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
