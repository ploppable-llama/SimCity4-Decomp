//@@block 006F64F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct PH;
struct E_6F64 { V16 V4 V1 V1 V1 virtual void F23(PH*, int); };
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct Out_6F64 { int v; int a[6]; SC4Percentage z; };
struct MG_6F64 { V16 V4 V4 V4 virtual E_6F64 *F28(int); V16 V4 V1 V1 virtual bool F51(PH*, int, Out_6F64 *); };
struct cISC4Occupant_64F0 { V1 V1 virtual void Release(); V1 V1 V1 virtual PH* F6(); virtual unsigned F7(); };
struct Vec_6F64 { float x, y, z; float dx, dy, dz; };
struct N_6F64 { N_6F64 *next; N_6F64 *prev; cISC4Occupant_64F0 *val; };
struct It_6F64 { N_6F64 *p; It_6F64(N_6F64 *q) : p(q) {} It_6F64(const It_6F64 &o) : p(o.p) {} bool operator!=(const It_6F64 &o) const { return p != o.p; } };
inline It_6F64 find_6F64(It_6F64 f, It_6F64 l, cISC4Occupant_64F0 *v) { while (f.p != l.p && f.p->val != v) f.p = f.p->next; return f; }
struct L_6F64 { N_6F64 *head; It_6F64 begin() { return It_6F64(head->next); } It_6F64 end() { return It_6F64(head); } It_6F64 erase(It_6F64); };
struct cSC4ProtectionSimulator_64F0 {
    V4 V4 V1 V1 V1 V1 V1 V1 virtual void GetPos(cISC4Occupant_64F0 *, Vec_6F64 *);
    char p4[0x6c - 4]; MG_6F64 *mg; char p70[0x80 - 0x70]; L_6F64 lst; char p84[0xa8 - 0x84]; int a8;
    void UpdateBothGridsByPosition(float, float, float);
    void DoOccupantRemoved(cISC4Occupant_64F0 *o);
};
#pragma code_seg(".text$006F64F0")
void cSC4ProtectionSimulator_64F0::DoOccupantRemoved(cISC4Occupant_64F0 *o)
{
    if (o->F7() == 0x278128a0)
    {
        It_6F64 it = find_6F64(lst.begin(), lst.end(), o);
        if (it != lst.end())
        {
            lst.erase(it);
            Out_6F64 out;
            if (mg->F51(o->F6(), a8, &out))
            {
                E_6F64 *e = mg->F28(out.v);
                if (e)
                {
                    e->F23(o->F6(), a8);
                }
            }
            Vec_6F64 v;
            GetPos(o, &v);
            UpdateBothGridsByPosition(v.x, v.y, v.z);
            o->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
