#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct tAutomataState { int pad; int type; };
struct Tween { void Set(float, float); };
struct cSC4TrafficAutomaton {
    V16 V4 V4 V4 V1 V1
    virtual void SetAutomataFlag(unsigned long flag, bool on);
    V16 V16 V16 V16 V16 V16 V4 V1 V1 V1
    virtual void ResetPath();
    bool HandleEnterState(tAutomataState*);
};
struct cSC4Pedestrian : cSC4TrafficAutomaton {
    char pad[0x1a0 - 4];
    Tween tween;
    void SetWalk(int, int);
    bool HandleEnterState(tAutomataState*);
};
#pragma code_seg(".text$00546A10")
bool cSC4Pedestrian::HandleEnterState(tAutomataState* s)
{
    if (cSC4TrafficAutomaton::HandleEnterState(s))
        return true;
    if (s)
    {
        unsigned long flag;
        bool on;
        switch (s->type)
        {
        case 1:
            SetAutomataFlag(0x2000, true);
            SetAutomataFlag(0x4000, true);
            SetAutomataFlag(0x20000, true);
            return true;
        default:
            flag = 0x4000;
            on = false;
            break;
        case 6:
            flag = 2;
            on = true;
            break;
        case 7:
            return true;
        case 8:
            tween.Set(1.0f / 720.0f, 0.0f);
            SetAutomataFlag(2, true);
            SetAutomataFlag(0x2000, true);
            SetAutomataFlag(0x4000, false);
            SetAutomataFlag(0x10000, true);
            SetAutomataFlag(0x1000000, true);
            SetAutomataFlag(0x2000000, true);
            SetAutomataFlag(0x10000000, true);
            SetWalk(0, 1);
            return true;
        case 9:
            tween.Set(1.0f / 720.0f, 0.0f);
        case 4:
            SetAutomataFlag(2, true);
        case 2:
        case 3:
            SetAutomataFlag(0x2000, true);
            SetAutomataFlag(0x4000, false);
            return true;
        }
        SetAutomataFlag(flag, on);
        SetAutomataFlag(0x2000, false);
        ResetPath();
        return true;
    }
    SetAutomataFlag(0x2000, false);
    SetAutomataFlag(0x4000, false);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned before the shared SetAutomataFlag(flag,on)/ResetPath (slot 134) tail for case 6 and default (left dead), and cleared 0x4000 before 0x2000 on the null-state path; clean class rewrite
// improves: 00546A10
