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

class cIGZOStream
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

class cIGZSerializable
{
public:
    virtual bool QueryInterface(uint32_t iid, void** out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual bool Write(cIGZOStream& stream) const;   // 0x0c
};
class cS3DVector3 { public: float x, y, z; };

bool __cdecl SC4WriteGZSerializable(cIGZOStream& stream, const cIGZSerializable* object);
cIGZOStream& __cdecl WriteBool(cIGZOStream& stream, bool value);
cIGZOStream& __cdecl WriteRecordA(cIGZOStream& stream, const void* record);
cIGZOStream& __cdecl WriteRecordB(cIGZOStream& stream, const void* record);
cIGZOStream& __cdecl operator<<(cIGZOStream& stream, const cS3DVector3& v);

class cTrafficMapEntry
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual bool Write(cIGZOStream& stream);
};

struct TileTrafficBlock
{
    uint16_t inbound[4][4];
    uint16_t total;
    uint16_t outbound[4][4];
};

struct ConnectionSlot
{
    bool direction;
    bool lanes[4];
    uint16_t from;
    uint16_t to;
};

struct ConnectionRecord
{
    cIGZSerializable* occupant;
    float x;
    float y;
    float z;
    uint8_t pad_0x10;
    bool active;
    uint8_t kind;
    uint8_t flags;
    float length;
    float capacity;
    std::vector<ConnectionSlot> slots;
    uint8_t pad_0x28[4];
    float load;
    bool dirty;
};

struct StationInfo
{
    uint8_t type;
    uint8_t mode;
    uint16_t count;
    float stats[9];
    uint16_t capacity;
};

struct RouteEntry
{
    float weight;
    uint32_t trips;
    int32_t minimum;
    int32_t maximum;
    float average;
};

struct RouteStep
{
    uint16_t id;
    float weight;
    int32_t minimum;
    int32_t maximum;
    float average;
};

struct TripStatistics
{
    RouteEntry routes[13];
    RouteEntry total;
    uint16_t counts[13];
    uint16_t countTotal;
    uint16_t countMax;
    RouteStep steps[12];
    float averageTime;
    float averageLength;
    bool valid;
    float score;
    uint8_t level;
};

struct FerryLeg
{
    uint16_t id;
    int16_t x;
    int16_t z;
    float time;
    cS3DVector3 position;
    uint16_t a;
    uint16_t b;
    uint16_t c;
    uint16_t d;
};

struct FerryDock
{
    int16_t x0;
    int16_t z0;
    int16_t x1;
    int16_t z1;
    float time;
    cS3DVector3 start;
    cS3DVector3 end;
    uint16_t a;
    uint16_t b;
    uint16_t c;
    uint16_t d;
};

struct FerryRoute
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
    std::list<FerryLeg> legs;
    std::list<FerryDock> docks;
    uint16_t startTerminal;
    uint16_t endTerminal;
    uint8_t inUse;
    uint8_t enabled;
};

class cSC4TrafficSimulatorBase
{
public:
    virtual void vfn_0x00();
    int32_t field_0x004;
};
// Offsets are those of the complete object; Write() is entered with "this" at the second base (+8).
class cSC4TrafficSimulator : public cSC4TrafficSimulatorBase, public cIGZSerializable
{
public:
    virtual bool Write(cIGZOStream& stream) const;

private:
    uint8_t pad_0x0c[0x30 - 0x0c];
    cIGZSerializable* pathFinder; // +0x30
    cIGZSerializable* trafficMap; // +0x34
    cIGZSerializable* congestionMap; // +0x38
    cIGZSerializable* tripLengthMap; // +0x3c
    uint8_t pad_0x40[4];
    cIGZSerializable* commuteMap; // +0x44
    cIGZSerializable* freightMap; // +0x48
    std::vector< std::vector<uint8_t> > grid; // +0x4c
    uint8_t pad_0x58[0xb8 - 0x58];
    std::map<uint16_t, cTrafficMapEntry*> entries; // +0xb8
    uint8_t pad_0xc4[4];
    std::hash_map<uint16_t, StationInfo> stations; // +0xc8
    uint8_t pad_0xdc[0x104 - 0xdc];
    std::list<FerryRoute> ferryRoutes; // +0x104
    uint8_t pad_0x108[0x164 - 0x108];
    std::vector<cIGZSerializable*> networks; // +0x164
    cIGZSerializable* network1; // +0x170
    cIGZSerializable* network2; // +0x174
    std::hash_map<uint32_t, TileTrafficBlock> tileTraffic; // +0x178
    uint8_t pad_0x18c[0x1b0 - 0x18c];
    uint32_t modeCounts[4]; // +0x1b0
    uint32_t sumA[3]; // +0x1c0
    uint32_t sumB[3]; // +0x1cc
    uint32_t sumC[3]; // +0x1d8
    TripStatistics tripStats; // +0x1e4
    float tripScale; // +0x420
    std::vector<uint32_t> histogramA; // +0x424
    std::vector<uint32_t> histogramB; // +0x430
    uint32_t histogramTotal; // +0x43c
    TripStatistics freightStats; // +0x440
    uint8_t pad_0x67c[0x6ec - 0x67c];
    float freightScale; // +0x6ec
    uint32_t freightTrips; // +0x6f0
    float freightLength; // +0x6f4
    uint32_t freightCount; // +0x6f8
    uint8_t pad_0x6fc[4];
    cIGZSerializable* transitMap1; // +0x700
    cIGZSerializable* transitMap2; // +0x704
    uint32_t connectionVersion; // +0x708
    std::hash_map<uint32_t, ConnectionRecord> connections; // +0x70c
    uint8_t pad_0x720[4];
    cIGZSerializable* stationMap1; // +0x724
    cIGZSerializable* stationMap2; // +0x728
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

#define SC4_OFFSET_CHECK(T, m, o) typedef char check_##T##_##m[(offsetof(T, m) == (o)) ? 1 : -1]
SC4_OFFSET_CHECK(ConnectionRecord, slots, 0x1c);
SC4_OFFSET_CHECK(ConnectionRecord, dirty, 0x30);
SC4_OFFSET_CHECK(StationInfo, capacity, 0x28);
SC4_OFFSET_CHECK(TripStatistics, level, 0x238 + 0);
SC4_OFFSET_CHECK(FerryRoute, legs, 0x10);
SC4_OFFSET_CHECK(FerryRoute, inUse, 0x1c);
SC4_OFFSET_CHECK(FerryDock, a, 0x24);

#pragma code_seg(".text$00712400")
bool cSC4TrafficSimulator::Write(cIGZOStream& stream) const
{
    stream.SetUint16(0x29);
    stream.SetSint32(0xd);
    stream.SetSint32(1);
    stream.SetSint32(0xd);
    stream.SetSint32(9);
    SC4WriteGZSerializable(stream, pathFinder);
    SC4WriteGZSerializable(stream, trafficMap);
    SC4WriteGZSerializable(stream, congestionMap);
    SC4WriteGZSerializable(stream, tripLengthMap);
    SC4WriteGZSerializable(stream, commuteMap);
    SC4WriteGZSerializable(stream, freightMap);

    uint32_t rows = grid.size();
    uint32_t cols = grid[0].size();
    stream.SetUint32(rows);
    stream.SetUint32(cols);
    for (uint32_t i = 0; i < rows; i++)
    {
        for (uint32_t j = 0; j < cols; j++)
        {
            stream.SetUint8(grid[i][j]);
        }
    }

    uint32_t networkCount = networks.size();
    stream.SetUint32(networkCount);
    for (uint32_t n = 0; n < networkCount; n++)
    {
        SC4WriteGZSerializable(stream, networks[n]);
    }
    SC4WriteGZSerializable(stream, network1);
    SC4WriteGZSerializable(stream, network2);

    stream.SetUint32(tileTraffic.size());
    for (std::hash_map<uint32_t, TileTrafficBlock>::const_iterator it = tileTraffic.begin(); it != tileTraffic.end(); ++it)
    {
        stream.SetUint32((*it).first);
        const TileTrafficBlock& block = (*it).second;
        int a, b;
        for (a = 0; a < 4; a++)
            for (b = 0; b < 4; b++)
                stream.SetUint16(block.inbound[a][b]);
        stream.SetUint16(block.total);
        for (a = 0; a < 4; a++)
            for (b = 0; b < 4; b++)
                stream.SetUint16(block.outbound[a][b]);
    }

    for (int k = 0; k < 3; k++)
    {
        stream.SetUint32(sumA[k]);
        stream.SetUint32(sumB[k]);
        stream.SetUint32(sumC[k]);
    }

    SC4WriteGZSerializable(stream, transitMap1);
    SC4WriteGZSerializable(stream, transitMap2);
    stream.SetUint32(connectionVersion);
    stream.SetUint32(connections.size());
    for (std::hash_map<uint32_t, ConnectionRecord>::const_iterator ci = connections.begin(); ci != connections.end(); ++ci)
    {
        stream.SetUint32((*ci).first);
        const ConnectionRecord& rec = (*ci).second;
        SC4WriteGZSerializable(stream, rec.occupant);
        stream.SetFloat32(rec.x);
        stream.SetFloat32(rec.y);
        stream.SetFloat32(rec.z);
        WriteBool(stream, rec.active);
        stream.SetUint8(rec.kind);
        stream.SetUint8(rec.flags);
        stream.SetFloat32(rec.length);
        stream.SetFloat32(rec.capacity);
        uint32_t slotCount = rec.slots.size();
        stream.SetUint32(slotCount);
        for (uint32_t s = 0; s < slotCount; s++)
        {
            const ConnectionSlot& slot = rec.slots[s];
            WriteBool(stream, slot.direction);
            for (int lane = 0; lane < 4; lane++)
                WriteBool(stream, slot.lanes[lane]);
            stream.SetUint16(slot.from);
            stream.SetUint16(slot.to);
        }
        stream.SetFloat32(rec.load);
        WriteBool(stream, rec.dirty);
    }

    SC4WriteGZSerializable(stream, stationMap1);
    SC4WriteGZSerializable(stream, stationMap2);
    stream.SetSint64(lastIncome);
    stream.SetFloat32(incomeA);
    stream.SetFloat32(incomeB);
    stream.SetFloat32(incomeC);
    stream.SetFloat64(totalA);
    stream.SetFloat64(totalB);
    stream.SetUint32(month);
    stream.SetUint8(flags);
    stream.SetSint32(delta);
    stream.SetUint32(tickA);
    stream.SetUint32(tickB);
    stream.SetFloat32(tickScale);

    stream.SetUint32(damagedA.size());
    {
        std::hash_set<uint16_t>::const_iterator cell, lastCell;
        for (cell = damagedA.begin(), lastCell = damagedA.end(); cell != lastCell; ++cell)
            stream.SetUint16(*cell);
    }
    stream.SetUint32(damagedB.size());
    {
        std::hash_set<uint16_t>::const_iterator cell, lastCell;
        for (cell = damagedB.begin(), lastCell = damagedB.end(); cell != lastCell; ++cell)
            stream.SetUint16(*cell);
    }

    stream.SetUint32(damageA);
    stream.SetUint32(damageB);
    stream.SetFloat32(damageScale);

    stream.SetUint32(accidentsA.size());
    for (std::hash_set<uint16_t>::const_iterator aa = accidentsA.begin(); aa != accidentsA.end(); ++aa)
        stream.SetUint16(*aa);
    stream.SetUint32(accidentsB.size());
    for (std::hash_set<uint16_t>::const_iterator ab = accidentsB.begin(); ab != accidentsB.end(); ++ab)
        stream.SetUint16(*ab);

    stream.SetUint8(accidentFlags);
    WriteRecordA(stream, rectangle);
    WriteBool(stream, haveRectangle);
    stream.SetSint32(rectX0);
    stream.SetSint32(rectZ0);
    stream.SetSint32(rectX1);
    stream.SetSint32(rectZ1);
    WriteBool(stream, recordValid);
    stream.SetUint32(recordA);
    stream.SetUint32(recordB);
    stream.SetSint16(originX);
    stream.SetSint16(originZ);
    WriteRecordB(stream, record);
    WriteBool(stream, pendingDirty);
    WriteBool(stream, pendingActive);
    stream.SetFloat32(pendingScale);
    stream.SetSint32(cellX);
    stream.SetSint32(cellZ);
    stream.SetUint32(pendingTotal);
    int p;
    for (p = 0; p < 4; p++)
        stream.SetUint32(pending[p]);
    stream.SetUint8(pendingMode);
    stream.SetUint32(pendingCount);
    stream.SetSint32(boundsX0);
    stream.SetSint32(boundsZ0);
    stream.SetSint32(boundsX1);
    stream.SetSint32(boundsZ1);
    for (p = 0; p < 3; p++)
        for (int q = 0; q < 9; q++)
            stream.SetUint32(modeTable[p][q]);
    stream.SetUint8(modeA);
    stream.SetUint8(modeB);
    stream.SetSint32(recordX);
    stream.SetSint32(recordY);
    stream.SetSint32(recordZ);
    stream.SetUint32(counters[0]);
    stream.SetUint32(counters[1]);
    stream.SetUint32(counters[2]);
    stream.SetUint32(counters[3]);
    stream.SetSint32(offsets[0]);
    stream.SetSint32(offsets[1]);
    stream.SetSint32(offsets[2]);
    stream.SetUint32(totals[0]);
    stream.SetUint32(totals[1]);
    stream.SetUint32(totals[2]);
    stream.SetUint32(totals[3]);
    stream.SetUint32(totals[4]);
    stream.SetUint32(totals[5]);
    stream.SetUint32(totals[6]);
    stream.SetUint32(totals[7]);
    stream.SetUint32(totals[8]);
    stream.SetUint32(totals[9]);

    for (int t = 0; t < 2; t++)
    {
        const TripStatistics& st = !t ? tripStats : freightStats;
        int r;
        for (r = 0; r < 13; r++)
        {
            stream.SetFloat32(st.routes[r].weight);
            stream.SetUint32(st.routes[r].trips);
            stream.SetSint32(st.routes[r].minimum);
            stream.SetSint32(st.routes[r].maximum);
            stream.SetFloat32(st.routes[r].average);
        }
        stream.SetFloat32(st.total.weight);
        stream.SetUint32(st.total.trips);
        stream.SetSint32(st.total.minimum);
        stream.SetSint32(st.total.maximum);
        stream.SetFloat32(st.total.average);
        for (r = 0; r < 13; r++)
            stream.SetUint16(st.counts[r]);
        stream.SetUint16(st.countTotal);
        stream.SetUint16(st.countMax);
        stream.SetSint32(12);
        for (r = 0; r < 12; r++)
        {
            const RouteStep& step = st.steps[r];
            stream.SetUint16(step.id);
            stream.SetFloat32(step.weight);
            stream.SetSint32(step.minimum);
            stream.SetSint32(step.maximum);
            stream.SetFloat32(step.average);
        }
        stream.SetFloat32(st.averageTime);
        stream.SetFloat32(st.averageLength);
        WriteBool(stream, st.valid);
        stream.SetFloat32(st.score);
        stream.SetUint8(st.level);
    }

    stream.SetUint32(stations.size());
    for (std::hash_map<uint16_t, StationInfo>::const_iterator si = stations.begin(); si != stations.end(); ++si)
    {
        stream.SetUint16((*si).first);
        const StationInfo& info = (*si).second;
        stream.SetUint8(info.type);
        stream.SetUint8(info.mode);
        stream.SetUint16(info.count);
        stream.SetUint16(info.capacity);
        for (int f = 0; f < 9; f++)
            stream.SetFloat32(info.stats[f]);
    }

    stream.SetFloat32(tripScale);
    stream.SetFloat32(freightScale);
    stream.SetUint32(freightTrips);
    stream.SetFloat32(freightLength);
    stream.SetUint32(freightCount);
    int m;
    for (m = 0; m < 13; m++)
        stream.SetUint32(strategyCounts[m]);
    stream.SetUint32(4);
    for (m = 0; m < 4; m++)
        stream.SetUint32(modeCounts[m]);

    stream.SetUint32(entries.size());
    std::map<uint16_t, cTrafficMapEntry*>::const_iterator entriesEnd = entries.end();
    for (std::map<uint16_t, cTrafficMapEntry*>::const_iterator ei = entries.begin(); ei != entriesEnd; ++ei)
    {
        stream.SetUint16((*ei).first);
        (*ei).second->Write(stream);
    }

    for (int h = 0; h < 9; h++)
    {
        stream.SetUint32(histogramA[h]);
        stream.SetUint32(histogramB[h]);
    }
    stream.SetUint32(histogramTotal);

    stream.SetUint32(ferryRoutes.size());
    std::list<FerryRoute>::const_iterator routesEnd = ferryRoutes.end();
    for (std::list<FerryRoute>::const_iterator fr = ferryRoutes.begin(); fr != routesEnd; ++fr)
    {
        const FerryRoute& route = *fr;
        stream.SetUint8(route.startX);
        stream.SetUint8(route.startZ);
        stream.SetUint8(route.endX);
        stream.SetUint8(route.endZ);
        stream.SetUint8(route.startEdge);
        stream.SetUint8(route.endEdge);
        stream.SetUint8(route.type);
        stream.SetUint16(route.id);
        stream.SetUint16(route.startTerminal);
        stream.SetUint16(route.endTerminal);
        stream.SetUint8(route.inUse);
        stream.SetUint8(route.enabled);
        stream.SetUint32(route.legs.size());
        std::list<FerryLeg>::const_iterator legsEnd = route.legs.end();
        for (std::list<FerryLeg>::const_iterator leg = route.legs.begin(); leg != legsEnd; ++leg)
        {
            stream.SetFloat32((*leg).time);
            stream.SetSint16((*leg).x);
            stream.SetSint16((*leg).z);
            stream.SetUint16((*leg).id);
            stream << (*leg).position;
            stream.SetUint16((*leg).a);
            stream.SetUint16((*leg).c);
            stream.SetUint16((*leg).b);
            stream.SetUint16((*leg).d);
        }
        stream.SetUint32(route.docks.size());
        std::list<FerryDock>::const_iterator docksEnd = route.docks.end();
        for (std::list<FerryDock>::const_iterator dock = route.docks.begin(); dock != docksEnd; ++dock)
        {
            stream.SetFloat32((*dock).time);
            stream.SetSint16((*dock).x0);
            stream.SetSint16((*dock).z0);
            stream.SetSint16((*dock).x1);
            stream.SetSint16((*dock).z1);
            stream << (*dock).start;
            stream << (*dock).end;
            stream.SetUint16((*dock).a);
            stream.SetUint16((*dock).c);
            stream.SetUint16((*dock).b);
            stream.SetUint16((*dock).d);
        }
    }

    return !stream.GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00712400
