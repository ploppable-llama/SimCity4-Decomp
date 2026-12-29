//@@block 004B2F70
#include <vector>
#include <list>
#include <hash_map>
typedef unsigned int uint32_004B2F70;
typedef unsigned short uint16_004B2F70;
typedef int int32_004B2F70;

// cPoolRing_004B2F70 block allocator (0x00B09588)
struct cPoolNode_004B2F70 { cPoolNode_004B2F70 *next, *prev; void *data; unsigned count; };
struct cPoolRing_004B2F70 {
    void *vt;
    cPoolNode_004B2F70 *current;
    cPoolNode_004B2F70 *used;
    void *TakeBlock_004B2F70();
    __forceinline void *Alloc()
    {
        void *p = current->data;
        if (!p)
            p = TakeBlock_004B2F70();
        current->data = *(void **)p;
        current->count++;
        return p;
    }
};


struct LaneEntry_004B2F70 {
    uint32_004B2F70 id;
    float weight_004B2F70;
    float load;
    uint16_004B2F70 flags;
    LaneEntry_004B2F70(uint32_004B2F70 id_, float weight_) : id(id_), weight_004B2F70(weight_), load(0.0f), flags(0) {}
};
struct LinkEntry_004B2F70 {
    int32_004B2F70 target;
    float cost_004B2F70;
    uint16_004B2F70 flags;
    LinkEntry_004B2F70(int32_004B2F70 target_) : target(target_), cost_004B2F70(0), flags(0) {}
};

struct NetworkTile_004B2F70 {
    void *occupant;
    std::vector<std::vector<LaneEntry_004B2F70> > lanes;
    std::vector<LinkEntry_004B2F70> links;
    std::list<void *> automata;
    uint32_004B2F70 info20, info24, info28;
    uint16_004B2F70 capacity[4];
    uint16_004B2F70 laneCapacity[4][4];
    NetworkTile_004B2F70 *next;
};

struct EdgeState_004B2F70 {
    uint32_004B2F70 id;
    bool enabled;
    bool dirty;
    float x, y, z;
};
struct OccupantTraffic_004B2F70 {
    EdgeState_004B2F70 edges[4];
    bool active;
    std::vector<uint32_004B2F70> counts;
    std::list<void *> vehicles;
    bool pending;
};
// vector<uint32_004B2F70> whose copy constructor the game keeps out of line (00462F00)
struct TargetList_004B2F70 : std::vector<uint32_004B2F70> {
    TargetList_004B2F70() {}
    TargetList_004B2F70(const TargetList_004B2F70 &other);
};
struct TurnSlot_004B2F70 {
    TargetList_004B2F70 targets;
    uint16_004B2F70 weight_004B2F70;
};
struct OccupantTurns_004B2F70 {
    TurnSlot_004B2F70 slots[4];
};
struct IdentityHash_004B2F70 { size_t operator()(unsigned long k) const { return k; } };


extern float DAT_00b21c7c_004B2F70;   // speed toggle period
extern float DAT_00b21c80_004B2F70;   // density toggle period

class cSC4TrafficNetworkMap_004B2F70
{
public:
	virtual void vfn_0x00_004B2F70(); virtual void vfn_0x04_004B2F70(); virtual void vfn_0x08_004B2F70(); virtual void vfn_0x0c_004B2F70();
	virtual void vfn_0x10_004B2F70(); virtual void vfn_0x14_004B2F70(); virtual void vfn_0x18_004B2F70(); virtual void vfn_0x1c_004B2F70();
	virtual void vfn_0x20_004B2F70(); virtual void vfn_0x24_004B2F70(); virtual void vfn_0x28_004B2F70(); virtual void vfn_0x2c_004B2F70();
	virtual void vfn_0x30_004B2F70();
	virtual NetworkTile_004B2F70 *GetTileInfoAtCell_004B2F70(int x, int y);

	void TickIntersections(float elapsed);
	void RebuildTiles_004B2F70();                                                        // 0x004B2830
	void TickOccupant_004B2F70(uint32_004B2F70 occupant, OccupantTraffic_004B2F70 *traffic, float dt);     // 0x004AFB80
	void UpdateOccupant_004B2F70(uint32_004B2F70 occupant, OccupantTraffic_004B2F70 *traffic);             // 0x004B1110

	char pad_0x04[0x18];
	int width;                                                  // +0x1c
	int height;                                                 // +0x20
	char pad_0x24[4];
	std::hash_map<uint32_004B2F70, OccupantTraffic_004B2F70> traffic;             // +0x28
	bool dirty;                                                 // +0x3c
	char pad_0x3d[0x23];
	int minX, minY, maxX, maxY;                                 // +0x60
	char pad_0x70[0xa58 - 0x70];
	int scanX;                                                  // +0xa58
	int scanY;                                                  // +0xa5c
	float speedTimer;                                           // +0xa60
	bool speedPhase;                                            // +0xa64
	float densityTimer;                                         // +0xa68
	bool densityPhase;                                          // +0xa6c
};

#pragma code_seg(".text$004B2F70")
void cSC4TrafficNetworkMap_004B2F70::TickIntersections(float elapsed)
{
	elapsed *= 0.001f;
	if ((speedTimer += elapsed) >= DAT_00b21c7c_004B2F70) {
		speedTimer = 0;
		speedPhase = !speedPhase;
	}
	if ((densityTimer += elapsed) >= DAT_00b21c80_004B2F70) {
		densityTimer = 0;
		densityPhase = !densityPhase;
	}
	if (dirty) {
		RebuildTiles_004B2F70();
		dirty = false;
	}
	for (int y = minY; y <= maxY; y++) {
		for (int x = minX; x <= maxX; x++) {
			for (NetworkTile_004B2F70 *tile = GetTileInfoAtCell_004B2F70(x, y); tile; tile = tile->next) {
				uint32_004B2F70 occupant = (uint32_004B2F70)tile->occupant;
				if (occupant) {
					std::hash_map<uint32_004B2F70, OccupantTraffic_004B2F70>::iterator it = traffic.find(occupant);
					if (it != traffic.end())
						TickOccupant_004B2F70(occupant, &(*it).second, elapsed);
				}
			}
		}
	}
	int i = 0;
	int updated = 0;
	for (; i < 0x40; i++) {
		if (updated >= 4)
			break;
		if (++scanX >= width) {
			scanX = 0;
			if (++scanY >= height)
				scanY = 0;
		}
		NetworkTile_004B2F70 *tile = GetTileInfoAtCell_004B2F70(scanX, scanY);
		if (tile) {
			for (; tile; tile = tile->next) {
				uint32_004B2F70 occupant = (uint32_004B2F70)tile->occupant;
				if (occupant) {
					std::hash_map<uint32_004B2F70, OccupantTraffic_004B2F70>::iterator it = traffic.find(occupant);
					if (it != traffic.end())
						UpdateOccupant_004B2F70(occupant, &(*it).second);
				}
			}
			updated++;
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
