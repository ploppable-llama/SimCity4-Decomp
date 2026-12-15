// cSC4TrafficNetworkMap::Read(cIGZIStream&) (004B4DE0): `this` arrives as the serializable subobject (+0xc).
#include <vector>
#include <list>
#include <hash_map>

typedef unsigned int uint32;
typedef unsigned short uint16;
typedef int int32;

struct cIGZIStream {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual bool GetSint8(char &v); virtual bool GetUint8(unsigned char &v);
    virtual bool GetSint16(short &v); virtual bool GetUint16(uint16 &v);
    virtual bool GetSint32(int32 &v); virtual bool GetUint32(uint32 &v);
    virtual bool GetSint64(__int64 &v); virtual bool GetUint64(unsigned __int64 &v);
    virtual bool GetFloat32(float &v); virtual bool GetFloat64(double &v);
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool GetError();
};
bool ReadSerializablePtr_005D9730(cIGZIStream *s, uint32 clsid, void **out, int flags);
cIGZIStream *ReadBool_005D9FA0(cIGZIStream *s, bool *out);
void *NewArray_005E55E0(unsigned bytes);

// cPoolRing block allocator (0x00B09588)
struct cPoolNode { cPoolNode *next, *prev; void *data; unsigned count; };
struct cPoolRing {
    void *vt;
    cPoolNode *current;
    cPoolNode *used;
    void *TakeBlock();
    __forceinline void *Alloc()
    {
        void *p = current->data;
        if (!p)
            p = TakeBlock();
        current->data = *(void **)p;
        current->count++;
        return p;
    }
};
extern cPoolRing g_tilePool_00b09588;

struct LaneEntry {
    uint32 id;
    float weight;
    float load;
    uint16 flags;
    LaneEntry(uint32 id_, float weight_) : id(id_), weight(weight_), load(0.0f), flags(0) {}
};
struct LinkEntry {
    int32 target;
    float cost;
    uint16 flags;
    LinkEntry(int32 target_) : target(target_), cost(0), flags(0) {}
};

struct NetworkTile {
    void *occupant;
    std::vector<std::vector<LaneEntry> > lanes;
    std::vector<LinkEntry> links;
    std::list<void *> automata;
    uint32 info20, info24, info28;
    uint16 capacity[4];
    uint16 laneCapacity[4][4];
    NetworkTile *next;
    static void *operator new(unsigned) { return g_tilePool_00b09588.Alloc(); }
};

struct EdgeState {
    uint32 id;
    bool enabled;
    bool dirty;
    float x, y, z;
};
struct OccupantTraffic {
    EdgeState edges[4];
    bool active;
    std::vector<uint32> counts;
    std::list<void *> vehicles;
    bool pending;
};
// vector<uint32> whose copy constructor the game keeps out of line (00462F00)
struct TargetList : std::vector<uint32> {
    TargetList() {}
    TargetList(const TargetList &other);
};
struct TurnSlot {
    TargetList targets;
    uint16 weight;
};
struct OccupantTurns {
    TurnSlot slots[4];
};
struct IdentityHash { size_t operator()(unsigned long k) const { return k; } };

struct NetworkMapBase {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual void AddOccupant(void *occupant);
};
struct MapListener4 { virtual void vfn_0x00(); };
struct MapListener8 { virtual void vfn_0x00(); };
struct cIGZSerializable {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual bool Write(cIGZIStream &s);
    virtual bool Read(cIGZIStream &s);
    virtual uint32 GetGZCLSID();
};

class cSC4TrafficNetworkMap : public NetworkMapBase, public MapListener4, public MapListener8, public cIGZSerializable {
public:
    bool Read(cIGZIStream &s);

    int pad_0x10[2];
    NetworkTile **tiles;                                        // +0x18
    char pad_0x1c[9];
    bool loading;                                               // +0x25
    char pad_0x26[2];
    std::hash_map<uint32, OccupantTraffic> traffic;             // +0x28
    std::hash_map<uint32, OccupantTurns> turns;                 // +0x40
    char pad_0x54[0xc];
    int32 bounds[4];                                            // +0x60
    char pad_0x70[0xa60 - 0x70];
    float speedScale;                                           // +0xa60
    bool speedEnabled;                                          // +0xa64
    float densityScale;                                         // +0xa68
    bool densityEnabled;                                        // +0xa6c
    std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash> transitLinks; // +0xa70
};

__forceinline uint16 FloatToUint16(float f)
{
    float biased = f + 12582912.0f;
    uint32 value = *(uint32 *)&biased - 0x4b400000;
    return (uint16)std::min(value, (uint32)0xffff);
}

#pragma code_seg(".text$004B4DE0")
bool cSC4TrafficNetworkMap::Read(cIGZIStream &s)
{
    loading = true;
    uint16 version;
    s.GetUint16(version);
    if (version < 3)
        return false;

    uint32 tileSlots;
    s.GetUint32(tileSlots);
    tiles = (NetworkTile **)NewArray_005E55E0(tileSlots * 4);
    for (uint32 i = 0; i < tileSlots; i++)
        tiles[i] = 0;

    uint32 count;
    s.GetUint32(count);
    uint32 t, j;
    for (t = 0; t < count; t++)
    {
        uint32 index;
        s.GetUint32(index);
        NetworkTile **link = &tiles[index];
        while (*link)
            link = &(*link)->next;
        NetworkTile *tile = new NetworkTile;
        *link = tile;
        ReadSerializablePtr_005D9730(&s, 0xa821ef94, &tile->occupant, 0);

        uint32 laneCount;
        s.GetUint32(laneCount);
        tile->lanes.resize(laneCount);
        for (j = 0; j < laneCount; j++)
        {
            uint32 laneId;
            s.GetUint32(laneId);
            uint32 entries;
            s.GetUint32(entries);
            std::vector<LaneEntry> &lane = tile->lanes[j];
            for (uint32 e = 0; e < entries; e++)
            {
                uint32 id;
                s.GetUint32(id);
                float weight;
                s.GetFloat32(weight);
                lane.push_back(LaneEntry(id, weight));
            }
        }

        uint32 automataCount;
        s.GetUint32(automataCount);
        for (j = 0; j < automataCount; j++)
        {
            void *automaton = 0;
            ReadSerializablePtr_005D9730(&s, 0xa9b40f05, &automaton, 0);
            tile->automata.push_back(automaton);
        }
        bool obsolete;
        ReadBool_005D9FA0(&s, &obsolete);
        s.GetUint32(tile->info20);
        s.GetUint32(tile->info24);
        s.GetUint32(tile->info28);
        for (int c = 0; c < 4; c++)
        {
            float capacity;
            s.GetFloat32(capacity);
            tile->capacity[c] = FloatToUint16(capacity);
            for (int k = 0; k < 4; k++)
            {
                if (version < 4)
                {
                    float laneCapacity;
                    s.GetFloat32(laneCapacity);
                    tile->laneCapacity[c][k] = FloatToUint16(laneCapacity);
                }
                else
                    s.GetUint16(tile->laneCapacity[c][k]);
            }
        }
        if (version < 4)
        {
            float unused;
            s.GetFloat32(unused);
        }
        else
        {
            uint16 unused;
            s.GetUint16(unused);
        }
        if (version > 4)
        {
            uint32 linkCount;
            s.GetUint32(linkCount);
            tile->links.reserve(linkCount);
            for (uint32 k = 0; k < linkCount; k++)
            {
                int32 target;
                s.GetSint32(target);
                LinkEntry entry(target);
                s.GetFloat32(entry.cost);
                s.GetUint16(entry.flags);
                tile->links.push_back(entry);
            }
        }
        tile->next = 0;
    }

    s.GetUint32(count);
    for (t = 0; t < count; t++)
    {
        void *occupant = 0;
        ReadSerializablePtr_005D9730(&s, 0xa821ef94, &occupant, 0);
        std::hash_map<uint32, OccupantTraffic>::iterator it =
            traffic.insert(std::hash_map<uint32, OccupantTraffic>::value_type((uint32)occupant, OccupantTraffic())).first;
        OccupantTraffic &info = it->second;
        if (version > 6)
            ReadBool_005D9FA0(&s, &info.active);
        info.pending = false;
        if (version > 6)
        {
            uint32 vehicles;
            s.GetUint32(vehicles);
            for (uint32 v = 0; v < vehicles; v++)
            {
                void *vehicle;
                ReadSerializablePtr_005D9730(&s, 0x8b99ee7c, &vehicle, 0);
                info.vehicles.push_back(vehicle);
            }
        }
        for (int e = 0; e < 4; e++)
        {
            EdgeState &edge = info.edges[e];
            uint32 id;
            s.GetUint32(id);
            edge.id = id;
            ReadBool_005D9FA0(&s, &edge.enabled);
            s.GetFloat32(edge.x);
            s.GetFloat32(edge.y);
            s.GetFloat32(edge.z);
            edge.dirty = false;
        }
    }

    if (version < 2)
    {
        s.GetUint32(count);
        for (t = 0; t < count; t++)
        {
            void *occupant = 0;
            ReadSerializablePtr_005D9730(&s, 0xa821ef94, &occupant, 0);
            AddOccupant(occupant);
        }
    }
    else
    {
        s.GetUint32(count);
        for (t = 0; t < count; t++)
        {
            uint32 key;
            s.GetUint32(key);
            uint32 n;
            s.GetUint32(n);
            std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash>::iterator it = transitLinks.insert(
                std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash>::value_type(key, std::vector<unsigned long>())).first;
            for (j = 0; j < n; j++)
            {
                void *target = 0;
                ReadSerializablePtr_005D9730(&s, 0xa821ef94, &target, 0);
                it->second.push_back((unsigned long)target);
            }
        }
    }

    s.GetSint32(bounds[0]);
    s.GetSint32(bounds[1]);
    s.GetSint32(bounds[2]);
    s.GetSint32(bounds[3]);
    s.GetFloat32(speedScale);
    ReadBool_005D9FA0(&s, &speedEnabled);
    s.GetFloat32(densityScale);
    ReadBool_005D9FA0(&s, &densityEnabled);

    if (version >= 6)
    {
        s.GetUint32(count);
        for (t = 0; t < count; t++)
        {
            void *occupant = 0;
            ReadSerializablePtr_005D9730(&s, 0xa821ef94, &occupant, 0);
            OccupantTurns info;
            for (int k = 0; k < 4; k++)
            {
                uint32 n;
                s.GetUint32(n);
                for (unsigned char j = 0; j < n; j++)
                {
                    uint32 target;
                    s.GetUint32(target);
                    info.slots[k].targets.push_back(target);
                }
                s.GetUint16(info.slots[k].weight);
            }
            turns.insert(std::hash_map<uint32, OccupantTurns>::value_type((uint32)occupant, info));
        }
    }
    return !s.GetError();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004B4DE0
