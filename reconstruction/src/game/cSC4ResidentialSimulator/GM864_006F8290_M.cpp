//@@block 006F8290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Q_6F8 { unsigned id; int p[6]; int z; };
struct P_6F8 { V16 V4 V4 virtual void Set(unsigned id, int v, unsigned k); };
struct M_6F8 { V16 V4 V4 V4 virtual P_6F8* Get(unsigned id); V16 V4 V1 V1 virtual bool Find(unsigned id, unsigned k, Q_6F8* q); };
struct O_6F8 { V4 V1 V1 virtual unsigned Id(); };
struct cSC4ResidentialSimulator_006F8290 { char pad_0xad[0xa0]; char dirty; char pad_0xad2[0x2f]; M_6F8* m; void SetOccupantFundingPercentages(O_6F8* o, int a2, int a3, char flag); };
#pragma code_seg(".text$006F8290")
void cSC4ResidentialSimulator_006F8290::SetOccupantFundingPercentages(O_6F8* o, int a2, int a3, char flag)
{
    unsigned id = o->Id();
    Q_6F8 q;
    q.z = 0;
    unsigned k1 = flag ? 0xEA5654B6 : 0xCA565486;
    unsigned k2 = flag ? 0x4A5654BA : 0xEA56549E;
    if (m->Find(id, k1, &q)) {
        P_6F8* p = m->Get(q.id);
        if (!p)
            return;
        p->Set(id, a2, k1);
        if (m->Find(id, k2, &q)) {
            p = m->Get(q.id);
            if (!p)
                return;
            p->Set(id, a3, k2);
        }
    }
    dirty = 1;
}
#pragma code_seg()




