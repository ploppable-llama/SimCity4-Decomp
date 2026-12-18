// cRZNetCommandGenerator::ExecuteCommand (Mac name)
#include <vector>
struct cIGZUnknown_0081EB30_0081EB30 {
    virtual bool QueryInterface(unsigned riid, void** obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cIGZNetMessage_0081EB30_0081EB30 : cIGZUnknown_0081EB30_0081EB30 {};
struct cIGZNetSystem_0081EB30_0081EB30 : cIGZUnknown_0081EB30_0081EB30 {
    virtual void vfn_0xc_0081EB30(); virtual void vfn_0x10_0081EB30();
    virtual void CreateMessage(cIGZNetMessage_0081EB30_0081EB30** out);   // +0x14
    virtual void vfn_0x18_0081EB30(); virtual void vfn_0x1c_0081EB30(); virtual void vfn_0x20_0081EB30(); virtual void vfn_0x24_0081EB30();
    virtual void vfn_0x28_0081EB30(); virtual void vfn_0x2c_0081EB30(); virtual void vfn_0x30_0081EB30(); virtual void vfn_0x34_0081EB30();
    virtual void vfn_0x38_0081EB30(); virtual void vfn_0x3c_0081EB30(); virtual void vfn_0x40_0081EB30(); virtual void vfn_0x44_0081EB30();
    virtual void vfn_0x48_0081EB30();
    virtual int Execute(const unsigned char* data, unsigned size, cIGZNetMessage_0081EB30_0081EB30* msg);   // +0x4c
    virtual void vfn_0x50_0081EB30(); virtual void vfn_0x54_0081EB30(); virtual void vfn_0x58_0081EB30(); virtual void vfn_0x5c_0081EB30();
    virtual void Send(cIGZNetMessage_0081EB30_0081EB30* msg, int target);   // +0x60
};
struct cIGZFramework_0081EB30_0081EB30 : cIGZUnknown_0081EB30_0081EB30 {
    virtual void vfn_0xc_0081EB30(); virtual void vfn_0x10_0081EB30();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void** out);   // +0x14
};
cIGZFramework_0081EB30_0081EB30* RZGetFramework();   // 008793EC
struct NetSystemHolder_0081EB30_0081EB30 {   // cRZAutoRefCount-like holder, out-of-line dtor 00562DD0
    cIGZNetSystem_0081EB30_0081EB30* p;
    void Release_00562DD0();
};
struct cRZNetCommand_0081EB30_0081EB30 {
    void* vtbl;
    std::vector<unsigned char> bytes;   // +0x4
};
struct cRZNetCommandGenerator_0081EB30_0081EB30 {
    static int __stdcall ExecuteCommand(cRZNetCommand_0081EB30_0081EB30* cmd, int target);
};
#pragma code_seg(".text$0081EB30")
int __stdcall cRZNetCommandGenerator_0081EB30_0081EB30::ExecuteCommand(cRZNetCommand_0081EB30_0081EB30* cmd, int target)
{
    int result = 2;
    NetSystemHolder_0081EB30_0081EB30 net;
    net.p = 0;
    cIGZFramework_0081EB30_0081EB30* fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0xeb903a32, 0xcb90253a, (void**)&net.p);
    if (net.p)
    {
        cIGZNetMessage_0081EB30_0081EB30* msg = 0;
        net.p->CreateMessage(&msg);
        result = net.p->Execute(&cmd->bytes[0], cmd->bytes.size(), msg);
        net.p->Send(msg, target);
        if (msg)
            msg->Release();
    }
    net.Release_00562DD0();
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
