// v
#include <list>
#include <vector>
struct cIGZSerial {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual bool GetUint16(unsigned short *value);
    virtual bool GetSint32(int *value);
    virtual bool GetUint32(unsigned *value);
    virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual bool GetFloat32(float *value);
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool HasError();
};
struct cISC4Occupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void Release(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual bool GetCellRect(unsigned char *rect);
};
bool __cdecl ReadGZSerialObject(cIGZSerial *stream, unsigned iid, void **object, int flags);   // 0x5d9730
typedef std::list<unsigned> Cell;
struct RowInit { int a, b, c; };
struct OccupantGrid : public std::vector<std::vector<Cell *> > {
    void resize(unsigned n, const RowInit &fill);   // 0x5d1290
};
// TODO(layout): element type of the vector unknown
struct OccupantSet {
    int field_0x0;
    int count;
    std::vector<int> entries;
    bool Insert(cISC4Occupant *occupant);   // 0x4a03b0
    void Clear() { field_0x0 = 0; count = 0; entries.clear(); }
};
struct Block16 { int a, b, c, d; };
// The method belongs to the serializable base at +0x04 of the manager, so offsets are relative to it.
// TODO(layout): only the members this function touches are known
struct cSC4OccupantManager {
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
    OccupantGrid rows;      // +0x34
    OccupantSet occupants;  // +0x40
    char pad_0x54[0x70 - 0x54];
    Block16 block_0x70;
    char pad_0x80[0x88 - 0x80];
    Block16 block_0x88;
    bool Read(cIGZSerial *stream);
};
#pragma code_seg(".text$004A1A20")
bool cSC4OccupantManager::Read(cIGZSerial *stream)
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
    RowInit emptyRow = {0, 0, 0};
    rows.resize(rowCount, emptyRow);
    for (unsigned x = 0; x < rowCount; ++x) {
        unsigned cellCount;
        stream->GetUint32(&cellCount);
        rows[x].resize(cellCount, 0);
        for (unsigned z = 0; z < cellCount; ++z) {
            unsigned occupantCount;
            stream->GetUint32(&occupantCount);
            if (occupantCount) {
                Cell *cell = rows[x][z] = new Cell;
                for (unsigned i = 0; i < occupantCount; ++i) {
                    cISC4Occupant *occupant;
                    if (ReadGZSerialObject(stream, 0x26bb767e, (void **)&occupant, 0)) {
                        unsigned char rect[4];
                        bool singleCell = false;
                        if (occupant->GetCellRect(rect)) {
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
