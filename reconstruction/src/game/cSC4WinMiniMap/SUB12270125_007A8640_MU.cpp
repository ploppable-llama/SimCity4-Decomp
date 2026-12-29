// cSC4WinMiniMap_007A8640::Update (cISC4WinMiniMap_007A8640 interface at +0xd8, vtable 00AB838C slot 9):
// `this` arrives as the interface subobject; members are those of the full window.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DCamera_007A8640 { char pad_0x0[0x10c]; int m10c; };
struct cISC43DRender_007A8640 { V16 virtual cS3DCamera_007A8640 *GetCameraControl(); };                        // +0x40
struct cISC4City_007A8640 { V64 V16 V4 V4 V4 V1 virtual long CellCountX(); virtual long CellCountZ(); };  // +0x174, +0x178
struct cISC4Occupant_007A8640 { V1 V1 virtual void Release(); };
struct cSC4MiniMapFilter_007A8640 {
    int fa, fb;
    V1 virtual void AddRef();
    virtual void Release();
    cSC4MiniMapFilter_007A8640();                                                               // 007A7900
    void *operator new(unsigned size);                                                 // 005E55E0
};
struct cISC4OccupantManager_007A8640 {
    V16 V16 virtual bool GetFirstOccupantByStandardCityCell(cISC4Occupant_007A8640 **out, long x, long z, cSC4MiniMapFilter_007A8640 *filter);  // +0x80
};
struct cIGZTexture_007A8640 {
    V4 V1 V1
    virtual bool Lock(int mode);                                                       // +0x18
    virtual void Unlock(int mode);                                                     // +0x1c
    V16 V4 V4 V1 V1
    virtual void *GetPixels();                                                         // +0x88
    virtual unsigned long GetStride();                                                 // +0x8c
};

template <class T> struct cRZAutoRefCount {
    T *ptr;
    cRZAutoRefCount(T *p) : ptr(p) { if (ptr) ptr->AddRef(); }
    ~cRZAutoRefCount() { if (ptr) ptr->Release(); }
    operator T *() const { return ptr; }
};
extern "C" cISC4City_007A8640 *DAT_00b43cec_007A8640;
extern "C" cISC43DRender_007A8640 *DAT_00b43dd0_007A8640;
extern "C" cISC4OccupantManager_007A8640 *DAT_00b43d0c_007A8640;
extern "C" void FUN_005e5620_007A8640(void *p);
extern "C" void FUN_007a66f0_007A8640(int a, void *pixels, unsigned long pitch, int width, int camera);
extern "C" void FUN_007a67f0_007A8640(int a, void *pixels, int b, int width, cIGZTexture_007A8640 *texture, int camera);

// TODO(layout): window base (vtable 00AB83B8 at +0); only slot 0x170 is used here
struct cSC4WinMiniMapBase_007A8640 {
    V64 V16 V4 V4 V4
    virtual void InvalidateSelfAndParents_007A8640();                                                            // +0x170
    char pad_0x4[0xd4];
};
struct cISC4WinMiniMap_007A8640 {
    V4 V4 V1
    virtual void Update();                                                             // +0x24
};
struct cIGZMessageTarget2_007A8640 { V1 };

struct OccupantTarget_007A8640 { unsigned long *pixels; unsigned shift; int stride; };

struct cSC4WinMiniMap_007A8640 : cSC4WinMiniMapBase_007A8640, cISC4WinMiniMap_007A8640, cIGZMessageTarget2_007A8640 {
    int flags;                  // 0xe0
    int width;                  // 0xe4
    int rowCells;               // 0xe8
    int pad_0xec;
    int mf0;                    // 0xf0
    cIGZTexture_007A8640 *texture;       // 0xf4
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
    void UpdateTerrainAndZoneMap_007A8640();                                                    // 007A7FF0
    void HookOccupantMessages_007A8640();                                                       // 007A7140
    static bool __cdecl IsReady_007A8640(cSC4WinMiniMap_007A8640 *win);                                  // 007A6590
};

#pragma code_seg(".text$007A8640")
void cSC4WinMiniMap_007A8640::Update()
{
    if (!IsReady_007A8640(this))
    {
        FUN_005e5620_007A8640(buffer);
        buffer = 0;
    }
    if (buffer && needsUpdate)
    {
        cISC4City_007A8640 *city = DAT_00b43cec_007A8640;
        long sizeX = city->CellCountX();
        long sizeZ = city->CellCountZ();
        if (texture && (flags & 8))
        {
            if (texture->Lock(0x8040))
            {
                cIGZTexture_007A8640 *t = texture;
                int camera = DAT_00b43dd0_007A8640->GetCameraControl()->m10c;
                int a = mf0;
                FUN_007a66f0_007A8640(a, t->GetPixels(), t->GetStride() >> 2, width, camera);
                texture->Unlock(0x8040);
            }
        }
        else
        {
            if (zoneMapDirty)
                UpdateTerrainAndZoneMap_007A8640();
            if (flags & 2)
            {
                cISC4OccupantManager_007A8640 *occupants = DAT_00b43d0c_007A8640;
                OccupantTarget_007A8640 target;
                target.pixels = (unsigned long *)buffer;
                target.shift = shift + 4;
                target.stride = width;
                cRZAutoRefCount<cSC4MiniMapFilter_007A8640> filter(new cSC4MiniMapFilter_007A8640);
                for (long z = 0; z < sizeZ; z++)
                {
                    int firstBit = rowCells * z * 2;
                    for (long x = 0; x < sizeX; x++)
                    {
                        unsigned idx = firstBit + x * 2;
                        unsigned long *word = cellBits + (idx >> 5);
                        unsigned long seen = 1u << (idx & 0x1f);
                        unsigned long occupied = seen + seen;
                        if (!(*word & seen))
                        {
                            cISC4Occupant_007A8640 *occupant;
                            *word = ~occupied & *word;
                            if (occupants->GetFirstOccupantByStandardCityCell(&occupant, x, z, filter))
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
            }
            cISC43DRender_007A8640 *view = DAT_00b43dd0_007A8640;
            if (texture)
                FUN_007a67f0_007A8640(mf0, buffer, m118, width, texture, view->GetCameraControl()->m10c);
            else
                FUN_007a66f0_007A8640(mf0, buffer, m118, width, view->GetCameraControl()->m10c);
        }
        needsUpdate = false;
        InvalidateSelfAndParents_007A8640();
        hookPending = false;
        HookOccupantMessages_007A8640();
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
