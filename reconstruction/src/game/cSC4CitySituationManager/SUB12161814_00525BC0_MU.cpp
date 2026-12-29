#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IU_52_00525BC0 { virtual bool QI(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct ICond_52_00525BC0 : IU_52_00525BC0 { V16 V16 V16 V1 V1 virtual bool Check(IU_52_00525BC0*); };
typedef std::set<IU_52_00525BC0*> USet_52_00525BC0;
struct IMgr_52_00525BC0 { V4 V4 V1 V1 virtual USet_52_00525BC0* GetMap(); };
struct IApp_52_00525BC0 { V4 V1 V1 V1 virtual IMgr_52_00525BC0* GetSub(int); };
extern IApp_52_00525BC0* DAT_00b43d34_00525BC0;
struct M_52_00525BC0 { bool IsSituationAvailable(IU_52_00525BC0* p); };
#pragma code_seg(".text$00525BC0")
bool M_52_00525BC0::IsSituationAvailable(IU_52_00525BC0* p)
{
    bool result = false;
    IU_52_00525BC0* sit = 0;
    if (p)
    {
        if (p->QI(0xa9b40f05, &sit))
        {
            IMgr_52_00525BC0* mgr = DAT_00b43d34_00525BC0->GetSub(0x1d);
            if (mgr)
            {
                USet_52_00525BC0* m = mgr->GetMap();
                ICond_52_00525BC0* c = 0;
                for (USet_52_00525BC0::iterator it = m->begin(); it != m->end() && !result; ++it)
                {
                    IU_52_00525BC0* s = *it;
                    if (s)
                    {
                        if (c)
                        {
                            ICond_52_00525BC0* t = c;
                            c = 0;
                            t->Release();
                        }
                        if (s->QI(0x6beb1e8a, &c))
                            result = c->Check(sit);
                    }
                }
                if (c)
                    c->Release();
            }
        }
        if (sit)
            sit->Release();
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
