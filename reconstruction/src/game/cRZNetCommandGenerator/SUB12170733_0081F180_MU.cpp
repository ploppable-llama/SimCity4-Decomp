#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
class cIGZOStream_0081F180 {
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c_0081F180(); virtual void vfn_0x10_0081F180(); virtual void vfn_0x14_0081F180(); virtual void vfn_0x18_0081F180(); virtual void vfn_0x1c_0081F180();
    virtual void vfn_0x20_0081F180(); virtual void vfn_0x24_0081F180(); virtual void vfn_0x28_0081F180(); virtual void vfn_0x2c_0081F180();
    virtual void vfn_0x30_0081F180(); virtual void vfn_0x34_0081F180(); virtual void vfn_0x38_0081F180(); virtual void vfn_0x3c_0081F180();
    virtual void vfn_0x40_0081F180(); virtual void vfn_0x44_0081F180(); virtual void vfn_0x48_0081F180(); virtual void vfn_0x4c_0081F180();
    virtual void vfn_0x50_0081F180(); virtual void vfn_0x54_0081F180(); virtual void vfn_0x58_0081F180(); virtual void vfn_0x5c_0081F180();
    virtual void vfn_0x60_0081F180(); virtual void vfn_0x64_0081F180(); virtual void vfn_0x68_0081F180(); virtual void vfn_0x6c_0081F180();
    virtual void vfn_0x70_0081F180(); virtual void vfn_0x74_0081F180(); virtual void vfn_0x78_0081F180(); virtual void vfn_0x7c_0081F180();
    virtual void vfn_0x80_0081F180(); virtual void vfn_0x84_0081F180(); virtual void vfn_0x88_0081F180(); virtual void vfn_0x8c_0081F180();
    virtual void vfn_0x90_0081F180(); virtual void vfn_0x94_0081F180(); virtual void vfn_0x98_0081F180(); virtual void vfn_0x9c_0081F180();
    virtual void vfn_0xa0_0081F180(); virtual void vfn_0xa4_0081F180(); virtual void vfn_0xa8_0081F180(); virtual void vfn_0xac_0081F180();
    virtual void vfn_0xb0_0081F180(); virtual void vfn_0xb4_0081F180(); virtual void vfn_0xb8_0081F180(); virtual void vfn_0xbc_0081F180();
    virtual void vfn_0xc0_0081F180(); virtual void vfn_0xc4_0081F180(); virtual void vfn_0xc8_0081F180(); virtual void vfn_0xcc_0081F180();
    virtual void vfn_0xd0_0081F180(); virtual void vfn_0xd4_0081F180(); virtual void vfn_0xd8_0081F180(); virtual void vfn_0xdc_0081F180();
    virtual void vfn_0xe0_0081F180(); virtual void vfn_0xe4_0081F180(); virtual void vfn_0xe8_0081F180(); virtual void vfn_0xec_0081F180();
    virtual void vfn_0xf0_0081F180(); virtual void vfn_0xf4_0081F180(); virtual void vfn_0xf8_0081F180(); virtual void vfn_0xfc_0081F180();
    virtual void vfn_0x100_0081F180(); virtual void vfn_0x104_0081F180(); virtual void vfn_0x108_0081F180();
    virtual bool WriteBytes(const char *data, uint32_t *length, int flags);   // +0x10c
};
class cRZNetCommandGenerator_0081F180 {
public:
    bool WriteCommandOutput(cIGZOStream_0081F180 *out, cRZString *command, cRZString *result, int mode);
};
#pragma code_seg(".text$0081F180")
bool cRZNetCommandGenerator_0081F180::WriteCommandOutput(cIGZOStream_0081F180 *out, cRZString *command, cRZString *result, int mode)
{
    cRZString text;
    if (mode == 2) {
        text = "HTTP/1.1 200 OK\nServer: cRZNetCommandGenerator/1.0\nContent-type: text/plain\nConnection: close\n\r\n";
        text += "Command:\n   ";
        text += *command;
        text += "\n";
        text += "Result:\n   ";
        text += *result;
        text += "\n";
    } else {
        text += *result;
        text += "\n";
    }
    uint32_t written = 0;
    uint32_t length = text.size();
    while (length) {
        out->WriteBytes(text.data() + written, &length, 0);
        written += length;
        length = text.size() - written;
    }
    return true;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
