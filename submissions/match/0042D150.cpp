class cIGZUnknown42 {
public:
    virtual bool QueryInterface(unsigned id, void **out);
    virtual void AddRef();
    virtual void Release();
};
class cIGZMessage2 : public cIGZUnknown42 {
public:
    virtual void vfn_0x0c();
    virtual unsigned GetType();        // +0x10
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual unsigned GetData1();       // +0x24
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual int GetData2();            // +0x38
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual int GetData3();            // +0x4c
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void *GetSender();         // +0x80
};
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
    ~cRZAutoRefCount() { if (object) object->Release(); }
    cRZAutoRefCount &operator=(T *other);                      // 0x5447B0
    cRZAutoRefCount &operator=(const cRZAutoRefCount &other);  // 0x54DB10
    // codegen-only: __forceinline, plain inline is left as a call in this large function
    __forceinline void Reset() { if (object) { T *old = object; object = 0; old->Release(); } }
    operator T *() const { return object; }
    T *object;
};
struct SimLocation {
    cRZAutoRefCount<cIGZUnknown42> occupant;
    int pad_0x04[2];
    int cellX;       // +0x0c
    int cellZ;       // +0x10
    int lotX;        // +0x14
    int lotZ;        // +0x18
    bool flag_0x1c;
    bool isFailed;   // +0x1d
    int pad_0x20[2];
    // implicit copy constructor: 0x425890
    bool IsSamePlace(const SimLocation *other) const;    // 0x431640
};
class cSC4MySimDispatch {
public:
    SimLocation *GetDestination();    // 0x431290
    SimLocation *GetHome();           // 0x4312A0
    SimLocation *GetWork();           // 0x4312B0
    SimLocation *GetCurrent();        // 0x698CD0
    bool HasFlags(unsigned mask) const;    // 0x431260
    // codegen-only: __forceinline, plain inline is left as a call in this large function
    __forceinline bool IsAtHome() { return GetCurrent()->IsSamePlace(GetHome()); }
    __forceinline bool IsAtWork() { return GetCurrent()->IsSamePlace(GetWork()); }
};
class cSpinTimer {
public:
    void Start();                     // 0x89058F
    unsigned GetElapsed();            // 0x890198
    int pad_0x00[6];
};
class cSC4MySim;
class cSC4MySimInputControlDispatch {
public:
    static void *operator new(unsigned size);        // 0x5E55E0
    cSC4MySimInputControlDispatch(cSC4MySim *sim);   // 0x439E50
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual bool Init();              // +0x0c
    int pad_0x04[0x8c / 4];
};
class SimView_0x238 {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void SetMode(int mode);   // +0x2c
};
class cISC4Occupant42 {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual cIGZUnknown42 *vfn_0xc0();   // +0xc0
};
class cISC4View42 {     // DAT_00b43dc4
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void SetInputControl(cSC4MySimInputControlDispatch *control, int mode);   // +0x64
};
class cLotLookup42 {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual const cRZAutoRefCount<cIGZUnknown42> *GetCell(int x, int z);   // +0x2c
};
class cISC4City42 {     // DAT_00b43c94
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual cLotLookup42 *vfn_0x8c();   // +0x8c
};
class cOccupantLookup42 {     // DAT_00b43d08
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISC4Occupant42 *GetOccupant(int x, int z, int kind);   // +0x18
};
class cSimulator42 {     // DAT_00b43d5c
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual bool vfn_0x3c();
    virtual bool vfn_0x40();
    virtual bool vfn_0x44();
};
extern cISC4View42 *DAT_00b43dc4;
extern cISC4City42 *DAT_00b43c94;
extern cOccupantLookup42 *DAT_00b43d08;
extern cSimulator42 *DAT_00b43d5c;
bool PostGameMessage(unsigned id, int data1, int data2, int data3, int data4, void *sender);   // 0x5F98C0
void CancelMySimBalloon();                                                                    // 0x425150

class cRZBaseSystemService42 {     // cSC4MySim +0x00
public:
    virtual void vfn_0x00();
    int refCount;
};
class cISC4Advisor42 {             // cSC4MySim +0x08
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void SetHeadAnim(unsigned id, int data);   // +0x48
    int field_0x0c;
};
class cIGZMessageTarget42 {        // cSC4MySim +0x10
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool DoMessage(cIGZMessage2 *message);   // +0x0c
};
class cSC4Advisor42 : public cRZBaseSystemService42, public cISC4Advisor42, public cIGZMessageTarget42 {
public:
    virtual bool DoMessage(cIGZMessage2 *message);   // 0x410F30
    int pad_0x14[(0x60 - 0x14) / 4];
    unsigned advisorID;                // +0x60
    int pad_0x64[(0xb8 - 0x64) / 4];
};
class cSC4MySimWinProc42 {         // cSC4MySim +0xb8
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual bool vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90(int value);
    virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    int field_0x04;
    int simState;                      // cSC4MySim +0xc0
    int pad_0x0c[(0xe0 - 0xc4) / 4];
};
class cSC4MySim : public cSC4Advisor42, public cSC4MySimWinProc42 {
public:
    virtual bool DoMessage(cIGZMessage2 *message);

    void SetTrip(int fromX, int fromZ, int toX, int toZ, int unused);   // 0x427770
    bool IsNear(SimLocation *location);     // 0x4259E0
    int PickIdleOffset();                   // 0x4258F0
    void UpdateJob();                       // 0x42AA40
    void OnTripFailed();                    // 0x42C8E0
    void SimulateBalloons(int force);       // 0x428590

    cRZAutoRefCount<cIGZUnknown42> homeOccupant;   // +0xe0
    cRZAutoRefCount<cIGZUnknown42> homeLot;        // +0xe4
    int lotX;                          // +0xe8
    int lotZ;                          // +0xec
    int cellX;                         // +0xf0
    int cellZ;                         // +0xf4
    int field_0xf8;
    int field_0xfc;                    // +0xfc
    int pad_0x100[(0x20c - 0x100) / 4];
    cSC4MySimDispatch *dispatch;       // +0x20c
    int pad_0x210[(0x244 - 0x210) / 4];
    char pad_0x244;
    bool isVisible;                    // +0x245
    SimView_0x238 *view;               // +0x248
    int pad_0x24c[(0x268 - 0x24c) / 4];
    cSpinTimer idleTimer;              // +0x268
    cSpinTimer balloonTimer;           // +0x280
};
#pragma code_seg(".text$0042D150")
bool cSC4MySim::DoMessage(cIGZMessage2 *message)
{
    switch (message->GetType()) {
    case 0x0bb04126:
        if (vfn_0x50()) {
            cSC4MySimInputControlDispatch *control = new cSC4MySimInputControlDispatch(this);
            if (control->Init()) {
                DAT_00b43dc4->SetInputControl(control, 2);
            }
        }
        break;
    case 0x0b6f3e27:
        message->GetData1();
        break;
    case 0x26d31ec1:
        vfn_0x84();
        vfn_0x8c();
        vfn_0x90(0);
        break;
    case 0x2ba06b99:
        switch (message->GetData1()) {
        case 0x4bb2cfc0:
            SetTrip(message->GetData3(), message->GetData2(), -1, -1, 0);
            break;
        case 0x4bb2d020:
            SetTrip(-1, -1, message->GetData3(), message->GetData2(), 0);
            break;
        case 0x2bac398f:
            if (view) {
                idleTimer.Start();
                if (isVisible && IsNear(dispatch->GetDestination())) {
                    PostGameMessage(0x4bc42c48, 0, 0, 0, 0, static_cast<cSC4MySimWinProc42 *>(this));
                    view->SetMode(1);
                }
            }
            break;
        case 0x4bb71a7e: {
            SimLocation destination(*dispatch->GetDestination());
            if (destination.IsSamePlace(dispatch->GetHome())) {
                if (simState != 1)
                    simState = 5;
            } else if (destination.IsSamePlace(dispatch->GetWork())) {
                simState = 4;
            } else {
                simState = 6;
            }
            PostGameMessage(0x4bc42c48, 0, 0, 0, 0, static_cast<cSC4MySimWinProc42 *>(this));
            break;
        }
        case 0xeba06bd0:
            PickIdleOffset();
            break;
        case 0xeba06bf4: {
            SimLocation work(*dispatch->GetWork());
            if (!work.occupant) {
                int x = work.lotX, z = work.lotZ;
                const cRZAutoRefCount<cIGZUnknown42> *cell = DAT_00b43c94->vfn_0x8c()->GetCell(x, z);
                if (cell)
                    homeLot = *cell;
                if (homeLot) {
                    lotX = x;
                    lotZ = z;
                    cellX = work.cellX;
                    cellZ = work.cellZ;
                    field_0xfc = 0;
                    UpdateJob();
                    SetHeadAnim(0xaa3edbb1, 0);
                    homeOccupant.Reset();
                }
            } else {
                int x = work.cellX, z = work.cellZ;
                homeOccupant = DAT_00b43d08->GetOccupant(x, z, 0)->vfn_0xc0();
                if (homeOccupant) {
                    cellX = x;
                    cellZ = z;
                    field_0xfc = 0;
                    homeLot.Reset();
                    UpdateJob();
                    SetHeadAnim(0xaa3edbb1, 0);
                    return true;
                }
            }
            break;
        }
        case 0xeba06bd4:
            if (dispatch->IsAtHome()) {
                if (simState == 1) {
                    simState = 2;
                    vfn_0xa0();
                }
                simState = 2;
            } else if (dispatch->IsAtWork()) {
                simState = 3;
            }
            if (view) {
                idleTimer.Start();
                if (isVisible && IsNear(dispatch->GetDestination())) {
                    PostGameMessage(0x4bc42c48, 0, 0, 0, 0, static_cast<cSC4MySimWinProc42 *>(this));
                    view->SetMode(4);
                }
            }
            break;
        // The compare tree has a ninth case above 0xeba06c12 whose body only returns true ("ja" at 0x42D433).
        // 0xeba0732e is the only such message id that the dispatcher sends (0x435F3D).
        case 0xeba0732e:
            return true;
        case 0xeba06c12:
            if (view) {
                idleTimer.Start();
                if (isVisible && IsNear(dispatch->GetDestination()))
                    view->SetMode(1);
            }
            if (dispatch->GetDestination()->isFailed) {
                OnTripFailed();
            } else if (dispatch->HasFlags(0x80) && simState == 1) {
                simState = 2;
                vfn_0xa0();
            }
            break;
        }
        break;
    case 0x4b6f3ebf: {
        unsigned id = message->GetData1();
        if (advisorID == id || id == 0)
            CancelMySimBalloon();
        break;
    }
    case 0xab6f3e2d: {
        unsigned id = message->GetData1();
        if (advisorID == id || id == 0)
            CancelMySimBalloon();
        break;
    }
    case 0x86ad10ee:
        if (simState) {
            cSimulator42 *simulator = DAT_00b43d5c;
            if (simulator && (simulator->vfn_0x3c() || simulator->vfn_0x40() || simulator->vfn_0x44())) {
                if (balloonTimer.GetElapsed() > 2) {
                    SimulateBalloons(1);
                    balloonTimer.Start();
                }
            }
        }
        break;
    case 0x4bc42c48:
        if (message->GetSender() == static_cast<cSC4MySimWinProc42 *>(this)) {
            UpdateJob();
            SimulateBalloons(1);
        }
        break;
    default:
        return cSC4Advisor42::DoMessage(message);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
