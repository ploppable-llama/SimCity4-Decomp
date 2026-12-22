#include <list>
#include <algorithm>
// List allocator on the game's allocator service (allocate = 00413DD0, not inlined here).
template <class T> struct ServiceAllocator {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef ServiceAllocator<U> other; };
    ServiceAllocator() {}
    ServiceAllocator(const ServiceAllocator &) {}
    template <class U> ServiceAllocator(const ServiceAllocator<U> &) {}
    T *allocate(size_t count, const void *hint = 0);
    void deallocate(T *block, size_t count);
    size_t max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *place, const T &value) { new (place) T(value); }
    void destroy(T *place) { place->~T(); }
};
template <class T, class U> inline bool operator==(const ServiceAllocator<T> &, const ServiceAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ServiceAllocator<T> &, const ServiceAllocator<U> &) { return false; }
class cISC4Occupant {
public:
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void vfn_0x0C();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual int GetInstance();            // +0x18
    virtual unsigned int GetType();       // +0x1c
};
class cGZMessage {
public:
    cGZMessage();                         // 009134D6
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void vfn_0x0C(); virtual void vfn_0x10();
    virtual void SetType(unsigned int type);   // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
    virtual void SetData(void *data);     // +0x84
    static void *operator new(unsigned int size);   // 009133DA
    char pad_0x04[0x28];   // TODO(layout): only the size (0x2c) is known
};
class cIGZMessageServer {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
    virtual void MessagePost(cGZMessage *message, int flags);   // +0x10
};
// TODO(layout): only the first and last members are used here
struct AnchorInfo { int container; int pad_0x04[6]; int pad_0x1c; };
class AnchorContainer {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void vfn_0x58(int instance, unsigned int type);
};
class AnchorManager {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
    virtual AnchorContainer *GetContainer(int id);   // +0x70
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
    virtual bool Find(int instance, unsigned int type, AnchorInfo *info);   // +0xcc
};
typedef std::list<cISC4Occupant *, ServiceAllocator<cISC4Occupant *> > OccupantList;
class cSC4PoliceSimulator {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual bool IsPoliceStation(cISC4Occupant *occupant);   // +0x58
    virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
    virtual bool IsJail(cISC4Occupant *occupant);            // +0x84
    void UpdateJails();   // 006E1240
};
// The message target interface of the simulator sits 8 bytes into the object.
class PoliceMessageTarget {
public:
    void DoOccupantInserted(cISC4Occupant *occupant);
    void ProtectionOccupantInserted(cISC4Occupant *occupant);   // 006F6610
    char pad_0x00[0x68];   // TODO(layout): only the members used here are known
    cIGZMessageServer *messageServer;
    AnchorManager *anchors;
    char pad_0x70[0xcc - 0x70];
    OccupantList jails;
    char pad_0xd0[0xf0 - 0xd0];
    OccupantList anchored;
};

#pragma code_seg(".text$006E1DB0")
void PoliceMessageTarget::DoOccupantInserted(cISC4Occupant *occupant)
{
    ProtectionOccupantInserted(occupant);
    if (occupant->GetType() != 0x278128a0)
        return;
    // TODO(layout): a cast because the two classes are declared apart here
    cSC4PoliceSimulator *simulator = reinterpret_cast<cSC4PoliceSimulator *>(reinterpret_cast<char *>(this) - 8);
    if (simulator->IsPoliceStation(occupant))
    {
        cGZMessage *message = new cGZMessage;
        if (message)
            message->AddRef();
        message->SetType(0xa949569a);
        message->SetData(simulator);
        messageServer->MessagePost(message, 0);
        message->Release();
    }
    if (simulator->IsJail(occupant))
    {
        int instance = occupant->GetInstance();
        occupant->AddRef();
        jails.push_back(occupant);
        AnchorInfo info;
        info.pad_0x1c = 0;
        if (anchors->Find(instance, 0xea56768a, &info) && anchors->GetContainer(info.container))
        {
            if (std::find(anchored.begin(), anchored.end(), occupant) == anchored.end())
            {
                occupant->AddRef();
                anchored.push_back(occupant);
            }
            AnchorInfo current;
            current.pad_0x1c = 0;
            if (anchors->Find(occupant->GetInstance(), 0xea56768a, &current))
                anchors->GetContainer(current.container)->vfn_0x58(occupant->GetInstance(), 0xea56768a);
        }
        simulator->UpdateJails();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
