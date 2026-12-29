// cSC4TrafficSimulator::Write: writes the whole state of the traffic simulator to a savegame.
#include <hash_map>
#include <hash_set>
#include <map>
#include <list>
#include <vector>
#include <stddef.h>

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef short int16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
typedef __int64 int64_t;

class cIGZOStream_00712400
{
public:
    virtual bool QueryInterface(uint32_t iid, void** out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual bool Flush();
    virtual void SetSint8(char value);
    virtual void SetUint8(uint8_t value);
    virtual void SetSint16(int16_t value);
    virtual void SetUint16(uint16_t value);
    virtual void SetSint32(int32_t value);
    virtual void SetUint32(uint32_t value);
    virtual void SetSint64(int64_t value);
    virtual void SetUint64(unsigned __int64 value);
    virtual void SetFloat32(float value);
    virtual void SetFloat64(double value);
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool GetError();
};

class cIGZSerializable_00712400
{
public:
    virtual bool QueryInterface(uint32_t iid, void** out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual bool Write(cIGZOStream_00712400& stream) const;   // 0x0c
};
class cS3DVector3_00712400 { public: float x, y, z; };

bool __cdecl SC4WriteGZSerializable_00712400(cIGZOStream_00712400& stream, const cIGZSerializable_00712400* object);
cIGZOStream_00712400& __cdecl WriteBool_00712400(cIGZOStream_00712400& stream, bool value);
cIGZOStream_00712400& __cdecl WriteRecordA_00712400(cIGZOStream_00712400& stream, const void* record);
cIGZOStream_00712400& __cdecl WriteRecordB_00712400(cIGZOStream_00712400& stream, const void* record);
cIGZOStream_00712400& __cdecl operator<<(cIGZOStream_00712400& stream, const cS3DVector3_00712400& v);

class cTrafficMapEntry_00712400
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual bool Write(cIGZOStream_00712400& stream);
};

struct TileTrafficBlock_00712400
{
    uint16_t inbound[4][4];
    uint16_t total;
    uint16_t outbound[4][4];
};

struct ConnectionSlot_00712400
{
    bool direction;
    bool lanes[4];
    uint16_t from;
    uint16_t to;
};

struct ConnectionRecord_00712400
{
    cIGZSerializable_00712400* occupant;
    float x;
    float y;
    float z;
    uint8_t pad_0x10;
    bool active;
    uint8_t kind;
    uint8_t flags;
    float length;
    float capacity;
    std::vector<ConnectionSlot_00712400> slots;
    uint8_t pad_0x28[4];
    float load;
    bool dirty;
};

struct StationInfo_00712400
{
    uint8_t type;
    uint8_t mode;
    uint16_t count;
    float stats[9];
    uint16_t capacity;
};

struct RouteEntry_00712400
{
    float weight;
    uint32_t trips;
    int32_t minimum;
    int32_t maximum;
    float average;
};

struct RouteStep_00712400
{
    uint16_t id;
    float weight;
    int32_t minimum;
    int32_t maximum;
    float average;
};

struct TripStatistics_00712400
{
    RouteEntry_00712400 routes[13];
    RouteEntry_00712400 total;
    uint16_t counts[13];
    uint16_t countTotal;
    uint16_t countMax;
    RouteStep_00712400 steps[12];
    float averageTime;
    float averageLength;
    bool valid;
    float score;
    uint8_t level;
};

struct FerryLeg_00712400
{
    uint16_t id;
    int16_t x;
    int16_t z;
    float time;
    cS3DVector3_00712400 position;
    uint16_t a;
    uint16_t b;
    uint16_t c;
    uint16_t d;
};

struct FerryDock_00712400
{
    int16_t x0;
    int16_t z0;
    int16_t x1;
    int16_t z1;
    float time;
    cS3DVector3_00712400 start;
    cS3DVector3_00712400 end;
    uint16_t a;
    uint16_t b;
    uint16_t c;
    uint16_t d;
};

struct FerryRoute_00712400
{
    uint8_t startX;
    uint8_t startZ;
    uint8_t endX;
    uint8_t endZ;
    uint8_t startEdge;
    uint8_t endEdge;
    uint8_t pad_0x6[2];
    uint8_t type;
    uint8_t pad_0x9[3];
    uint16_t id;
    std::list<FerryLeg_00712400> legs;
    std::list<FerryDock_00712400> docks;
    uint16_t startTerminal;
    uint16_t endTerminal;
    uint8_t inUse;
    uint8_t enabled;
};

class cSC4TrafficSimulatorBase_00712400
{
public:
    virtual void vfn_0x00();
    int32_t field_0x004;
};
// Offsets are those of the complete object; Write() is entered with "this" at the second base (+8).
class cSC4TrafficSimulator_00712400 : public cSC4TrafficSimulatorBase_00712400, public cIGZSerializable_00712400
{
public:
    virtual bool Write(cIGZOStream_00712400& stream) const;

private:
    uint8_t pad_0x0c[0x30 - 0x0c];
    cIGZSerializable_00712400* pathFinder; // +0x30
    cIGZSerializable_00712400* trafficMap; // +0x34
    cIGZSerializable_00712400* congestionMap; // +0x38
    cIGZSerializable_00712400* tripLengthMap; // +0x3c
    uint8_t pad_0x40[4];
    cIGZSerializable_00712400* commuteMap; // +0x44
    cIGZSerializable_00712400* freightMap; // +0x48
    std::vector< std::vector<uint8_t> > grid; // +0x4c
    uint8_t pad_0x58[0xb8 - 0x58];
    std::map<uint16_t, cTrafficMapEntry_00712400*> entries; // +0xb8
    uint8_t pad_0xc4[4];
    std::hash_map<uint16_t, StationInfo_00712400> stations; // +0xc8
    uint8_t pad_0xdc[0x104 - 0xdc];
    std::list<FerryRoute_00712400> ferryRoutes; // +0x104
    uint8_t pad_0x108[0x164 - 0x108];
    std::vector<cIGZSerializable_00712400*> networks; // +0x164
    cIGZSerializable_00712400* network1; // +0x170
    cIGZSerializable_00712400* network2; // +0x174
    std::hash_map<uint32_t, TileTrafficBlock_00712400> tileTraffic; // +0x178
    uint8_t pad_0x18c[0x1b0 - 0x18c];
    uint32_t modeCounts[4]; // +0x1b0
    uint32_t sumA[3]; // +0x1c0
    uint32_t sumB[3]; // +0x1cc
    uint32_t sumC[3]; // +0x1d8
    TripStatistics_00712400 tripStats; // +0x1e4
    float tripScale; // +0x420
    std::vector<uint32_t> histogramA; // +0x424
    std::vector<uint32_t> histogramB; // +0x430
    uint32_t histogramTotal; // +0x43c
    TripStatistics_00712400 freightStats; // +0x440
    uint8_t pad_0x67c[0x6ec - 0x67c];
    float freightScale; // +0x6ec
    uint32_t freightTrips; // +0x6f0
    float freightLength; // +0x6f4
    uint32_t freightCount; // +0x6f8
    uint8_t pad_0x6fc[4];
    cIGZSerializable_00712400* transitMap1; // +0x700
    cIGZSerializable_00712400* transitMap2; // +0x704
    uint32_t connectionVersion; // +0x708
    std::hash_map<uint32_t, ConnectionRecord_00712400> connections; // +0x70c
    uint8_t pad_0x720[4];
    cIGZSerializable_00712400* stationMap1; // +0x724
    cIGZSerializable_00712400* stationMap2; // +0x728
    uint8_t pad_0x72c[0x740 - 0x72c];
    uint32_t strategyCounts[13]; // +0x740
    uint8_t pad_0x774[4];
    int64_t lastIncome; // +0x778
    float incomeA; // +0x780
    float incomeB; // +0x784
    float incomeC; // +0x788
    uint8_t pad_0x78c[4];
    double totalA; // +0x790
    double totalB; // +0x798
    uint32_t month; // +0x7a0
    uint8_t flags; // +0x7a4
    int32_t delta; // +0x7a8
    uint32_t tickA; // +0x7ac
    uint32_t tickB; // +0x7b0
    float tickScale; // +0x7b4
    std::hash_set<uint16_t> damagedA; // +0x7b8
    std::hash_set<uint16_t> damagedB; // +0x7cc
    uint32_t damageA; // +0x7e0
    uint32_t damageB; // +0x7e4
    float damageScale; // +0x7e8
    std::hash_set<uint16_t> accidentsA; // +0x7ec
    std::hash_set<uint16_t> accidentsB; // +0x800
    uint8_t accidentFlags; // +0x814
    void* rectangle; // +0x818
    bool haveRectangle; // +0x81c
    uint8_t pad_0x81d[3];
    int32_t rectX0; // +0x820
    int32_t rectZ0; // +0x824
    int32_t rectX1; // +0x828
    int32_t rectZ1; // +0x82c
    uint8_t pad_0x830[0x83c - 0x830];
    int32_t cellX; // +0x83c
    int32_t cellZ; // +0x840
    uint8_t pad_0x844[0x850 - 0x844];
    uint32_t pendingCount; // +0x850
    uint32_t pending[4]; // +0x854
    float pendingScale; // +0x864
    uint8_t pendingMode; // +0x868
    bool pendingActive; // +0x869
    uint8_t pad_0x86a[2];
    int32_t boundsX0; // +0x86c
    int32_t boundsZ0; // +0x870
    int32_t boundsX1; // +0x874
    int32_t boundsZ1; // +0x878
    uint32_t pendingTotal; // +0x87c
    bool pendingDirty; // +0x880
    uint8_t pad_0x881[0x894 - 0x881];
    uint32_t modeTable[3][9]; // +0x894
    uint8_t modeA; // +0x900
    uint8_t modeB; // +0x901
    uint8_t pad_0x902[0x90c - 0x902];
    int16_t originX; // +0x90c
    int16_t originZ; // +0x90e
    void* record; // +0x910
    int32_t recordX; // +0x914
    int32_t recordY; // +0x918
    int32_t recordZ; // +0x91c
    bool recordValid; // +0x920
    uint8_t pad_0x921[3];
    uint32_t recordA; // +0x924
    uint32_t recordB; // +0x928
    uint32_t counters[4]; // +0x92c
    int32_t offsets[3]; // +0x93c
    uint32_t totals[10]; // +0x948
};

#define SC4_OFFSET_CHECK_00712400(T, m, o) typedef char check_##T##_##m[(offsetof(T, m) == (o)) ? 1 : -1]
SC4_OFFSET_CHECK_00712400(ConnectionRecord_00712400, slots, 0x1c);
SC4_OFFSET_CHECK_00712400(ConnectionRecord_00712400, dirty, 0x30);
SC4_OFFSET_CHECK_00712400(StationInfo_00712400, capacity, 0x28);
SC4_OFFSET_CHECK_00712400(TripStatistics_00712400, level, 0x238);
SC4_OFFSET_CHECK_00712400(FerryRoute_00712400, legs, 0x10);
SC4_OFFSET_CHECK_00712400(FerryRoute_00712400, inUse, 0x1c);
SC4_OFFSET_CHECK_00712400(FerryDock_00712400, a, 0x24);

// The simple types go to the stream through inline operators, as the larger ones do through functions.
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, uint8_t value)
{
    stream.SetUint8(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, uint16_t value)
{
    stream.SetUint16(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, int16_t value)
{
    stream.SetSint16(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, uint32_t value)
{
    stream.SetUint32(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, int32_t value)
{
    stream.SetSint32(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, float value)
{
    stream.SetFloat32(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, double value)
{
    stream.SetFloat64(value);
    return stream;
}
inline cIGZOStream_00712400& operator<<(cIGZOStream_00712400& stream, int64_t value)
{
    stream.SetSint64(value);
    return stream;
}
#pragma code_seg(".text$00712400")
bool cSC4TrafficSimulator_00712400::Write(cIGZOStream_00712400& stream) const
{
    stream << static_cast<uint16_t>(0x29);
    stream << static_cast<int32_t>(0xd);
    stream << static_cast<int32_t>(1);
    stream << static_cast<int32_t>(0xd);
    stream << static_cast<int32_t>(9);
    SC4WriteGZSerializable_00712400(stream, pathFinder);
    SC4WriteGZSerializable_00712400(stream, trafficMap);
    SC4WriteGZSerializable_00712400(stream, congestionMap);
    SC4WriteGZSerializable_00712400(stream, tripLengthMap);
    SC4WriteGZSerializable_00712400(stream, commuteMap);
    SC4WriteGZSerializable_00712400(stream, freightMap);

    uint32_t rows = grid.size();
    uint32_t cols = grid[0].size();
    stream << rows;
    stream << cols;
    for (uint32_t i = 0; i < rows; i++)
    {
        for (uint32_t j = 0; j < cols; j++)
        {
            stream << grid[i][j];
        }
    }

    uint32_t networkCount = networks.size();
    stream << networkCount;
    for (uint32_t n = 0; n < networkCount; n++)
    {
        SC4WriteGZSerializable_00712400(stream, networks[n]);
    }
    SC4WriteGZSerializable_00712400(stream, network1);
    SC4WriteGZSerializable_00712400(stream, network2);

    stream << tileTraffic.size();
    for (std::hash_map<uint32_t, TileTrafficBlock_00712400>::const_iterator it = tileTraffic.begin(); it != tileTraffic.end(); ++it)
    {
        stream << (*it).first;
        const TileTrafficBlock_00712400& block = (*it).second;
        int a, b;
        for (a = 0; a < 4; a++)
            for (b = 0; b < 4; b++)
                stream << block.inbound[a][b];
        stream << block.total;
        for (a = 0; a < 4; a++)
            for (b = 0; b < 4; b++)
                stream << block.outbound[a][b];
    }

    for (int k = 0; k < 3; k++)
    {
        stream << sumA[k];
        stream << sumB[k];
        stream << sumC[k];
    }

    SC4WriteGZSerializable_00712400(stream, transitMap1);
    SC4WriteGZSerializable_00712400(stream, transitMap2);
    stream << connectionVersion;
    stream << connections.size();
    for (std::hash_map<uint32_t, ConnectionRecord_00712400>::const_iterator ci = connections.begin(); ci != connections.end(); ++ci)
    {
        stream << (*ci).first;
        const ConnectionRecord_00712400& rec = (*ci).second;
        SC4WriteGZSerializable_00712400(stream, rec.occupant);
        stream << rec.x;
        stream << rec.y;
        stream << rec.z;
        WriteBool_00712400(stream, rec.active);
        stream << rec.kind;
        stream << rec.flags;
        stream << rec.length;
        stream << rec.capacity;
        uint32_t slotCount = rec.slots.size();
        stream << slotCount;
        for (uint32_t s = 0; s < slotCount; s++)
        {
            const ConnectionSlot_00712400& slot = rec.slots[s];
            WriteBool_00712400(stream, slot.direction);
            for (int lane = 0; lane < 4; lane++)
                WriteBool_00712400(stream, slot.lanes[lane]);
            stream << slot.from;
            stream << slot.to;
        }
        stream << rec.load;
        WriteBool_00712400(stream, rec.dirty);
    }

    SC4WriteGZSerializable_00712400(stream, stationMap1);
    SC4WriteGZSerializable_00712400(stream, stationMap2);
    stream << lastIncome;
    stream << incomeA;
    stream << incomeB;
    stream << incomeC;
    stream << totalA;
    stream << totalB;
    stream << month;
    stream << flags;
    stream << delta;
    stream << tickA;
    stream << tickB;
    stream << tickScale;

    stream << damagedA.size();
    {
        std::hash_set<uint16_t>::const_iterator cell, lastCell;
        for (cell = damagedA.begin(), lastCell = damagedA.end(); cell != lastCell; ++cell)
            stream << *cell;
    }
    stream << damagedB.size();
    {
        std::hash_set<uint16_t>::const_iterator cell, lastCell;
        for (cell = damagedB.begin(), lastCell = damagedB.end(); cell != lastCell; ++cell)
            stream << *cell;
    }

    stream << damageA;
    stream << damageB;
    stream << damageScale;

    stream << accidentsA.size();
    for (std::hash_set<uint16_t>::const_iterator aa = accidentsA.begin(); aa != accidentsA.end(); ++aa)
        stream << *aa;
    stream << accidentsB.size();
    for (std::hash_set<uint16_t>::const_iterator ab = accidentsB.begin(); ab != accidentsB.end(); ++ab)
        stream << *ab;

    stream << accidentFlags;
    WriteRecordA_00712400(stream, rectangle);
    WriteBool_00712400(stream, haveRectangle);
    stream << rectX0;
    stream << rectZ0;
    stream << rectX1;
    stream << rectZ1;
    WriteBool_00712400(stream, recordValid);
    stream << recordA;
    stream << recordB;
    stream << originX;
    stream << originZ;
    WriteRecordB_00712400(stream, record);
    WriteBool_00712400(stream, pendingDirty);
    WriteBool_00712400(stream, pendingActive);
    stream << pendingScale;
    stream << cellX;
    stream << cellZ;
    stream << pendingTotal;
    for (int p = 0; p < 4; p++)
        stream << pending[p];
    stream << pendingMode;
    stream << pendingCount;
    stream << boundsX0;
    stream << boundsZ0;
    stream << boundsX1;
    stream << boundsZ1;
    for (int travel = 0; travel < 3; travel++)
        for (int q = 0; q < 9; q++)
            stream << modeTable[travel][q];
    stream << modeA;
    stream << modeB;
    stream << recordX;
    stream << recordY;
    stream << recordZ;
    stream << counters[0];
    stream << counters[1];
    stream << counters[2];
    stream << counters[3];
    stream << offsets[0];
    stream << offsets[1];
    stream << offsets[2];
    stream << totals[0];
    stream << totals[1];
    stream << totals[2];
    stream << totals[3];
    stream << totals[4];
    stream << totals[5];
    stream << totals[6];
    stream << totals[7];
    stream << totals[8];
    stream << totals[9];

    for (int t = 0; t < 2; t++)
    {
        const TripStatistics_00712400& st = !t ? tripStats : freightStats;
        int r;
        for (r = 0; r < 13; r++)
        {
            stream << st.routes[r].weight;
            stream << st.routes[r].trips;
            stream << st.routes[r].minimum;
            stream << st.routes[r].maximum;
            stream << st.routes[r].average;
        }
        stream << st.total.weight;
        stream << st.total.trips;
        stream << st.total.minimum;
        stream << st.total.maximum;
        stream << st.total.average;
        for (r = 0; r < 13; r++)
            stream << st.counts[r];
        stream << st.countTotal;
        stream << st.countMax;
        stream << static_cast<int32_t>(12);
        for (r = 0; r < 12; r++)
        {
            const RouteStep_00712400& step = st.steps[r];
            stream << step.id;
            stream << step.weight;
            stream << step.minimum;
            stream << step.maximum;
            stream << step.average;
        }
        stream << st.averageTime;
        stream << st.averageLength;
        WriteBool_00712400(stream, st.valid);
        stream << st.score;
        stream << st.level;
    }

    stream << stations.size();
    for (std::hash_map<uint16_t, StationInfo_00712400>::const_iterator si = stations.begin(); si != stations.end(); ++si)
    {
        stream << (*si).first;
        const StationInfo_00712400& info = (*si).second;
        stream << info.type;
        stream << info.mode;
        stream << info.count;
        stream << info.capacity;
        for (int f = 0; f < 9; f++)
            stream << info.stats[f];
    }

    stream << tripScale;
    stream << freightScale;
    stream << freightTrips;
    stream << freightLength;
    stream << freightCount;
    int m;
    for (m = 0; m < 13; m++)
        stream << strategyCounts[m];
    stream << static_cast<uint32_t>(4);
    for (m = 0; m < 4; m++)
        stream << modeCounts[m];

    stream << entries.size();
    std::map<uint16_t, cTrafficMapEntry_00712400*>::const_iterator entriesEnd = entries.end();
    for (std::map<uint16_t, cTrafficMapEntry_00712400*>::const_iterator ei = entries.begin(); ei != entriesEnd; ++ei)
    {
        stream << (*ei).first;
        (*ei).second->Write(stream);
    }

    for (int h = 0; h < 9; h++)
    {
        stream << histogramA[h];
        stream << histogramB[h];
    }
    stream << histogramTotal;

    stream << ferryRoutes.size();
    std::list<FerryRoute_00712400>::const_iterator routesEnd = ferryRoutes.end();
    for (std::list<FerryRoute_00712400>::const_iterator fr = ferryRoutes.begin(); fr != routesEnd; ++fr)
    {
        const FerryRoute_00712400& route = *fr;
        stream << route.startX;
        stream << route.startZ;
        stream << route.endX;
        stream << route.endZ;
        stream << route.startEdge;
        stream << route.endEdge;
        stream << route.type;
        stream << route.id;
        stream << route.startTerminal;
        stream << route.endTerminal;
        stream << route.inUse;
        stream << route.enabled;
        stream << route.legs.size();
        std::list<FerryLeg_00712400>::const_iterator legsEnd = route.legs.end();
        for (std::list<FerryLeg_00712400>::const_iterator leg = route.legs.begin(); leg != legsEnd; ++leg)
        {
            stream << (*leg).time;
            stream << (*leg).x;
            stream << (*leg).z;
            stream << (*leg).id;
            stream << (*leg).position;
            stream << (*leg).a;
            stream << (*leg).c;
            stream << (*leg).b;
            stream << (*leg).d;
        }
        stream << route.docks.size();
        std::list<FerryDock_00712400>::const_iterator docksEnd = route.docks.end();
        for (std::list<FerryDock_00712400>::const_iterator dock = route.docks.begin(); dock != docksEnd; ++dock)
        {
            stream << (*dock).time;
            stream << (*dock).x0;
            stream << (*dock).z0;
            stream << (*dock).x1;
            stream << (*dock).z1;
            stream << (*dock).start;
            stream << (*dock).end;
            stream << (*dock).a;
            stream << (*dock).c;
            stream << (*dock).b;
            stream << (*dock).d;
        }
    }

    return !stream.GetError();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
