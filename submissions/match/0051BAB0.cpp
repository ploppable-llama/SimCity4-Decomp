extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Ctl51B;
struct QI51B { char pad[8]; float x; char padc[4]; float z; char pad2[0x20 - 0x14]; char valid;
    void InitQueuePoint(Ctl51B *c); };
struct Mgr51B { QI51B *GetControllerQInfo(Ctl51B *c, bool create); };
struct Sim51B {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual Mgr51B *GetAutomataControllerManager();
};
extern Sim51B *DAT_00b43cec;
struct Behavior51B { int type; float minTime; char pad[0x7c - 8]; };
struct BehaviorList51B { char pad[0x38]; Behavior51B *begin; Behavior51B *end; };
struct AutomataController51B {
    char pad[0xc]; Ctl51B *ctl; BehaviorList51B *behaviors;
    Behavior51B *GetBehaviorTemplate(float t, float *pos);
};
#pragma code_seg(".text$0051BAB0")
Behavior51B *AutomataController51B::GetBehaviorTemplate(float t, float *pos)
{
    Behavior51B *r = 0;
    for (Behavior51B *e = behaviors->begin; e != behaviors->end; e++)
    {
        if (e->minTime >= t)
        {
            if (e->type != 4)
            {
                r = e;
                break;
            }
            Ctl51B *c = ctl;
            QI51B *q = DAT_00b43cec->GetAutomataControllerManager()->GetControllerQInfo(c, true);
            q->InitQueuePoint(ctl);
            if (q->valid)
            {
                float dx = pos[0] - q->x;
                float dz = pos[2] - q->z;
                if (!((float)sqrt(dx * dx + dz * dz) > e->minTime))
                {
                    r = e;
                    break;
                }
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
