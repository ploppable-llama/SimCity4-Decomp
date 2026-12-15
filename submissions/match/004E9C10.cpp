#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* RZSTLAlloc(unsigned);
void RZSTLFree(void*);
struct cRZStringBase {
    char* mBegin; char* mEnd; char* mCap;
    __forceinline cRZStringBase() {
        mBegin = 0; mEnd = 0; mCap = 0;
        mBegin = (char*)RZSTLAlloc(8);
        mEnd = mBegin; mCap = mBegin + 8; *mBegin = 0;
    }
    __forceinline ~cRZStringBase() { if (mBegin) RZSTLFree(mBegin); }
};
struct cRZString : cRZStringBase {
    virtual void vfn_0x0();
    int mRefCount;
    __forceinline cRZString() { mRefCount = 0; }
    __forceinline ~cRZString() {}
    int __fastcall Sprintf(const char* fmt, ...);
};
struct cSC4AudioAmbienceLayer {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); virtual void DoMessage();
    virtual bool Init();
    V4 V4 V4
    virtual void SetScoreMasterVolume(int volume);
    cSC4AudioAmbienceLayer(unsigned id);
    char pad_0x4[0x258];
};
struct AudioSettings { char pad_0x0[4]; bool ambienceEnabled; char pad_0x5[3]; int ambienceVolume; };
// TODO(layout): only the slot of the settings getter (+0x98) is known
struct cISC4App { V16 V16 V4 V1 V1 virtual AudioSettings* GetAudioSettings(); };
extern cISC4App* DAT_00b43c94;
struct LayerRef { cSC4AudioAmbienceLayer* p; LayerRef(cSC4AudioAmbienceLayer* q) : p(q) {} };
inline void* operator new(unsigned int, LayerRef* p) { return p; }
struct LayerNode { LayerNode* next; LayerNode* prev; LayerRef val; };
struct IdVector {
    unsigned* mBegin; unsigned* mEnd; unsigned* mCap;
    unsigned operator[](long i) const { return mBegin[i]; }
};
struct cSC4AudioAmbienceManager {
    char pad_0x0[0x2c];
    LayerNode* mLayers;
    char pad_0x30[0x60 - 0x30];
    IdVector mLayerIds;
    void _CreateAmbienceLayersFromExemplarIds();
};
#pragma code_seg(".text$004E9C10")
void cSC4AudioAmbienceManager::_CreateAmbienceLayersFromExemplarIds()
{
    long count = mLayerIds.mEnd - mLayerIds.mBegin;
    for (long i = 0; i < count; i++)
    {
        cSC4AudioAmbienceLayer* layer = new cSC4AudioAmbienceLayer(mLayerIds[i]);
        if (layer)
            layer->AddRef();
        if (layer->Init())
        {
            if (DAT_00b43c94->GetAudioSettings()->ambienceEnabled)
                layer->SetScoreMasterVolume(DAT_00b43c94->GetAudioSettings()->ambienceVolume);
            else
                layer->SetScoreMasterVolume(0);
            layer->AddRef();
            LayerNode* head = mLayers;
            LayerNode* node = (LayerNode*)RZSTLAlloc(sizeof(LayerNode));
            new (&node->val) LayerRef(layer);
            LayerNode* last = head->prev;
            node->next = head;
            node->prev = last;
            last->next = node;
            head->prev = node;
        }
        else
        {
            cRZString msg;
            msg.Sprintf("Error : cSC4AudioAmbienceManager::_CreateAmbienceLayers : Failed to init layer (%08x)\n", mLayerIds[i]);
        }
        layer->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
