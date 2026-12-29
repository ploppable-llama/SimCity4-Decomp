//@@block 0080D840
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
struct IOrd_0080D840 {
    VS4 VS1 VS1 virtual unsigned GetID();
    VS4 VS4 VS1 VS1 virtual bool IsAvailable();
    virtual bool IsIncome();
    VS1 virtual __int64 GetMonthlyAmount();
    virtual bool IsOn();
};
#pragma pack(push, 4)
struct cSC4OrdinanceSimulator_0080D840 {
    VS4 VS4 VS1 VS1 virtual void SetOrdinanceAvailable_0080D840(unsigned, bool);
    int pad[5];
    __int64 expense;
    __int64 income;
    int pad2[2];
    std::map<unsigned, IOrd_0080D840*> ords;
    void SimulationBegin();
};
#pragma pack(pop)
#pragma code_seg(".text$0080D840")
void cSC4OrdinanceSimulator_0080D840::SimulationBegin()
{
    expense = 0;
    income = 0;
    std::map<unsigned, IOrd_0080D840*>::iterator end = ords.end();
    for (std::map<unsigned, IOrd_0080D840*>::iterator it = ords.begin(); it != end; ++it)
    {
        IOrd_0080D840 *o = (*it).second;
        if (o->IsAvailable())
        {
            if (!o->IsOn())
                SetOrdinanceAvailable_0080D840(o->GetID(), false);
        }
        else if (o->IsOn())
        {
            SetOrdinanceAvailable_0080D840(o->GetID(), true);
        }
        if (o->IsIncome())
        {
            __int64 v = o->GetMonthlyAmount();
            if (v > 0)
                income += v;
            else
                expense -= v;
        }
    }
}
#pragma code_seg()
