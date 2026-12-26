#include "cRZAutoRefCount.h"
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned int uint32_t;

struct cS3DVector3 { float x, y, z; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cISC4ModelInstance
{
public:
    V4(0) V4(1)
    virtual void GetPosition(cS3DVector3 *position);
    virtual void SetPosition(const cS3DVector3 &position);
};
class cISC4Occupant : public cIGZUnknown
{
public:
    virtual cISC4ModelInstance *GetModel();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual int GetHighlightType();
    V4(2)
    virtual int GetOrientation();
    virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void SetHeld(bool held);
    V4(4)
    virtual cIGZUnknown *GetOwner();
};
class cISC4PickedObject : public cIGZUnknown
{
public:
    virtual cIGZUnknown *GetOccupant();
};
class cISC4HeldSim : public cIGZUnknown
{
public:
    virtual cISC4ModelInstance *GetModel();
    V4(1) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void SetHighlight(int state);
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void SetHeld(bool held);
    virtual bool IsHeld();
};
class cISC43DRender
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
    virtual bool PickTerrain(int x, int y, cS3DVector3 *position, int flags);
    virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    virtual void vfn_0x100();
    virtual bool PickObject(int x, int y, int filter, cISC4PickedObject **object);
};
class cISTETerrain
{
public:
    V4(0) V4(1) V4(2) virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);
};
class cISC4City
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10) V4(11) V4(12) V4(13) V4(14)
    virtual cISTETerrain *GetTerrain();
};
class cSC4Advisor
{
public:
    V4(0) V4(1) virtual void vfn_0x20();
    virtual cISC4HeldSim *CreateHeldSim();
    virtual void vfn_0x28();
    virtual void SetSelected(bool selected);
    virtual void vfn_0x30();
    virtual cISC4HeldSim *GetHeldSim();
    virtual void vfn_0x38();
    virtual bool CanDropAt(float x, float z);
private:
    char pad_0x04[0xb4];
};
class cISC4MySim : public cIGZUnknown {};          // GZIID 0x0A1DA42F
class cSC4MySim : public cSC4Advisor, public cISC4MySim {};   // second base at +0xb8
// 0x005F98C0
extern void SC4PostMessage2(uint32_t messageID, uint32_t data1, uint32_t data2, uint32_t data3, uint32_t data4, cIGZUnknown *source);
// codegen-only: bodiless specialisation, the binary calls 0x005447B0 here; with the header's visible body cl
// keeps heldSim in ebp and gives y and the timer other registers (rel 0.218 against 0.085), plain form tested
template <> cRZAutoRefCount<cISC4HeldSim> &cRZAutoRefCount<cISC4HeldSim>::operator=(cISC4HeldSim *object);
extern cISC4City *gCity;                           // 0x00B43CEC
extern cISC43DRender *g3DRender;                   // 0x00B43DD0

class cRZTimer
{
public:
    bool IsRunning();                              // 0x0088FEFB
    uint32_t GetElapsedTime();                     // 0x00890198
    void Reset();                                  // 0x0088FF0A
    void Start();                                  // 0x0089058F
private:
    char pad_0x00[0x18];
};

class cSC4MySimInputControlDispatch
{
public:
    V4(0) V4(1)
    virtual void SetCursor(uint32_t cursorID);
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    V4(3) V4(4) V4(5) V4(6)
    virtual void PlayResultSound(int sound);
    bool OnMouseDownL(int x, int y, uint32_t modifiers);
    bool PickOccupant(int x, int y, cISC4Occupant **occupant);   // 0x00439890
    bool SetNewMySim(cSC4MySim *mySim);                          // 0x00439840
    void SetGrabOffset(cISC4Occupant *occupant, int x, int y);   // 0x004BA070
private:
    char pad_0x04[0x18];
    cISC43DRender *mRenderer;                      // +0x1c
    char pad_0x20[0x10];
    bool mCanDrop;                                 // +0x30
    int mOffsetX, mOffsetY;                        // +0x34
    char pad_0x3c[4];
    cRZTimer mTimer;                               // +0x40
    uint32_t mCursorID;                            // +0x58
    char pad_0x5c[0x1c];
    int mPickFilter;                               // +0x78
    cSC4MySim *mMySim;                             // +0x7c
    cS3DVector3 mPickupPosition;                   // +0x80
    int mPickupOrientation;                        // +0x8c
};

// visible callee body: copy of the integrated 00439890 in GM1772_00439890_MU.cpp
#pragma code_seg(".text$00439890")
bool cSC4MySimInputControlDispatch::PickOccupant(int x, int y, cISC4Occupant **occupant)
{
    bool found = false;
    cISC43DRender *renderer = g3DRender;
    *occupant = 0;
    cRZAutoRefCount<cISC4PickedObject> picked;
    if (renderer->PickObject(x, y, mPickFilter, &picked.p))
    {
        cIGZUnknown *object = picked->GetOccupant();
        cRZAutoRefCount<cISC4Occupant> pickedOccupant;
        if (object && object->QueryInterface(0xc9b6d7d6, pickedOccupant.AsPPVoid()))
        {
            cRZAutoRefCount<cIGZUnknown> network;
            cIGZUnknown *owner = pickedOccupant->GetOwner();
            if (owner && owner->QueryInterface(0x0a1da42f, network.AsPPVoid()))
            {
                *occupant = pickedOccupant;
                pickedOccupant->AddRef();
                found = true;
            }
        }
    }
    return found;
}
#pragma code_seg()

#pragma code_seg(".text$00439980")
bool cSC4MySimInputControlDispatch::OnMouseDownL(int x, int y, uint32_t modifiers)
{
    bool handled = false;
    if (mRenderer)
    {
        cRZAutoRefCount<cISC4HeldSim> heldSim(mMySim->GetHeldSim());
        cRZAutoRefCount<cISC4Occupant> occupant;
        handled = false;                           // the binary clears bl a second time here (0x004399B2)
        bool doubleClick = false;
        if (mTimer.IsRunning() && mTimer.GetElapsedTime() < 500)
        {
            doubleClick = true;
            mTimer.Reset();
        }
        else
            mTimer.Start();

        cS3DVector3 position;
        if (!heldSim)
        {
            if (!PickOccupant(x, y, &occupant.p))
            {
                heldSim = mMySim->CreateHeldSim();
                if (mRenderer->PickTerrain(x, y, &position, 0))
                {
                    position.y = gCity->GetTerrain()->GetAltitude(position.x, position.z);
                    if (mMySim->CanDropAt(position.x, position.z))
                    {
                        heldSim->GetModel()->SetPosition(position);
                        mMySim->SetSelected(true);
                    }
                }
                handled = true;
            }
        }
        else if (heldSim->IsHeld())
        {
            if (!doubleClick)
            {
                x += mOffsetX;
                y += mOffsetY;
                if (mRenderer->PickTerrain(x, y, &position, 0))
                {
                    position.y = gCity->GetTerrain()->GetAltitude(position.x, position.z);
                    heldSim->GetModel()->SetPosition(position);
                }
            }
            else
                SC4PostMessage2(0x8bbbd22a, true, 0, 0, 0, static_cast<cISC4MySim *>(mMySim));
            heldSim->SetHeld(false);
            mMySim->SetSelected(true);
            handled = true;
        }
        if (!handled)
        {
            if (!occupant)
                PickOccupant(x, y, &occupant.p);
            if (occupant)
            {
                cRZAutoRefCount<cISC4MySim> mySim;
                occupant->GetOwner()->QueryInterface(0x0a1da42f, mySim.AsPPVoid());
                if (SetNewMySim(static_cast<cSC4MySim *>(mySim.p)))
                {
                    mMySim->SetSelected(doubleClick);
                    occupant->SetHeld(!doubleClick);
                    SC4PostMessage2(0x8bbbd22a, doubleClick, 0, 0, 0, static_cast<cISC4MySim *>(mMySim));
                    if (!doubleClick)
                    {
                        SetGrabOffset(occupant, x, y);
                        occupant->GetModel()->GetPosition(&mPickupPosition);
                        mPickupOrientation = occupant->GetOrientation();
                    }
                }
                handled = true;
            }
        }
    }
    PlayResultSound(0);
    return handled;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00439980
// needs-merge-with: src/game/cSC4MySimInputControlDispatch/GM1772_00439890_MU.cpp
