#include <set>
#include <map>
typedef unsigned int uint32_t;

class cRZAutoMsg2Notification {
public:
    cRZAutoMsg2Notification();   // 0x913603
    bool AddMessageType(uint32_t type);
protected:
    std::set<uint32_t> msgTypes;
};
class cRZRandom {
public:
    cRZRandom(uint32_t seed);   // 0x913A5C
};

class cSC4MsgHandlerBase {
public:
    cSC4MsgHandlerBase() : refCount(0), active(false) {}
    virtual ~cSC4MsgHandlerBase();
    int refCount;
    bool active;
    cRZAutoMsg2Notification notifications;
};

struct Entry18 { int v[6]; };
class cSC4MsgHandler005C82E0 : public cSC4MsgHandlerBase {
public:
    cSC4MsgHandler005C82E0();
    virtual ~cSC4MsgHandler005C82E0();
    void* p18;
    int n1c;
    std::map<uint32_t, Entry18> entries;
    int f2c;
    cRZRandom random;
};

#pragma code_seg(".text$005C82E0")
cSC4MsgHandler005C82E0::cSC4MsgHandler005C82E0() : p18(0), n1c(0), random(0)
{
    notifications.AddMessageType(0xabac4ee4);
    notifications.AddMessageType(0x2bb40833);
    notifications.AddMessageType(0x6bbc0dad);
    notifications.AddMessageType(0x8ba12d18);
    notifications.AddMessageType(0x4bc4581c);
    notifications.AddMessageType(0x8bbd797f);
    notifications.AddMessageType(0x0ba12d1b);
    notifications.AddMessageType(0xabac067c);
    notifications.AddMessageType(0x4c149310);
    notifications.AddMessageType(0xebac13fa);
    notifications.AddMessageType(0x2bac2385);
    notifications.AddMessageType(0x0bbef8a5);
    notifications.AddMessageType(0xabac26b5);
    notifications.AddMessageType(0xcbac32f4);
    notifications.AddMessageType(0xebac3957);
    notifications.AddMessageType(0x0bbc1580);
    notifications.AddMessageType(0xebbc158b);
    notifications.AddMessageType(0xcbb14bdc);
    notifications.AddMessageType(0x8bb14dcb);
    notifications.AddMessageType(0x8bb14dd6);
    notifications.AddMessageType(0x2bb17574);
    notifications.AddMessageType(0xcbb17c11);
    notifications.AddMessageType(0xcbb17c12);
    notifications.AddMessageType(0x4bb17c4d);
    notifications.AddMessageType(0x2bb17c4e);
    notifications.AddMessageType(0x0bb17c64);
    notifications.AddMessageType(0xabb17c74);
    notifications.AddMessageType(0x0bb5c013);
    notifications.AddMessageType(0x6bb9bbe3);
    notifications.AddMessageType(0x0bc24f90);
    notifications.AddMessageType(0x0bce8aa5);
    notifications.AddMessageType(0x0bce8aa5);
    notifications.AddMessageType(0x6bce8ae6);
    notifications.AddMessageType(0x6bcecfce);
    notifications.AddMessageType(0xcc363667);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
