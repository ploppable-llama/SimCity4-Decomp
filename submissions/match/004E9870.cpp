// cSC4AudioAmbienceManager::DoEvent (004E9870)
struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : object(0) {}
    cRZAutoRefCount(T *source) : object(source) { if (object) object->AddRef(); }
    ~cRZAutoRefCount() { if (object) object->Release(); }
    void **AsPPVoid();                                  // 0x4F20A0
    T *operator->() const { return object; }
    operator T *() const { return object; }
    T *object;
};
struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
// GZCOM string object, 0x14 bytes; both functions stay calls here
struct cRZString {
    void *vtable;
    char pad_0x04[0x10];
    cRZString();                                        // 0x578390
    ~cRZString();                                       // 0x414250
    cRZString &Sprintf(const char *format, ...);        // 0x90F574
};
struct cIGZSndEventData : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual int GetValue1();                            // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual int GetValue2();                            // +0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual int GetValue3();                            // +0x4c
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual cIGZUnknown *GetObject();                   // +0x80
};
struct cIGZSndEventStd : cIGZUnknown {
    virtual void vfn_0x0c();
    virtual unsigned GetType();                         // +0x10
    virtual void vfn_0x14();
    virtual cIGZSndEventData *GetData();                // +0x18
};
struct cISC4AudioAmbienceLayer : cIGZUnknown {
    virtual bool LoadFreshnessScore(const cGZPersistResourceKey &key); // +0x0c
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void Stop();                                // +0x1c
    virtual void Refresh();                             // +0x20
    virtual void vfn_0x24();
    virtual void Start();                               // +0x28
    virtual void SetState(int state);                   // +0x2c
    virtual void Fade(int duration, int volume, int stop); // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void SetVolume(int volume);                 // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void Enable(bool on);                       // +0x70
    virtual void SetPosition(int x, int z);             // +0x74
};
struct cAmbienceBase0 { virtual void vfn_a_0x00(); int field_0x04; int field_0x08; };
struct cIGZSndEventHandler {
    virtual void vfn_b_0x00(); virtual void vfn_b_0x04(); virtual void vfn_b_0x08();
    virtual bool DoEvent(cIGZSndEventStd *event);       // +0x0c
};
struct cSC4AudioAmbienceManager : cAmbienceBase0, cIGZSndEventHandler {
    // TODO(layout): only the event handler base at +0x0c is known here
    virtual bool DoEvent(cIGZSndEventStd *event);
    void DoOccupantEvent(cIGZSndEventStd *event);       // 0x4E9490
};

#pragma code_seg(".text$004E9870")
bool cSC4AudioAmbienceManager::DoEvent(cIGZSndEventStd *event)
{
    if (!event)
        return false;
    if (event->GetType() != 0x2a5b69c0)
    {
        cRZAutoRefCount<cIGZUnknown> target(event->GetData()->GetObject());
        if (!target)
            return false;
        cRZAutoRefCount<cISC4AudioAmbienceLayer> layer;
        if (target->QueryInterface(0xdc1cf595, (void **)&layer.object))
        {
            if (!layer)
                return false;
            cRZAutoRefCount<cIGZSndEventData> data;
            switch (event->GetType())
            {
            case 0x2a2c0393:
                layer->Fade(3000, 0, 1);
                return true;
            case 0x2a2c0384:
                if (event->QueryInterface(0x65297976, data.AsPPVoid()))
                {
                    cGZPersistResourceKey key(data->GetValue1(), data->GetValue2(), data->GetValue3());
                    if (!layer->LoadFreshnessScore(key))
                    {
                        cRZString text;
                        text.Sprintf("Error: cSC4AudioAmbienceLayer::DoEvent : Failed to load freshness score (%08x:%08x:%08x)\n",
                                     key.type, key.group, key.instance);
                    }
                }
                return true;
            case 0x0a414c5c:
                layer->SetVolume(event->GetData()->GetValue1());
                return true;
            case 0x4a2c0389:
                layer->Start();
                layer->Stop();
                return true;
            case 0xea2d827c:
                layer->SetPosition(event->GetData()->GetValue1(), event->GetData()->GetValue2());
                return true;
            case 0xea2c0390:
                layer->Enable(event->GetData()->GetValue1() != 0);
                layer->Refresh();
                return true;
            case 0x4a3da208:
                layer->SetState(event->GetData()->GetValue1());
                return true;
            default:
                return false;
            }
        }
        return false;
    }
    DoOccupantEvent(event);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
