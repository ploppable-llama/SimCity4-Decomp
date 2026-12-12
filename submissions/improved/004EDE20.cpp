struct cS3DVector3 { float x, y, z; };

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};

struct cISC4Location : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void SetPosition(cS3DVector3* v);   // 0x1c
    virtual void GetPosition(cS3DVector3* out); // 0x20
};

template <class T> struct cRZAutoRefCount {
    T* p;
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    void** AsPPVoid();
};

struct cIGZMessage2 : cIGZUnknown {
    virtual void v0c();
    virtual unsigned GetType();                 // 0x10
};

struct cISC4SoundMessage : cIGZMessage2 {
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool HasData1();                    // 0x20
    virtual int GetData1();                     // 0x24
    virtual void v28(); virtual void v2c(); virtual void v30();
    virtual bool HasData2();                    // 0x34
    virtual int GetData2();                     // 0x38
    virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual cIGZUnknown* GetObject();           // 0x80
};

struct cISC4AudioMessenger : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void Post(unsigned id, int a, int b, int c, int d); // 0x2c
};

struct cISC4AudioPlayer : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30();
    virtual void Play(unsigned id, unsigned instance, const cS3DVector3& pos, float radius); // 0x34
    virtual void Stop(unsigned id, cIGZUnknown* obj);  // 0x38
};

struct cSpinTimer {
    bool IsRunning();
    unsigned GetElapsedTime();
    void Start();
    char pad[0x18];
};

struct cSC4AudioSoundManager {
    static unsigned NewInstanceId();
};
cSC4AudioSoundManager* GetSoundManager();

extern float g_fDefaultVolume;
extern "C" int __cdecl rand(void);

#pragma code_seg(".text$004EDE20")
static unsigned GetAutomataSoundId(int type, bool loaded)
{
    switch (type) {
    case 1: return loaded ? 0x0a5e802c : 0x4a5e7ffc;
    case 2: return loaded ? 0x0a5e7f51 : 0x2a5e7f2c;
    case 3: return loaded ? 0x6a5e8088 : 0x2a5e8067;
    }
    return 0x69f01280;
}

struct cSC4AudioEventHandler {
    char pad0[0x14];
    cRZAutoRefCount<cISC4AudioMessenger> m14;
    cRZAutoRefCount<cISC4AudioPlayer> m18;
    char pad1c[0x14];
    cSpinTimer timer;
    unsigned m48;
    bool DoMessage(cIGZMessage2* pMsg);
};

struct Pair { int a, b; Pair() {} Pair(int x, int y) : a(x), b(y) {} };
#pragma code_seg(".text$004EE560")
bool cSC4AudioEventHandler::DoMessage(cIGZMessage2* pMsg)
{
    if (!m18)
        return false;
    if (!pMsg)
        return false;
    cRZAutoRefCount<cISC4SoundMessage> msg;
    pMsg->QueryInterface(0x65297976, (void**)&msg.p);
    if (!msg.p)
        return false;
    if (!m14)
        return false;
    cISC4SoundMessage* o = (cISC4SoundMessage*)pMsg;
    cS3DVector3 v;
    switch (pMsg->GetType()) {
    case 0xa9e3b6e3: {
        if (!msg->GetObject() || !msg->HasData1() || !msg->HasData2())
            return false;
        int d = msg->GetData1();
        if (d == 0) {
            m18->Stop(0x49de8a94, msg->GetObject());
            m18->Stop(0xa9de8b59, msg->GetObject());
            break;
        }
        unsigned id = d > 0 ? 0x49de8a94 : 0xa9de8b59;
        cRZAutoRefCount<cISC4Location> loc;
        if (!msg->GetObject()->QueryInterface(0x26bb767e, loc.AsPPVoid()))
            return false;
        loc->GetPosition(&v);
        m18->Play(id, (unsigned)msg->GetObject(), cS3DVector3(v), 50.0f);
        break;
    }
    case 0x8a385dd8: {
        if (msg->GetData1() == (int)0xa9f14c47) {
            cSpinTimer* t = &timer;
            if (t->IsRunning() && t->GetElapsedTime() < m48)
                break;
            t->Start();
            m48 = (unsigned)(rand() * 3000) / 0x7fff + 1000;
        }
        cRZAutoRefCount<cISC4Location> loc;
        if (!msg->GetObject()->QueryInterface(0xa9b40f05, loc.AsPPVoid()))
            return false;
        v.x = g_fDefaultVolume;
        v.y = g_fDefaultVolume;
        v.z = g_fDefaultVolume;
        loc->SetPosition(&v);
        m14->Post(0xea451903, msg->GetData1(), msg->GetData2(), 1, 0);
        m14->Post(0xca45190f, msg->GetData2(), (int)v.x, (int)v.y, (int)v.z);
        break;
    }
    case 0xaa396960:
        m14->Post(0x6a451908, msg->GetData2(), 0, 0, 0);
        break;
    case 0xea3ada33: {
        int def[2];
        def[1] = -1; def[0] = -1;
        cRZAutoRefCount<cISC4Location> loc;
        if (o->GetObject()->QueryInterface(0x26bb767e, loc.AsPPVoid())) {
            loc->GetPosition(&v);
            loc.AsPPVoid();
        }
        int a = o->HasData1() ? o->GetData1() : def[0];
        int b = o->HasData2() ? o->GetData2() : def[1];
        m18->Play(GetAutomataSoundId(b, a != 0), GetSoundManager()->NewInstanceId(), cS3DVector3(v), 50.0f);
        break;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 004EDE20 004EE560
