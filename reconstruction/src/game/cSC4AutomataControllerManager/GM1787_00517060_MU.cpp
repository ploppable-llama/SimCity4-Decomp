//@@block 00517060
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Q517_00517060 { V4 virtual unsigned Count(); V64 V16 V16 V2 virtual unsigned* Data(); };
struct P517_00517060 { V4 V1 virtual Q517_00517060* GetQ(); };
struct R517_00517060 { V4 V4 V1 virtual P517_00517060* Find(unsigned id); };
struct A517_00517060 { V4 V2 virtual R517_00517060* GetR(); };
struct Y517_00517060;
struct X517_00517060 { V2 V1 virtual bool Test(A517_00517060* a); char pad_0xad[0x2c]; std::list<Y517_00517060*> l30; };
struct M517_00517060 { V4 V4 V2 virtual std::list<X517_00517060*>* GetList(); virtual void* Get(unsigned id); };
struct cSC4AutomataControllerManager_00517060 {
    V4 V2 virtual void Add(A517_00517060* a, Y517_00517060* y, int z);
    char pad_0xad[0x40];
    M517_00517060* m44;
    void F5163d0_00517060(void* r, A517_00517060* a, int z);   // 0x5163D0
    bool AddControllers(A517_00517060* a);
};
#pragma code_seg(".text$00517060")
bool cSC4AutomataControllerManager_00517060::AddControllers(A517_00517060* a)
{
    if (a)
    {
        P517_00517060* p = a->GetR()->Find(0xaa1dd396);
        if (p)
        {
            Q517_00517060* q = p->GetQ();
            unsigned* d = q->Data();
            for (unsigned i = 0; i < q->Count(); i++)
            {
                void* r = m44->Get(d[i]);
                if (r)
                    F5163d0_00517060(r, a, 0);
            }
        }
        std::list<X517_00517060*>* L = m44->GetList();
        for (std::list<X517_00517060*>::iterator it = L->begin(); it != L->end(); ++it)
        {
            X517_00517060* x = *it;
            if (x->Test(a))
            {
                for (std::list<Y517_00517060*>::iterator j = x->l30.begin(); j != x->l30.end(); ++j)
                    Add(a, *j, 0);
            }
        }
    }
    return true;
}
#pragma code_seg()
