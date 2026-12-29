#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void Reset()
    {
        if (p)
        {
            T *old = p;
            p = 0;
            old->Release();
        }
    }
    void **AsPPVoid() { Reset(); return (void **)&p; }
    T *operator->() const { return p; }

    T *p;
};
struct cGZPersistResourceKey {
    uint32_t type, group, instance;
    cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
struct TrackSettings_004F2910 {
    uint32_t property;
    uint32_t value1;     // second value of the property
    uint32_t value0;     // first value of the property
    bool enabled;
    TrackSettings_004F2910() : property(0), value1(0), value0(0), enabled(true) {}
};
struct PlaylistInfo_004F2910 {
    int pad_0x0[2];
    std::vector<TrackSettings_004F2910> tracks;   // 0x8
    uint32_t exemplarInstance;           // 0x14
    char pad_0x18[0x30 - 0x18];
};
struct cIGZVariant { V4 virtual uint32_t GetCount(); V64 V16 V16 V1 V1 virtual uint32_t *vfn_0x19c(); };
struct cISCProperty_004F2910 { V4 V1 virtual cIGZVariant *GetValue(); };
struct cISCPropertyHolder_004F2910 { V4 V4 V1 virtual cISCProperty_004F2910 *GetProperty(uint32_t id); };
struct cISCResExemplar_004F2910 { V1 virtual void AddRef(); virtual void Release(); V4 virtual cISCPropertyHolder_004F2910 *AsISCPropertyHolder(); };
struct cIGZPersistResourceManager_004F2910 { V1 V1 V1 virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, int, int); };
extern cIGZPersistResourceManager_004F2910 *DAT_00b43ca8_004F2910;
extern uint32_t DAT_00b0987c_004F2910[2];     // first property of each playlist
extern PlaylistInfo_004F2910 DAT_00b21a88_004F2910[2];
#pragma code_seg(".text$004F2910")
void ReadPlaylistInfoFromExemplar_004F2910(int playlist)
{
    if (playlist >= 0 && playlist < 2)
    {
        PlaylistInfo_004F2910 *info = &DAT_00b21a88_004F2910[playlist];
        if (info)
        {
            uint32_t property = DAT_00b0987c_004F2910[playlist];
            cRZAutoRefCount<cISCResExemplar_004F2910> exemplar;
            TrackSettings_004F2910 settings;
            if (!DAT_00b43ca8_004F2910->GetResource(cGZPersistResourceKey(0x6534284a, 0xca25875d, info->exemplarInstance), 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
                return;
            cISCPropertyHolder_004F2910 *properties = exemplar->AsISCPropertyHolder();
            uint32_t firstOffset = 0x8a5e7b50 - property;
            for (int i = 0; i < 0x1e; ++i, ++property)
            {
                cISCProperty_004F2910 *entry = properties->GetProperty(firstOffset + property);
                if (entry)
                {
                    cIGZVariant *value = entry->GetValue();
                    uint32_t *values = value->vfn_0x19c();
                    uint32_t count = value->GetCount();
                    if (count >= 2)
                    {
                        settings.property = property;
                        settings.value0 = values[0];
                        settings.value1 = values[1];
                        if (count >= 3)
                            settings.enabled = *(bool *)&values[2];
                        info->tracks.push_back(settings);
                    }
                }
            }
            exemplar.Reset();
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
