#include <set>
struct MiscIdLess { bool operator()(unsigned long a, unsigned long b) const { return a < b; } };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cIGZMessageServer2 { V1 V1 virtual void Release(); V1 V1 V1 virtual bool RemoveNotification(void* target, unsigned long id); };
struct cIGZCommandServer { V4 V4 V1 virtual bool UnregisterCommand(unsigned long id); };
struct cRZAutoMsg2Notification { char pad[0xc]; void RemoveAllNotifications(void* target, cIGZMessageServer2* srv); };
struct cGZMiscCommandSystemSupport {
    void* vt;
    int f4;
    bool init;
    char pad9[3];
    cRZAutoMsg2Notification notif;
    cIGZCommandServer* cmds;
    cIGZMessageServer2* msgs;
    std::set<unsigned long, MiscIdLess> ids;
    bool Shutdown();
};
#pragma code_seg(".text$005C7F40")
bool cGZMiscCommandSystemSupport::Shutdown()
{
    if (init)
    {
        init = false;
        for (std::set<unsigned long, MiscIdLess>::iterator it = ids.begin(); it != ids.end(); ++it)
            msgs->RemoveNotification(this, *it);
        ids.clear();
        notif.RemoveAllNotifications(this, 0);
        if (cmds)
        {
            cmds->UnregisterCommand(0xabac4ee4);
            cmds->UnregisterCommand(0x2bb40833);
            cmds->UnregisterCommand(0x6bbc0dad);
            cmds->UnregisterCommand(0x8ba12d18);
            cmds->UnregisterCommand(0x4bc4581c);
            cmds->UnregisterCommand(0x8bbd797f);
            cmds->UnregisterCommand(0x0ba12d1b);
            cmds->UnregisterCommand(0xabac067c);
            cmds->UnregisterCommand(0x4c149310);
            cmds->UnregisterCommand(0xebac13fa);
            cmds->UnregisterCommand(0x2bac2385);
            cmds->UnregisterCommand(0x0bbef8a5);
            cmds->UnregisterCommand(0xabac26b5);
            cmds->UnregisterCommand(0xcbac32f4);
            cmds->UnregisterCommand(0xebac3957);
            cmds->UnregisterCommand(0x0bbc1580);
            cmds->UnregisterCommand(0xebbc158b);
            cmds->UnregisterCommand(0xcbb14bdc);
            cmds->UnregisterCommand(0x8bb14dcb);
            cmds->UnregisterCommand(0x8bb14dd6);
            cmds->UnregisterCommand(0x2bb17574);
            cmds->UnregisterCommand(0xcbb17c11);
            cmds->UnregisterCommand(0xcbb17c12);
            cmds->UnregisterCommand(0x4bb17c4d);
            cmds->UnregisterCommand(0x2bb17c4e);
            cmds->UnregisterCommand(0x0bb17c64);
            cmds->UnregisterCommand(0xabb17c74);
            cmds->UnregisterCommand(0x0bb5c013);
            cmds->UnregisterCommand(0x6bb9bbe3);
            cmds->UnregisterCommand(0x0bc24f90);
            cmds->UnregisterCommand(0x0bce8aa5);
            cmds->UnregisterCommand(0xabce8aa7);
            cmds->UnregisterCommand(0x6bce8ae6);
        }
        if (msgs)
        {
            cIGZMessageServer2* m = msgs;
            msgs = 0;
            m->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
