// cSC4TrafficNetworkMap_004B4DE0::Read(cIGZIStream_004B4DE0&) (004B4DE0): `this` arrives as the serializable subobject (+0xc).
#include <vector>
#include <list>
#include <hash_map>

typedef unsigned int uint32_004B4DE0;
typedef unsigned short uint16_004B4DE0;
typedef int int32_004B4DE0;

struct cIGZIStream_004B4DE0 {
    virtual void vfn_0x00_004B4DE0(); virtual void vfn_0x04_004B4DE0(); virtual void vfn_0x08_004B4DE0(); virtual void vfn_0x0c_004B4DE0();
    virtual bool GetSint8_004B4DE0(char &v); virtual bool GetUint8_004B4DE0(unsigned char &v);
    virtual bool GetSint16_004B4DE0(short &v); virtual bool GetUint16(uint16_004B4DE0 &v);
    virtual bool GetSint32(int32_004B4DE0 &v); virtual bool GetUint32(uint32_004B4DE0 &v);
    virtual bool GetSint64_004B4DE0(__int64 &v); virtual bool GetUint64_004B4DE0(unsigned __int64 &v);
    virtual bool GetFloat32(float &v); virtual bool GetFloat64_004B4DE0(double &v);
    virtual void vfn_0x38_004B4DE0(); virtual void vfn_0x3c_004B4DE0(); virtual void vfn_0x40_004B4DE0(); virtual void vfn_0x44_004B4DE0();
    virtual bool GetError();
};
bool ReadSerializablePtr_005D9730_004B4DE0(cIGZIStream_004B4DE0 *s, uint32_004B4DE0 clsid, void **out, int flags);
cIGZIStream_004B4DE0 *ReadBool_005D9FA0_004B4DE0(cIGZIStream_004B4DE0 *s, bool *out);
void *NewArray_005E55E0_004B4DE0(unsigned bytes);

// cPoolRing_004B4DE0 block allocator (0x00B09588)
struct cPoolNode_004B4DE0 { cPoolNode_004B4DE0 *next, *prev; void *data; unsigned count; };
struct cPoolRing_004B4DE0 {
    void *vt;
    cPoolNode_004B4DE0 *current;
    cPoolNode_004B4DE0 *used;
    void *TakeBlock_004B4DE0();
    __forceinline void *Alloc()
    {
        void *p = current->data;
        if (!p)
            p = TakeBlock_004B4DE0();
        current->data = *(void **)p;
        current->count++;
        return p;
    }
};
extern cPoolRing_004B4DE0 g_tilePool_00b09588_004B4DE0;

struct LaneEntry_004B4DE0 {
    uint32_004B4DE0 id;
    float weight;
    float load;
    uint16_004B4DE0 flags;
    LaneEntry_004B4DE0(uint32_004B4DE0 id_, float weight_) : id(id_), weight(weight_), load(0.0f), flags(0) {}
};
struct LinkEntry_004B4DE0 {
    int32_004B4DE0 target;
    float cost;
    uint16_004B4DE0 flags;
    LinkEntry_004B4DE0(int32_004B4DE0 target_) : target(target_), cost(0), flags(0) {}
};

struct NetworkTile_004B4DE0 {
    void *occupant;
    std::vector<std::vector<LaneEntry_004B4DE0> > lanes;
    std::vector<LinkEntry_004B4DE0> links;
    std::list<void *> automata;
    uint32_004B4DE0 info20, info24, info28;
    uint16_004B4DE0 capacity[4];
    uint16_004B4DE0 laneCapacity[4][4];
    NetworkTile_004B4DE0 *next;
    static void *operator new(unsigned) { return g_tilePool_00b09588_004B4DE0.Alloc(); }
};

struct EdgeState_004B4DE0 {
    uint32_004B4DE0 id;
    bool enabled;
    bool dirty;
    float x, y, z;
};
struct OccupantTraffic_004B4DE0 {
    EdgeState_004B4DE0 edges[4];
    bool active;
    std::vector<uint32_004B4DE0> counts;
    std::list<void *> vehicles;
    bool pending;
};
// vector<uint32_004B4DE0> whose copy constructor the game keeps out of line (00462F00)
struct TargetList_004B4DE0 : std::vector<uint32_004B4DE0> {
    TargetList_004B4DE0() {}
    TargetList_004B4DE0(const TargetList_004B4DE0 &other);
};
struct TurnSlot_004B4DE0 {
    TargetList_004B4DE0 targets;
    uint16_004B4DE0 weight;
};
struct OccupantTurns_004B4DE0 {
    TurnSlot_004B4DE0 slots[4];
};
struct IdentityHash_004B4DE0 { size_t operator()(unsigned long k) const { return k; } };

struct NetworkMapBase_004B4DE0 {
    virtual void vfn_0x00_004B4DE0(); virtual void vfn_0x04_004B4DE0(); virtual void vfn_0x08_004B4DE0(); virtual void vfn_0x0c_004B4DE0();
    virtual void vfn_0x10_004B4DE0(); virtual void vfn_0x14_004B4DE0(); virtual void vfn_0x18_004B4DE0(); virtual void vfn_0x1c_004B4DE0();
    virtual void vfn_0x20_004B4DE0(); virtual void vfn_0x24_004B4DE0(); virtual void vfn_0x28_004B4DE0(); virtual void vfn_0x2c_004B4DE0();
    virtual void vfn_0x30_004B4DE0(); virtual void vfn_0x34_004B4DE0(); virtual void vfn_0x38_004B4DE0(); virtual void vfn_0x3c_004B4DE0();
    virtual void vfn_0x40_004B4DE0(); virtual void vfn_0x44_004B4DE0(); virtual void vfn_0x48_004B4DE0(); virtual void vfn_0x4c_004B4DE0();
    virtual void vfn_0x50_004B4DE0(); virtual void vfn_0x54_004B4DE0(); virtual void vfn_0x58_004B4DE0(); virtual void vfn_0x5c_004B4DE0();
    virtual void vfn_0x60_004B4DE0(); virtual void vfn_0x64_004B4DE0(); virtual void vfn_0x68_004B4DE0(); virtual void vfn_0x6c_004B4DE0();
    virtual void vfn_0x70_004B4DE0(); virtual void vfn_0x74_004B4DE0(); virtual void vfn_0x78_004B4DE0(); virtual void vfn_0x7c_004B4DE0();
    virtual void vfn_0x80_004B4DE0(); virtual void vfn_0x84_004B4DE0(); virtual void vfn_0x88_004B4DE0(); virtual void vfn_0x8c_004B4DE0();
    virtual void vfn_0x90_004B4DE0(); virtual void vfn_0x94_004B4DE0(); virtual void vfn_0x98_004B4DE0(); virtual void vfn_0x9c_004B4DE0();
    virtual void vfn_0xa0_004B4DE0(); virtual void vfn_0xa4_004B4DE0(); virtual void vfn_0xa8_004B4DE0(); virtual void vfn_0xac_004B4DE0();
    virtual void vfn_0xb0_004B4DE0(); virtual void vfn_0xb4_004B4DE0(); virtual void vfn_0xb8_004B4DE0();
    virtual void HandleInsertNetworkOccupant_004B4DE0(void *occupant);
};
struct MapListener4_004B4DE0 { virtual void vfn_0x00_004B4DE0(); };
struct MapListener8_004B4DE0 { virtual void vfn_0x00_004B4DE0(); };
struct cIGZSerializable_004B4DE0 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual bool Write(cIGZIStream_004B4DE0 &s);
    virtual bool Read(cIGZIStream_004B4DE0 &s);
    virtual uint32_004B4DE0 GetGZCLSID();
};

class cSC4TrafficNetworkMap_004B4DE0 : public NetworkMapBase_004B4DE0, public MapListener4_004B4DE0, public MapListener8_004B4DE0, public cIGZSerializable_004B4DE0 {
public:
    bool Read(cIGZIStream_004B4DE0 &s);

    int pad_0x10[2];
    NetworkTile_004B4DE0 **tiles;                                        // +0x18
    char pad_0x1c[9];
    bool loading;                                               // +0x25
    char pad_0x26[2];
    std::hash_map<uint32_004B4DE0, OccupantTraffic_004B4DE0> traffic;             // +0x28
    int pad_0x3c;
    std::hash_map<uint32_004B4DE0, OccupantTurns_004B4DE0> turns;                 // +0x40
    char pad_0x54[0xc];
    int32_004B4DE0 bounds[4];                                            // +0x60
    char pad_0x70[0xa60 - 0x70];
    float speedScale;                                           // +0xa60
    bool speedEnabled;                                          // +0xa64
    float densityScale;                                         // +0xa68
    bool densityEnabled;                                        // +0xa6c
    std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash_004B4DE0> transitLinks; // +0xa70
};

__forceinline uint16_004B4DE0 FloatToUint16_004B4DE0(float f)
{
    uint32_004B4DE0 limit = 0xffff;
    float biased = f + 12582912.0f;
    uint32_004B4DE0 value = *(uint32_004B4DE0 *)&biased - 0x4b400000;
    return (uint16_004B4DE0)std::min(value, limit);
}

#pragma code_seg(".text$004B4DE0")
bool cSC4TrafficNetworkMap_004B4DE0::Read(cIGZIStream_004B4DE0 &s)
{
    loading = true;
    uint32_004B4DE0 edgeId;
    uint16_004B4DE0 version;
    s.GetUint16(version);
    if (version < 3)
        return false;

    uint32_004B4DE0 tileSlots;
    s.GetUint32(tileSlots);
    tiles = (NetworkTile_004B4DE0 **)NewArray_005E55E0_004B4DE0(tileSlots * 4);
    for (uint32_004B4DE0 i = 0; i < tileSlots; i++)
        tiles[i] = 0;

    uint32_004B4DE0 count;
    s.GetUint32(count);
    uint32_004B4DE0 t, j, n; // n: the inner count of every section
    for (t = 0; t < count; t++)
    {
        uint32_004B4DE0 index;
        s.GetUint32(index);
        NetworkTile_004B4DE0 **link = &tiles[index];
        while (*link)
            link = &(*link)->next;
        NetworkTile_004B4DE0 *tile = new NetworkTile_004B4DE0;
        *link = tile;
        ReadSerializablePtr_005D9730_004B4DE0(&s, 0xa821ef94, &tile->occupant, 0);

        s.GetUint32(n);
        tile->lanes.resize(n);
        for (j = 0; j < n; j++)
        {
            uint32_004B4DE0 laneId;
            s.GetUint32(laneId);
            uint32_004B4DE0 entries;
            s.GetUint32(entries);
            std::vector<LaneEntry_004B4DE0> &lane = tile->lanes[j];
            for (uint32_004B4DE0 e = 0; e < entries; e++)
            {
                uint32_004B4DE0 id;
                s.GetUint32(id);
                float weight;
                s.GetFloat32(weight);
                lane.push_back(LaneEntry_004B4DE0(id, weight));
            }
        }

        s.GetUint32(n);
        for (j = 0; j < n; j++)
        {
            void *automaton = 0;
            ReadSerializablePtr_005D9730_004B4DE0(&s, 0xa9b40f05, &automaton, 0);
            void *a = automaton;
            tile->automata.push_back(a);
        }
        bool obsolete;
        ReadBool_005D9FA0_004B4DE0(&s, &obsolete);
        s.GetUint32(tile->info20);
        s.GetUint32(tile->info24);
        s.GetUint32(tile->info28);
        for (int c = 0; c < 4; c++)
        {
            float capacity;
            s.GetFloat32(capacity);
            tile->capacity[c] = FloatToUint16_004B4DE0(capacity);
            for (int k = 0; k < 4; k++)
            {
                if (version < 4)
                {
                    float laneCapacity;
                    s.GetFloat32(laneCapacity);
                    tile->laneCapacity[c][k] = FloatToUint16_004B4DE0(laneCapacity);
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
            uint16_004B4DE0 unused;
            s.GetUint16(unused);
        }
        if (version > 4)
        {
            uint32_004B4DE0 linkCount;
            s.GetUint32(linkCount);
            tile->links.reserve(linkCount);
            for (uint32_004B4DE0 k = 0; k < linkCount; k++)
            {
                int32_004B4DE0 target;
                s.GetSint32(target);
                LinkEntry_004B4DE0 entry(target);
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
        uint32_004B4DE0 occupant = 0;
        ReadSerializablePtr_005D9730_004B4DE0(&s, 0xa821ef94, (void **)&occupant, 0);
        std::pair<std::hash_map<uint32_004B4DE0, OccupantTraffic_004B4DE0>::iterator, bool> r =
            traffic.insert(std::hash_map<uint32_004B4DE0, OccupantTraffic_004B4DE0>::value_type(occupant, OccupantTraffic_004B4DE0()));
        std::hash_map<uint32_004B4DE0, OccupantTraffic_004B4DE0>::iterator it = r.first;
        OccupantTraffic_004B4DE0 &info = it->second;
        if (version > 6)
            ReadBool_005D9FA0_004B4DE0(&s, &info.active);
        info.pending = false;
        if (version > 6)
        {
            uint32_004B4DE0 vehicles;
            s.GetUint32(vehicles);
            for (uint32_004B4DE0 v = 0; v < vehicles; v++)
            {
                void *vehicle;
                ReadSerializablePtr_005D9730_004B4DE0(&s, 0x8b99ee7c, &vehicle, 0);
                info.vehicles.push_back(vehicle);
            }
        }
        for (int e = 0; e < 4; e++)
        {
            EdgeState_004B4DE0 &edge = info.edges[e];
            s.GetUint32(edgeId);
            edge.id = edgeId;
            ReadBool_005D9FA0_004B4DE0(&s, &edge.enabled);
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
            ReadSerializablePtr_005D9730_004B4DE0(&s, 0xa821ef94, &occupant, 0);
            HandleInsertNetworkOccupant_004B4DE0(occupant);
        }
    }
    else
    {
        s.GetUint32(count);
        for (t = 0; t < count; t++)
        {
            uint32_004B4DE0 key;
            s.GetUint32(key);
            s.GetUint32(n);
            std::pair<std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash_004B4DE0>::iterator, bool> r = transitLinks.insert(
                std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash_004B4DE0>::value_type(key, std::vector<unsigned long>()));
            unsigned long target = 0;
            std::hash_map<unsigned long, std::vector<unsigned long>, IdentityHash_004B4DE0>::iterator it = r.first;
            for (j = 0; j < n; j++)
            {
                ReadSerializablePtr_005D9730_004B4DE0(&s, 0xa821ef94, (void **)&target, 0);
                it->second.push_back(target);
            }
        }
    }

    int32_004B4DE0 *b = bounds;
    s.GetSint32(b[0]);
    s.GetSint32(b[1]);
    s.GetSint32(b[2]);
    s.GetSint32(b[3]);
    s.GetFloat32(speedScale);
    ReadBool_005D9FA0_004B4DE0(&s, &speedEnabled);
    s.GetFloat32(densityScale);
    ReadBool_005D9FA0_004B4DE0(&s, &densityEnabled);

    if (version >= 6)
    {
        s.GetUint32(count);
        for (t = 0; t < count; t++)
        {
            void *occupant = 0;
            ReadSerializablePtr_005D9730_004B4DE0(&s, 0xa821ef94, &occupant, 0);
            OccupantTurns_004B4DE0 info;
            for (int k = 0; k < 4; k++)
            {
                s.GetUint32(n);
                for (unsigned char j = 0; j < n; j++)
                {
                    uint32_004B4DE0 target;
                    s.GetUint32(target);
                    info.slots[k].targets.push_back(target);
                }
                s.GetUint16(info.slots[k].weight);
            }
            turns.insert(std::hash_map<uint32_004B4DE0, OccupantTurns_004B4DE0>::value_type((uint32_004B4DE0)occupant, info));
        }
    }
    return !s.GetError();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
