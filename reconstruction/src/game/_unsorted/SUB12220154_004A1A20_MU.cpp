// v
#include <list>
#include <vector>
struct cIGZSerial_004A1A20 {
    virtual void vfn_0x00_004A1A20(); virtual void vfn_0x04_004A1A20(); virtual void vfn_0x08_004A1A20(); virtual void vfn_0x0c_004A1A20(); virtual void vfn_0x10_004A1A20();
    virtual void vfn_0x14_004A1A20(); virtual void vfn_0x18_004A1A20();
    virtual bool GetUint16(unsigned short *value);
    virtual bool GetSint32(int *value);
    virtual bool GetUint32(unsigned *value);
    virtual void vfn_0x28_004A1A20(); virtual void vfn_0x2c_004A1A20();
    virtual bool GetFloat32(float *value);
    virtual void vfn_0x34_004A1A20(); virtual void vfn_0x38_004A1A20(); virtual void vfn_0x3c_004A1A20(); virtual void vfn_0x40_004A1A20(); virtual void vfn_0x44_004A1A20();
    virtual bool HasError();
};
struct cISC4Occupant_004A1A20 {
    virtual void vfn_0x00_004A1A20(); virtual void vfn_0x04_004A1A20(); virtual void Release(); virtual void vfn_0x0c_004A1A20();
    virtual void vfn_0x10_004A1A20(); virtual void vfn_0x14_004A1A20(); virtual void vfn_0x18_004A1A20(); virtual void vfn_0x1c_004A1A20();
    virtual void vfn_0x20_004A1A20(); virtual void vfn_0x24_004A1A20(); virtual void vfn_0x28_004A1A20(); virtual void vfn_0x2c_004A1A20();
    virtual void vfn_0x30_004A1A20(); virtual void vfn_0x34_004A1A20(); virtual void vfn_0x38_004A1A20(); virtual void vfn_0x3c_004A1A20();
    virtual void vfn_0x40_004A1A20(); virtual void vfn_0x44_004A1A20(); virtual void vfn_0x48_004A1A20(); virtual void vfn_0x4c_004A1A20();
    virtual void vfn_0x50_004A1A20(); virtual void vfn_0x54_004A1A20(); virtual void vfn_0x58_004A1A20(); virtual void vfn_0x5c_004A1A20(); virtual void vfn_0x60_004A1A20();
    virtual bool GetOccupantManagerBBox(unsigned char *rect);
};
bool __cdecl ReadGZSerialObject_004A1A20(cIGZSerial_004A1A20 *stream, unsigned iid, void **object, int flags);   // 0x5d9730
typedef std::list<unsigned> Cell_004A1A20;
struct RowInit_004A1A20 { int a, b, c; };
struct OccupantGrid_004A1A20 : public std::vector<std::vector<Cell_004A1A20 *> > {
    void resize(unsigned n, const RowInit_004A1A20 &fill);   // 0x5d1290
};
// TODO(layout): element type of the vector unknown
struct OccupantSet_004A1A20 {
    int field_0x0;
    int count;
    std::vector<int> entries;
    bool Insert(cISC4Occupant_004A1A20 *occupant);   // 0x4a03b0
    void Clear() { field_0x0 = 0; count = 0; entries.clear(); }
};
struct Block16_004A1A20 { int a, b, c, d; };
// The method belongs to the serializable base at +0x04 of the manager, so offsets are relative to it.
// TODO(layout): only the members this function touches are known
struct cSC4OccupantManager_004A1A20 {
    char pad_0x0[9];
    bool loaded;            // +0x09
    char pad_0xa[0x18 - 0xa];
    float cellSizeX;        // +0x18
    float cellSizeZ;        // +0x1c
    int field_0x20;
    int field_0x24;
    int field_0x28;
    int field_0x2c;
    int field_0x30;
    OccupantGrid_004A1A20 rows;      // +0x34
    OccupantSet_004A1A20 occupants;  // +0x40
    char pad_0x54[0x70 - 0x54];
    Block16_004A1A20 block_0x70;
    char pad_0x80[0x88 - 0x80];
    Block16_004A1A20 block_0x88;
    bool Read(cIGZSerial_004A1A20 *stream);
};
#pragma code_seg(".text$004A1A20")
bool cSC4OccupantManager_004A1A20::Read(cIGZSerial_004A1A20 *stream)
{
    loaded = true;
    unsigned short version;
    stream->GetUint16(&version);
    if (version != 1)
        return false;
    stream->GetFloat32(&cellSizeX);
    stream->GetFloat32(&cellSizeZ);
    stream->GetSint32(&field_0x20);
    stream->GetSint32(&field_0x24);
    stream->GetSint32(&field_0x28);
    stream->GetSint32(&field_0x2c);
    unsigned rowCount;
    stream->GetUint32(&rowCount);
    RowInit_004A1A20 emptyRow = {0, 0, 0};
    rows.resize(rowCount, emptyRow);
    for (unsigned x = 0; x < rowCount; ++x) {
        unsigned cellCount;
        stream->GetUint32(&cellCount);
        rows[x].resize(cellCount, 0);
        for (unsigned z = 0; z < cellCount; ++z) {
            unsigned occupantCount;
            stream->GetUint32(&occupantCount);
            if (occupantCount) {
                Cell_004A1A20 *cell = rows[x][z] = new Cell_004A1A20;
                for (unsigned i = 0; i < occupantCount; ++i) {
                    cISC4Occupant_004A1A20 *occupant;
                    if (ReadGZSerialObject_004A1A20(stream, 0x26bb767e, (void **)&occupant, 0)) {
                        unsigned char rect[4];
                        bool singleCell = false;
                        if (occupant->GetOccupantManagerBBox(rect)) {
                            if (rect[2] > rect[0] || rect[3] > rect[1])
                                singleCell = false;
                            else
                                singleCell = true;
                        }
                        cell->push_back((unsigned)occupant + singleCell);
                        if (!singleCell && !occupants.Insert(occupant))
                            occupant->Release();
                    }
                }
            }
        }
    }
    occupants.Clear();
    block_0x88 = block_0x70;
    return !stream->HasError();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
