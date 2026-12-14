//@@block 0072B480
#include <vector>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct LotEntry {               // 0x34 bytes
    unsigned char type;         // 00
    unsigned char b1;
    unsigned char dir;          // 02
    unsigned char b3;
    int pad4[3];
    float x0, z0;               // 10
    float x1, z1;               // 18
    int pad20[2];
    std::vector<unsigned> ids;  // 28
};

struct cISC4Lot {
    V4 V1 V1 V1
    virtual void GetSize(int *sx, int *sz);                  // 7
    V4 V4 V4 V1 V1 V1
    virtual std::vector<LotEntry> *GetEntries();            // 23
};

struct cISC4Terrain {
    V16 V16 V16 V16 V16 V4 V4 V4 V1 V1 V1
    virtual void PositionToCell(float x, float z, int *cx, int *cz);   // 95
    V1 V1 V1
    virtual bool IsCellOK(int x, int z);                     // 99
};

struct cISC4Occupancy {
    V16 V16 V1 V1
    virtual bool IsFree(int x, int z);                       // 34
    virtual bool IsBlocked(int x, int z);                    // 35
};

struct cISC4Zoning {
    V4 V4
    virtual bool CanPlace(int x, int z, int a, int b);       // 8
};
extern cISC4Zoning *g_Zoning;    // 0xB43CF0

struct SC4CellRect { int x0, z0, x1, z1; };
void __cdecl RotateLotRect(int rot, int sx, int sz, SC4CellRect *in, SC4CellRect *out);   // 0x4BDFD0

struct cSC4TrafficSimulator {
    V4 V4 V1
    virtual bool IsCellBusy(int x, int z);                   // 9
    int pad4[8];
    cISC4Terrain *terrain;                                   // 24
    int pad28[3];
    cISC4Occupancy *occupancy;                               // 34

    int CheckLotPlacement(int ox, int oz, int a2, int a3, int rot, cISC4Lot *lot);
};

#pragma code_seg(".text$0072B480")
int cSC4TrafficSimulator::CheckLotPlacement(int ox, int oz, int a2, int a3, int rot, cISC4Lot *lot)
{
    bool blocked5 = false;
    bool blocked6 = false;
    std::vector<LotEntry> *entries = lot->GetEntries();
    int sx, sz;
    lot->GetSize(&sx, &sz);
    for (unsigned i = 0; i < entries->size(); ++i)
    {
        LotEntry &e = (*entries)[i];
        if (e.type == 5)
        {
            unsigned id = e.ids.empty() ? 0 : e.ids.front();
            float px = e.x0;
            float pz = e.z0;
            SC4CellRect src, r;
            terrain->PositionToCell(e.x1 + 8.0f, e.z1 + 8.0f, &src.x0, &src.z0);
            terrain->PositionToCell(px + 8.0f, pz + 8.0f, &src.x1, &src.z1);
            src.x1--;
            src.z1--;
            RotateLotRect(rot, sx, sz, &src, &r);
            r.x0 += ox;
            r.z0 += oz;
            r.x1 += ox;
            r.z1 += oz;
            int x, z;
            for (z = r.z0; z <= r.z1; z++)
            {
                for (x = r.x0; x <= r.x1; x++)
                {
                    if (!occupancy->IsFree(x, z) || occupancy->IsBlocked(x, z))
                    {
                        blocked5 = true;
                        break;
                    }
                }
            }
            if (id == 1)
            {
                int xs = r.x0, xe = r.x1, zs = r.z0, ze = r.z1;
                switch ((e.dir + rot + 2) % 4)
                {
                case 0:
                    zs = r.z0 - 2;
                    ze = r.z0 - 1;
                    break;
                case 1:
                    xs = r.x1 + 1;
                    xe = r.x1 + 2;
                    break;
                case 2:
                    zs = r.z1 + 1;
                    ze = r.z1 + 2;
                    break;
                case 3:
                    xs = r.x0 - 2;
                    xe = r.x0 - 1;
                    break;
                }
                for (z = zs; z <= ze; z++)
                {
                    for (x = xs; x <= xe; x++)
                    {
                        if (!terrain->IsCellOK(x, z) || !g_Zoning->CanPlace(x, z, 0, 0))
                        {
                            blocked5 = true;
                            break;
                        }
                    }
                }
            }
        }
        else if (e.type == 6)
        {
            float px = e.x0;
            float pz = e.z0;
            SC4CellRect src, r;
            terrain->PositionToCell(e.x1 + 8.0f, e.z1 + 8.0f, &src.x0, &src.z0);
            terrain->PositionToCell(px + 8.0f, pz + 8.0f, &src.x1, &src.z1);
            src.x1--;
            src.z1--;
            RotateLotRect(rot, sx, sz, &src, &r);
            r.x0 += ox;
            r.z0 += oz;
            r.x1 += ox;
            r.z1 += oz;
            for (int z = r.z0; z <= r.z1; z++)
            {
                for (int x = r.x0; x <= r.x1; x++)
                {
                    if (IsCellBusy(x, z))
                    {
                        blocked6 = true;
                        break;
                    }
                }
            }
        }
    }
    if (blocked6)
        return 6;
    if (blocked5)
        return 5;
    return 8;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: full clean rewrite of the lot placement check (cSC4TrafficSimulator): loop over 0x34-byte lot entries; type 5 converts both corners (Terrain slot 95), rotates the rect (0x4BDFD0), offsets it and scans occupancy slots 34/35, then for id 1 scans the rotated frontage strip with Terrain slot 99 and the zoning slot 8; type 6 scans this->slot 9; returns 6, 5 or 8. The draft was raw Ghidra with unaff_ESI flags and unaff_EBX/retaddr bounds
// improves: 0072B480
