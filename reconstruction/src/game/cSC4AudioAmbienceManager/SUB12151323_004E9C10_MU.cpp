#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* RZSTLAlloc_004E9C10(unsigned);
void RZSTLFree_004E9C10(void*);
struct cRZStringBase_004E9C10 {
    char* mBegin; char* mEnd; char* mCap;
    __forceinline cRZStringBase_004E9C10() {
        mBegin = 0; mEnd = 0; mCap = 0;
        mBegin = (char*)RZSTLAlloc_004E9C10(8);
        mEnd = mBegin; mCap = mBegin + 8; *mBegin = 0;
    }
    __forceinline ~cRZStringBase_004E9C10() { if (mBegin) RZSTLFree_004E9C10(mBegin); }
};
struct cRZString : cRZStringBase_004E9C10 {
    virtual void vfn_0x0_004E9C10();
    int mRefCount;
    __forceinline cRZString() { mRefCount = 0; }
    __forceinline ~cRZString() {}
    int __fastcall Sprintf(const char* fmt, ...);
};
struct cSC4AudioAmbienceLayer_004E9C10 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); virtual void DoMessage();
    virtual bool Init();
    V4 V4 V4
    virtual void SetScoreMasterVolume(int volume);
    cSC4AudioAmbienceLayer_004E9C10(unsigned id);
    char pad_0x4[0x258];
};
struct AudioSettings_004E9C10 { char pad_0x0[4]; bool ambienceEnabled; char pad_0x5[3]; int ambienceVolume; };
// TODO(layout): only the slot of the settings getter (+0x98) is known
struct cISC4App_004E9C10 { V16 V16 V4 V1 V1 virtual AudioSettings_004E9C10* GetPreferences(); };
extern cISC4App_004E9C10* DAT_00b43c94_004E9C10;
struct LayerRef_004E9C10 { cSC4AudioAmbienceLayer_004E9C10* p; LayerRef_004E9C10(cSC4AudioAmbienceLayer_004E9C10* q) : p(q) {} };
inline void* operator new(unsigned int, LayerRef_004E9C10* p) { return p; }
struct LayerNode_004E9C10 { LayerNode_004E9C10* next; LayerNode_004E9C10* prev; LayerRef_004E9C10 val; };
struct IdVector_004E9C10 {
    unsigned* mBegin; unsigned* mEnd; unsigned* mCap;
    unsigned operator[](long i) const { return mBegin[i]; }
};
struct cSC4AudioAmbienceManager_004E9C10 {
    char pad_0x0[0x2c];
    LayerNode_004E9C10* mLayers;
    char pad_0x30[0x60 - 0x30];
    IdVector_004E9C10 mLayerIds;
    void _CreateAmbienceLayersFromExemplarIds();
};
#pragma code_seg(".text$004E9C10")
void cSC4AudioAmbienceManager_004E9C10::_CreateAmbienceLayersFromExemplarIds()
{
    long count = mLayerIds.mEnd - mLayerIds.mBegin;
    for (long i = 0; i < count; i++)
    {
        cSC4AudioAmbienceLayer_004E9C10* layer = new cSC4AudioAmbienceLayer_004E9C10(mLayerIds[i]);
        if (layer)
            layer->AddRef();
        if (layer->Init())
        {
            if (DAT_00b43c94_004E9C10->GetPreferences()->ambienceEnabled)
                layer->SetScoreMasterVolume(DAT_00b43c94_004E9C10->GetPreferences()->ambienceVolume);
            else
                layer->SetScoreMasterVolume(0);
            layer->AddRef();
            LayerNode_004E9C10* head = mLayers;
            LayerNode_004E9C10* node = (LayerNode_004E9C10*)RZSTLAlloc_004E9C10(sizeof(LayerNode_004E9C10));
            new (&node->val) LayerRef_004E9C10(layer);
            LayerNode_004E9C10* last = head->prev;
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
