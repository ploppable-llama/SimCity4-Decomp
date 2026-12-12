// flags: o1
#include <string.h>
typedef unsigned int uint32_t;
struct __declspec(novtable) IU_00875F76 { virtual bool QueryInterface(uint32_t iid, void **out) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct __declspec(novtable) I0_00875F76 : IU_00875F76 { virtual void i0_3_00875F76() = 0; virtual void i0_4_00875F76() = 0; virtual void i0_5_00875F76() = 0; virtual void i0_6_00875F76() = 0; virtual void i0_7_00875F76() = 0; virtual void i0_8_00875F76() = 0; virtual void i0_9_00875F76() = 0; virtual void i0_10_00875F76() = 0; virtual void i0_11_00875F76() = 0; virtual void i0_12_00875F76() = 0; virtual void i0_13_00875F76() = 0; virtual void i0_14_00875F76() = 0; virtual void i0_15_00875F76() = 0; virtual void i0_16_00875F76() = 0; };
struct B4_00875F76 : IU_00875F76 { B4_00875F76() {} virtual void b4_3_00875F76() = 0; virtual void b4_4_00875F76() = 0; virtual void b4_5_00875F76() = 0; virtual void b4_6_00875F76() = 0; virtual void b4_7_00875F76() = 0; virtual void b4_8_00875F76() = 0; virtual void b4_9_00875F76() = 0; virtual void b4_10_00875F76() = 0; virtual void b4_11_00875F76() = 0; virtual void b4_12_00875F76() = 0; };
struct B8_00875F76 : IU_00875F76 { B8_00875F76() {} virtual void b8_3_00875F76() = 0; virtual void b8_4_00875F76() = 0; virtual void b8_5_00875F76() = 0; virtual void b8_6_00875F76() = 0; virtual void b8_7_00875F76() = 0; };
struct BC : IU_00875F76 { BC() {} virtual void bc_3_00875F76() = 0; virtual void bc_4_00875F76() = 0; virtual void bc_5_00875F76() = 0; virtual void bc_6_00875F76() = 0; virtual void bc_7_00875F76() = 0; virtual void bc_8_00875F76() = 0; virtual void bc_9_00875F76() = 0; virtual void bc_10_00875F76() = 0; };
struct B10_00875F76 : IU_00875F76 { B10_00875F76() {} virtual void b10_3_00875F76() = 0; virtual void b10_4_00875F76() = 0; virtual void b10_5_00875F76() = 0; virtual void b10_6_00875F76() = 0; virtual void b10_7_00875F76() = 0; virtual void b10_8_00875F76() = 0; virtual void b10_9_00875F76() = 0; virtual void b10_10_00875F76() = 0; virtual void b10_11_00875F76() = 0; virtual void b10_12_00875F76() = 0; };
struct sInit1C_00875F76 { sInit1C_00875F76(); uint32_t d[7]; };   // 0x0087572D
class LV_00875F76 : public I0_00875F76, public B4_00875F76, public B8_00875F76, public BC, public B10_00875F76
{
public:
    LV_00875F76();
    virtual bool QueryInterface(uint32_t iid, void **out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void i0_3_00875F76(); virtual void i0_4_00875F76(); virtual void i0_5_00875F76(); virtual void i0_6_00875F76(); virtual void i0_7_00875F76(); virtual void i0_8_00875F76(); virtual void i0_9_00875F76(); virtual void i0_10_00875F76(); virtual void i0_11_00875F76(); virtual void i0_12_00875F76(); virtual void i0_13_00875F76(); virtual void i0_14_00875F76(); virtual void i0_15_00875F76(); virtual void i0_16_00875F76();
    virtual void b4_3_00875F76(); virtual void b4_4_00875F76(); virtual void b4_5_00875F76(); virtual void b4_6_00875F76(); virtual void b4_7_00875F76(); virtual void b4_8_00875F76(); virtual void b4_9_00875F76(); virtual void b4_10_00875F76(); virtual void b4_11_00875F76(); virtual void b4_12_00875F76();
    virtual void b8_3_00875F76(); virtual void b8_4_00875F76(); virtual void b8_5_00875F76(); virtual void b8_6_00875F76(); virtual void b8_7_00875F76();
    virtual void bc_3_00875F76(); virtual void bc_4_00875F76(); virtual void bc_5_00875F76(); virtual void bc_6_00875F76(); virtual void bc_7_00875F76(); virtual void bc_8_00875F76(); virtual void bc_9_00875F76(); virtual void bc_10_00875F76();
    virtual void b10_3_00875F76(); virtual void b10_4_00875F76(); virtual void b10_5_00875F76(); virtual void b10_6_00875F76(); virtual void b10_7_00875F76(); virtual void b10_8_00875F76(); virtual void b10_9_00875F76(); virtual void b10_10_00875F76(); virtual void b10_11_00875F76(); virtual void b10_12_00875F76();
    uint32_t refCount;   // +0x14
    uint32_t id;         // +0x18
    void *p1c;
    void *p20_00875F76;
    void *p24_00875F76;
    uint32_t *caps;      // +0x28
    void *p2c_00875F76;
    void *p30_00875F76;
    sInit1C_00875F76 m34;         // +0x34
    void *p50_00875F76;
};
#pragma code_seg(".text$00875F76")
LV_00875F76::LV_00875F76() : refCount(0), id(0x09D2773A), p20_00875F76(0), p24_00875F76(0), p2c_00875F76(0), p30_00875F76(0), p50_00875F76(0)
{
    caps = (uint32_t *)operator new(0x60);
    memset(caps, 0, 0x60);
    caps[0] = 0x60;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
