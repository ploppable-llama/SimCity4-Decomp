//@@block 0055C030
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Network {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual int FindPath(int type, int entryEdge, int exitEdge, const void *position, int, int);    // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual int SnapPointToAnyPath(cS3DVector3 *point, int type, unsigned long *keyOut);            // +0x50
};
struct cISC4Occupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool IsType(unsigned type);             // +0x20
    virtual bool IsOccupantGroup(unsigned group);   // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
    virtual Network *GetPathInfo();                 // +0xc4
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual float GetHeightAt(float x, float z);    // +0xe0
};
struct OccupantRef { cISC4Occupant *object; OccupantRef &operator=(cISC4Occupant *occupant); operator cISC4Occupant *() const { return object; } };
struct Terrain {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);    // +0x34
};
struct City {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
    virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
    virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual Terrain *GetTerrain();                  // +0x150
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
    virtual bool IsInside(float x, float z);        // +0x188
};
struct OccupantNode { cISC4Occupant *occupant; char pad_0x04[0x54 - 0x04]; OccupantNode *next; };
struct OccupantGrid {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual OccupantNode *GetCell(int cellX, int cellZ);    // +0x38
};
extern City *DAT_00b43cec;
extern OccupantGrid *DAT_00b43d54;
__forceinline int FastFloor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
struct VehicleState {
    char pad_0x00[0x78];
    OccupantRef lastRoad;        // +0x78
    char pad_0x7c[0x228 - 0x7c];
    bool field_0x228;
};
struct cSC4Vehicle {
    cISC4Occupant *PlayerDriveGetNetwork(VehicleState *state, bool *onNetwork, const cS3DVector3 &position, cS3DVector3 *out);
};
#pragma code_seg(".text$0055C030")
cISC4Occupant *cSC4Vehicle::PlayerDriveGetNetwork(VehicleState *state, bool *onNetwork, const cS3DVector3 &position, cS3DVector3 *out)
{
    cS3DVector3 point = position;
    *onNetwork = false;
    if (!DAT_00b43cec->IsInside(point.x, point.z))
        return 0;
    OccupantGrid *grid = DAT_00b43d54;
    int cellX = FastFloor(point.x * 0.0625f);
    int cellZ = FastFloor(point.z * 0.0625f);
    cISC4Occupant *best = 0;
    float bestHeight = 3.4028235e+38f;
    float ground = DAT_00b43cec->GetTerrain()->GetAltitude(point.x, point.z);
    OccupantNode *node = grid->GetCell(cellX, cellZ);
    while (node)
    {
        point = position;
        cISC4Occupant *occupant = node->occupant;
        node = node->next;
        if (occupant && occupant->IsOccupantGroup(0x1f4f))
        {
            Network *network = occupant->GetPathInfo();
            if (network && network->FindPath(1, 0xff, 0xff, (char *)this + 0x40, 0, 0))
            {
                float height = occupant->GetHeightAt(point.x, point.z);
                if (network->SnapPointToAnyPath(&point, 1, 0) == -1)
                    point.y = height;
                else if (!occupant->IsOccupantGroup(0x40341004) && fabs(height - position.y) < (float)fabs(point.y - position.y))
                    point.y = height;
                if (point.y - 4.0f < position.y && point.y < bestHeight)
                {
                    best = occupant;
                    bestHeight = point.y;
                }
            }
        }
    }
    float roadHeight;
    if (best)
    {
        if (best->IsType(0x80000))
        {
            state->lastRoad = best;
            *onNetwork = true;
            roadHeight = bestHeight;
        }
        else if (best->IsOccupantGroup(0x40341004))
        {
            *onNetwork = true;
            roadHeight = bestHeight;
        }
        else
            roadHeight = ground;
    }
    else if (!state->field_0x228 && ground - 2.0f > position.y && state->lastRoad)
    {
        best = state->lastRoad;
        roadHeight = best->GetHeightAt(point.x, point.z);
        *onNetwork = true;
    }
    else
        roadHeight = ground;
    if (out)
    {
        *out = position;
        out->y = roadHeight;
    }
    return best;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0055C030
