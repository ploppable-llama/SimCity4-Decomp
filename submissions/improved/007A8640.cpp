// cSC4WinMiniMap::Update (cISC4WinMiniMap interface at +0xd8, vtable 00AB838C slot 9):
// `this` arrives as the interface subobject; members are those of the full window.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DCamera { char pad_0x0[0x10c]; int m10c; };
struct cISC4View3DWin { V16 virtual cS3DCamera *GetCamera(); };                        // +0x40
struct cISC4City { V64 V16 V4 V4 V4 V1 virtual long SizeX(); virtual long SizeZ(); };  // +0x174, +0x178
struct cISC4Occupant { V1 V1 virtual void Release(); };
struct cSC4MiniMapFilter {
    int fa, fb;
    V1 virtual void AddRef();
    virtual void Release();
    cSC4MiniMapFilter();                                                               // 007A7900
    void *operator new(unsigned size);                                                 // 005E55E0
};
struct cISC4OccupantManager {
    V16 V16 virtual bool GetOccupantAt(cISC4Occupant **out, long x, long z, cSC4MiniMapFilter *filter);  // +0x80
};
struct cIGZTexture {
    V4 V1 V1
    virtual bool Lock(int mode);                                                       // +0x18
    virtual void Unlock(int mode);                                                     // +0x1c
    V16 V4 V4 V1 V1
    virtual void *GetPixels();                                                         // +0x88
    virtual unsigned long GetStride();                                                 // +0x8c
};

extern "C" cISC4City *DAT_00b43cec;
extern "C" cISC4View3DWin *DAT_00b43dd0;
extern "C" cISC4OccupantManager *DAT_00b43d0c;
extern "C" void FUN_005e5620(void *p);
extern "C" void FUN_007a66f0(int a, void *pixels, unsigned long pitch, int width, int camera);
extern "C" void FUN_007a67f0(int a, void *pixels, int b, int width, cIGZTexture *texture, int camera);

// TODO(layout): window base (vtable 00AB83B8 at +0); only slot 0x170 is used here
struct cSC4WinMiniMapBase {
    V64 V16 V4 V4 V4
    virtual void Refresh();                                                            // +0x170
    char pad_0x4[0xd4];
};
struct cISC4WinMiniMap {
    V4 V4 V1
    virtual void Update();                                                             // +0x24
};
struct cIGZMessageTarget2 { V1 };

struct OccupantTarget { unsigned long *pixels; unsigned shift; int stride; };

struct cSC4WinMiniMap : cSC4WinMiniMapBase, cISC4WinMiniMap, cIGZMessageTarget2 {
    int flags;                  // 0xe0
    int width;                  // 0xe4
    int rowCells;               // 0xe8
    int pad_0xec;
    int mf0;                    // 0xf0
    cIGZTexture *texture;       // 0xf4
    int pad_0xf8;
    char pad_0xfc;
    bool zoneMapDirty;          // 0xfd
    bool needsUpdate;           // 0xfe
    bool hookPending;           // 0xff
    char pad_0x100[4];
    int shift;                  // 0x104
    char pad_0x108[0xc];
    void *buffer;               // 0x114
    int m118;                   // 0x118
    char pad_0x11c[0x960 - 0x11c];
    unsigned long *cellBits;    // 0x960 TODO(layout): two bits per cell
    void Update();
    void UpdateTerrainAndZoneMap();                                                    // 007A7FF0
    void HookOccupantMessages();                                                       // 007A7140
    static bool __cdecl IsReady(cSC4WinMiniMap *win);                                  // 007A6590
};

#pragma code_seg(".text$007A8640")
void cSC4WinMiniMap::Update()
{
    if (!IsReady(this))
    {
        FUN_005e5620(buffer);
        buffer = 0;
    }
    if (buffer && needsUpdate)
    {
        cISC4City *city = DAT_00b43cec;
        long sizeX = city->SizeX();
        long sizeZ = city->SizeZ();
        if (texture && (flags & 8))
        {
            if (texture->Lock(0x8040))
            {
                cIGZTexture *t = texture;
                int camera = DAT_00b43dd0->GetCamera()->m10c;
                int a = mf0;
                FUN_007a66f0(a, t->GetPixels(), t->GetStride() >> 2, width, camera);
                texture->Unlock(0x8040);
            }
        }
        else
        {
            if (zoneMapDirty)
                UpdateTerrainAndZoneMap();
            if (flags & 2)
            {
                cISC4OccupantManager *occupants = DAT_00b43d0c;
                OccupantTarget target;
                target.pixels = (unsigned long *)buffer;
                target.shift = shift + 4;
                target.stride = width;
                cSC4MiniMapFilter *filter = new cSC4MiniMapFilter;
                if (filter)
                    filter->AddRef();
                for (long z = 0; z < sizeZ; z++)
                {
                    unsigned idx = rowCells * z * 2;
                    for (long x = 0; x < sizeX; x++, idx += 2)
                    {
                        unsigned long *word = cellBits + (idx >> 5);
                        unsigned long seen = 1u << (idx & 0x1f);
                        unsigned long occupied = seen + seen;
                        if (!(*word & seen))
                        {
                            cISC4Occupant *occupant;
                            *word = ~occupied & *word;
                            if (occupants->GetOccupantAt(&occupant, x, z, filter))
                            {
                                *word |= occupied;
                                occupant->Release();
                            }
                            *word |= seen;
                        }
                        if (*word & occupied)
                        {
                            unsigned row = (unsigned)(z << 4) >> target.shift;
                            unsigned col = (unsigned)(x << 4) >> target.shift;
                            target.pixels[row * target.stride + col] = 0xffcfcfc5;
                        }
                    }
                }
                if (filter)
                    filter->Release();
            }
            cISC4View3DWin *view = DAT_00b43dd0;
            if (texture)
                FUN_007a67f0(mf0, buffer, m118, width, texture, view->GetCamera()->m10c);
            else
                FUN_007a66f0(mf0, buffer, m118, width, view->GetCamera()->m10c);
        }
        needsUpdate = false;
        Refresh();
        hookPending = false;
        HookOccupantMessages();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007A8640
