//@@block 006CC880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct X7 { V4 V4 V1 V1 virtual float Height(); V1 V1 V1 virtual char Kind(); V4 V4 V4 virtual char Get27(int); };
struct O7 { V4 V4 V1 virtual X7* GetX(); V1 V1 virtual unsigned Flags(); V4 V1 V1 V1 virtual void Done(); V4 V4 V4 virtual int Count(); };
struct C7 {
    V16 V4 V4 V4 V1 V1 virtual float Calc(O7*, char);
    V4 V4 V4 V1 V1 virtual void Finish(O7*, char);
    V4 V4 virtual void Apply(O7*, X7*, char, int, int);
    V4 V1 V1 virtual void A61(O7*); virtual void A62(O7*);
    char UpdateAlt(O7*);
    char UpdateLotElements(O7* o, int mode);
};
#pragma code_seg(".text$006CC880")
char C7::UpdateLotElements(O7* o, int mode)
{
    if (o->Count() >= 2)
    {
        char changed;
        changed = 0;
        if (o->Flags() & 3)
        {
            A61(o);
            A62(o);
        }
        else
        {
            if (mode != 5)
            {
                X7* x = o->GetX();
                if (x)
                {
                    char a_4 = x->Kind();
                    float h = Calc(o, a_4);
                    if (x->Height() < h)
                    {
                        X7* c_5 = x;
                        char a_53 = c_5->Get27(7);
                        Apply(o, c_5, a_53, 0, 1);
                        changed = 1;
                    }
                    if ((float)fabs(h) > 0.25f)
                    {
                        UpdateAlt(o);
                    }
                }
            }
        }
        Finish(o, changed);
        o->Done();
    }
    return 1;
}
#pragma code_seg()
