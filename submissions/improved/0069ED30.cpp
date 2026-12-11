typedef unsigned long long uint64_t;
class cSpinTimer {
public:
    cSpinTimer(int mode);
    ~cSpinTimer();
    void Start();
    int mode;
    int pad;
    uint64_t start;
    uint64_t total;
};
struct cISC4Thing {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual int Get41(); virtual int Get42(int a, int b);
};
void __cdecl SetMapValue(void* map, int a, int b);
struct cSC4SimStepper {
    char pad[0x14];
    cISC4Thing* thing;
    char pad2[0x20 - 0x18];
    bool resetRequested;
    int state;
    char pad3[0x34 - 0x28];
    void* mapA;
    void* mapB;
    void Step(int ticks);
};
// @place 0069ED30 ?Step@cSC4SimStepper@@QAEXH@Z
void cSC4SimStepper::Step(int ticks)
{
    cSpinTimer timer(4);
    timer.Start();
    switch (state) {
    case 3:
        if (resetRequested) {
            resetRequested = false;
            state = 0;
        }
        break;
    case 0:
        state = 1;
    case 1: {
                SetMapValue(mapA, thing->Get41(), thing->Get42(3, 2));
        state = 2;
        break;
    }
    case 2: {
                SetMapValue(mapB, thing->Get41(), thing->Get42(3, 3));
        state = 3;
        break;
    }
    }
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0069ED30
