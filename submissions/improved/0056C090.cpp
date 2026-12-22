#include <math.h>
#pragma intrinsic(fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {} };
class cSC4Watercraft {
public:
    V16 V4 V4 V4 V1 V1 V1 virtual bool HasFlag(int flag);   // 0x7c
    V16 V4 virtual void SetState(int state, int, float duration, bool, int, int, int);   // 0xd0
    V4 V1 V1 virtual int GetType();   // 0xec
    V16 V16 V4 V4 V1 V1 virtual void PlayAnimation(int animation, int);   // 0x198
    char pad_0x4[0x2b2 - 4];
    bool isHit;                    // 0x2b2
    char pad_0x2b3[0x2dc - 0x2b3];
    float speed;                   // 0x2dc
    char pad_0x2e0[0x360 - 0x2e0];
    float maxSpeed;                // 0x360
    char pad_0x364[0x380 - 0x364];
    float boatCrashRatio;          // 0x380
    float obstacleCrashRatio;      // 0x384
    char pad_0x388[0x398 - 0x388];
    float crashDuration;           // 0x398
    char pad_0x39c[0x3b0 - 0x39c];
    float playerBoatCrashRatio;    // 0x3b0
    float playerObstacleCrashRatio;   // 0x3b4
    float bumpSlowdown;            // 0x3b8
    bool OutOfBounds();
    bool IsBlocked();   // 0x5681b0
    int BoatSize();
    void Crash_RegressToPreviousLocation();
    bool Engine_MovementPossible();
    bool Crash_InanimateCollisionDetection();
    void Crash_DetermineCase();
    bool Engine_DetectCollision();
};
struct cWatercraftRegistry { cSC4Watercraft *Find(cSC4Watercraft *self, Vec3 offset, float radius); };
struct cAutomataManager { V16 V16 V4 V4 V4 V1 V1 virtual cWatercraftRegistry *vfn_0xb8(); };
struct cVehicleAudio { V4 V1 virtual void vfn_0x14(int sound); virtual void vfn_0x18(int sound); };
extern cAutomataManager *DAT_00b43cec;
extern bool DAT_00b22a7c;
cVehicleAudio *__cdecl FUN_00602640();
#pragma code_seg(".text$0056C090")
bool cSC4Watercraft::Engine_DetectCollision()
{
    if (OutOfBounds())
    {
        SetState(0x48, 0, -1.0f, false, 0, 0, 0);
        return true;
    }
    if (GetType() == 0x10 || (GetType() != 0x10 && !DAT_00b22a7c))
    {
        cWatercraftRegistry *registry = DAT_00b43cec->vfn_0xb8();
        cSC4Watercraft *other = registry->Find(this, Vec3(0.0f, 0.0f, 0.0f), 1.0f);
        if (other)
        {
            float impact = (float)fabs(speed - other->speed) / maxSpeed;
            if (impact > (GetType() == 0x10 ? playerBoatCrashRatio : boatCrashRatio))
            {
                if (GetType() == 0x10)
                {
                    FUN_00602640()->vfn_0x18(7);
                    FUN_00602640()->vfn_0x14(7);
                }
                if (GetType() != 0x10 && other->GetType() != 0x10)
                {
                    int otherSize = other->BoatSize();
                    if (BoatSize() <= otherSize)
                    {
                        if (GetType() != 0x10)
                            SetState(0x49, 0, -1.0f, false, 0, 0, 0);
                        else
                        {
                            PlayAnimation(0xb, 0);
                            SetState(0x47, 0, crashDuration, true, 0, 0, 0);
                        }
                    }
                    otherSize = other->BoatSize();
                    if (BoatSize() >= otherSize)
                    {
                        if (other->GetType() != 0x10)
                            other->SetState(0x49, 0, -1.0f, false, 0, 0, 0);
                        else
                        {
                            other->PlayAnimation(0xb, 0);
                            other->SetState(0x47, 0, other->crashDuration, true, 0, 0, 0);
                        }
                    }
                }
                else if (GetType() == 0x10)
                {
                    int otherSize = other->BoatSize();
                    if (BoatSize() <= otherSize)
                    {
                        isHit = true;
                        PlayAnimation(0xb, 0);
                        SetState(0x47, 0, crashDuration, true, 0, 0, 0);
                    }
                    otherSize = other->BoatSize();
                    if (BoatSize() >= otherSize)
                    {
                        other->PlayAnimation(0xb, 0);
                        other->SetState(0x47, 0, other->crashDuration, true, 0, 0, 0);
                    }
                }
                else
                {
                    int otherSize = other->BoatSize();
                    if (BoatSize() <= otherSize)
                    {
                        PlayAnimation(0xb, 0);
                        SetState(0x47, 0, crashDuration, true, 0, 0, 0);
                    }
                    otherSize = other->BoatSize();
                    if (BoatSize() >= otherSize)
                    {
                        other->isHit = true;
                        other->PlayAnimation(0xb, 0);
                        other->SetState(0x47, 0, other->crashDuration, true, 0, 0, 0);
                    }
                }
                return true;
            }
            Crash_RegressToPreviousLocation();
            float bumpSpeed = speed;
            if (other->Engine_MovementPossible())
                other->speed = bumpSpeed;
            speed = bumpSlowdown * speed;
        }
    }
    if (Crash_InanimateCollisionDetection())
    {
        if ((float)fabs(speed) / maxSpeed > (GetType() == 0x10 ? playerObstacleCrashRatio : obstacleCrashRatio))
        {
            if (GetType() == 0x10)
            {
                FUN_00602640()->vfn_0x18(7);
                FUN_00602640()->vfn_0x14(7);
            }
            Crash_DetermineCase();
            return true;
        }
        Crash_RegressToPreviousLocation();
    }
    return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0056C090
