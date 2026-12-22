#include <map>
#include <vector>
class cIGZCOM {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10();
    virtual int GetClassObject(unsigned int clsid, unsigned int iid, void *out);   // +0x14
};
cIGZCOM *__cdecl RZGetCOM();   // 008793EC
class cISC4GameDataRegistry;
struct DataRegistryPtr {
    cISC4GameDataRegistry *object;
    DataRegistryPtr() : object(0) {}
    ~DataRegistryPtr();   // 00424E70
};
class cSC4AuraSimulator;
bool __cdecl RemoveFromDataRegistry(cSC4AuraSimulator *simulator, cISC4GameDataRegistry *registry);   // 0058DF10
class cIGZMessageTarget;
class cIGZMessageServer {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04();
    virtual void Release();                                                               // +0x08
    virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void RemoveNotification(cIGZMessageTarget *target, unsigned int message);     // +0x18
};
class TargetRegistry {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
    virtual void vfn_0x50(cIGZMessageTarget *target);   // +0x50
};
class cISC4App {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
    virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
    virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
    virtual void vfn_0xC0(); virtual void vfn_0xC4();
    virtual TargetRegistry *vfn_0xC8();   // +0xc8
};
extern cISC4App *g_app;   // 00B43CEC
// Data maps owned by the simulator: slot 2 releases, slot 4 shuts down.
class AuraMap {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04();
    virtual void Release();    // +0x08
    virtual void vfn_0x0C();
    virtual void Shutdown();   // +0x10
};
struct EffectHandle;
struct EffectHandleList { void Remove(EffectHandle *const &handle); };   // 00809580
struct EffectOwner { int field_0x00; EffectHandleList handles; };
struct EffectHandle {
    int field_0x00;
    EffectOwner *owner;
    ~EffectHandle() { if (owner) owner->handles.Remove(this); }
};
class cIGZMessageTarget { public: virtual void vfn_0x00(); };
class cISC4AuraSimulator { public: virtual void vfn_0x00(); };
// The byte and word grids are heap vectors; their element types are not visible here.
typedef std::vector<int> Grid;
class cSC4AuraSimulator : public cISC4AuraSimulator, public cIGZMessageTarget {   // TODO(layout): only the members used here are known
public:
    bool Shutdown();
    int field_0x08;
    bool initialized;                    // +0x0c
    char pad_0x10[0x30 - 0x10];
    cIGZMessageServer *service_0x30;
    cIGZMessageServer *messageServer;    // +0x34
    cIGZMessageServer *service_0x38;
    int field_0x3C;
    AuraMap *map_0x40, *map_0x44, *map_0x48, *map_0x4C, *map_0x50, *map_0x54, *map_0x58;
    std::map<int, AuraMap *> mapsByKey;  // +0x5c
    AuraMap *map_0x68, *map_0x6C;
    char pad_0x70[0x78 - 0x70];
    EffectHandle *effectHandle;          // +0x78
    char pad_0x7C[0xd8 - 0x7c];
    Grid *grid_0xD8;
    std::vector<Grid *> rows;            // +0xdc
    Grid *grid_0xE8, *grid_0xEC, *grid_0xF0, *grid_0xF4, *grid_0xF8, *grid_0xFC, *grid_0x100;
    char pad_0x104[0x144 - 0x104];
    Grid *grid_0x144;
};
inline void ShutdownAndRelease(AuraMap *&map)
{
    if (map)
    {
        map->Shutdown();
        map->Release();
        map = 0;
    }
}
inline void DeleteGrid(Grid *&grid)
{
    if (grid)
    {
        delete grid;
        grid = 0;
    }
}
#pragma code_seg(".text$0068DEC0")
bool cSC4AuraSimulator::Shutdown()
{
    if (initialized)
    {
        initialized = false;
        {
            DataRegistryPtr registry;
            cIGZCOM *com = RZGetCOM();
            if (com)
                com->GetClassObject(0xebe0e860, 0xe898ed03, &registry.object);
            RemoveFromDataRegistry(this, registry.object);
        }
        DeleteGrid(grid_0x144);
        TargetRegistry *registry = g_app->vfn_0xC8();
        if (registry)
            registry->vfn_0x50(this);
        if (messageServer)
        {
            messageServer->RemoveNotification(this, 0x99ef1142);
            messageServer->RemoveNotification(this, 0x99ef1143);
            messageServer->RemoveNotification(this, 0xc2c09554);
            messageServer->RemoveNotification(this, 0xc53d10aa);
            messageServer->RemoveNotification(this, 0x26d31ec1);
            messageServer->Release();
            messageServer = 0;
        }
        ShutdownAndRelease(map_0x40);
        ShutdownAndRelease(map_0x48);
        ShutdownAndRelease(map_0x44);
        ShutdownAndRelease(map_0x4C);
        ShutdownAndRelease(map_0x58);
        ShutdownAndRelease(map_0x54);
        ShutdownAndRelease(map_0x68);
        ShutdownAndRelease(map_0x6C);
        if (!mapsByKey.empty())
        {
            std::map<int, AuraMap *>::iterator it = mapsByKey.begin(), last = mapsByKey.end();
            for (; it != last; ++it)
            {
                AuraMap *map = it->second;
                if (map)
                {
                    map->Shutdown();
                    map->Release();
                }
            }
            mapsByKey.clear();
        }
        ShutdownAndRelease(map_0x50);
        if (effectHandle)
        {
            delete effectHandle;
            effectHandle = 0;
        }
        if (service_0x38)
        {
            service_0x38->Release();
            service_0x38 = 0;
        }
        if (service_0x30)
        {
            service_0x30->Release();
            service_0x30 = 0;
        }
        for (unsigned int i = 0; i < rows.size(); i++)
        {
            delete rows[i];
            rows[i] = 0;
        }
        DeleteGrid(grid_0xD8);
        DeleteGrid(grid_0xE8);
        DeleteGrid(grid_0xEC);
        DeleteGrid(grid_0xF0);
        DeleteGrid(grid_0xF4);
        DeleteGrid(grid_0xF8);
        DeleteGrid(grid_0xFC);
        DeleteGrid(grid_0x100);
        DeleteGrid(grid_0x144);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
