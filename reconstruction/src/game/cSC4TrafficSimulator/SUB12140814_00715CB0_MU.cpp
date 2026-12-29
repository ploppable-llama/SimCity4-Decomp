//@@block 00715CB0
#include <vector>
struct E317b_00715CB0 { unsigned char a[6]; unsigned short from; unsigned short to; };
typedef std::vector<E317b_00715CB0> V317b_00715CB0;
template <> void V317b_00715CB0::reserve(V317b_00715CB0::size_type);
struct cIGZPersistResource_00715CB0;
struct cISC4Occupant_00715CB0 { virtual void v00_00715CB0(); virtual void v04_00715CB0(); virtual void v08_00715CB0(); virtual void v0c_00715CB0(); virtual void v10_00715CB0(); virtual void v14_00715CB0(); virtual void v18_00715CB0(); virtual void v1c_00715CB0(); virtual void v20_00715CB0(); virtual void v24_00715CB0(); virtual void v28_00715CB0(); virtual void v2c_00715CB0(); virtual void v30_00715CB0(); virtual void v34_00715CB0(); virtual void v38_00715CB0(); virtual void v3c_00715CB0(); virtual void v40_00715CB0(); virtual void v44_00715CB0(); virtual void v48_00715CB0(); virtual void v4c_00715CB0(); virtual void v50_00715CB0(); virtual void v54_00715CB0(); virtual void v58_00715CB0(); virtual int GetRotation(); };
struct cISC4Lot_00715CB0 { virtual void v00_00715CB0(); virtual void v04_00715CB0(); virtual void v08_00715CB0(); virtual void v0c_00715CB0(); virtual void v10_00715CB0(); virtual void v14_00715CB0(); virtual cIGZPersistResource_00715CB0 *GetProps(); virtual void v1c_00715CB0(); virtual void v20_00715CB0(); virtual void v24_00715CB0(); virtual void v28_00715CB0(); virtual void GetLotConfigurationObject(unsigned *k); };
struct cIResMgr_00715CB0 { virtual void v00_00715CB0(); virtual void v04_00715CB0(); virtual void v08_00715CB0(); virtual void v0c_00715CB0(); virtual void v10_00715CB0(); virtual void v14_00715CB0(); virtual cISC4Occupant_00715CB0 *Get(unsigned a, unsigned b, int c); };
struct SwitchInfo_00715CB0 {
    cISC4Lot_00715CB0 *lot;
    char pad_0xad4[0xc];
    unsigned char flags;
    char pad_0xad11[0xb];
    V317b_00715CB0 rules;
    unsigned short mask;
};
extern cIResMgr_00715CB0 *g_resMgr_00715CB0_00715CB0;
extern int g_rotTable_00715CB0[][4];
bool F9_005FFB40_00715CB0(cIGZPersistResource_00715CB0 *, unsigned, std::vector<unsigned char> *);
struct cSC4TrafficSimulator_00715CB0_00715CB0 { void ReadTransitSwitchRules(SwitchInfo_00715CB0 *info); };
#pragma code_seg(".text$00715CB0")
void cSC4TrafficSimulator_00715CB0_00715CB0::ReadTransitSwitchRules(SwitchInfo_00715CB0 *info)
{
    std::vector<unsigned char> data;
    F9_005FFB40_00715CB0(info->lot->GetProps(), 0xe90e25a1, &data);
    info->mask = 0;
    unsigned key[4];
    info->lot->GetLotConfigurationObject(key);
    cISC4Occupant_00715CB0 *o = g_resMgr_00715CB0_00715CB0->Get(key[0], key[1], 0);
    if (!o)
        return;
    int n = data.size() / 4;
    info->rules.reserve(n);
    unsigned off = 0;
    int rot = o->GetRotation();
    for (; off < data.size(); off += 4) {
        E317b_00715CB0 rule;
        rule.a[0] = data[off] == 0x82;
        unsigned bits = data[off + 1];
        int *t = g_rotTable_00715CB0[rot];
        for (int b = 7; b > 3; b--) {
            rule.a[*t + 1] = (bits & (1 << b)) != 0;
            t++;
        }
        rule.from = data[off + 2];
        rule.to = data[off + 3];
        if (!rule.a[0])
            info->mask |= 1 << rule.to;
        info->rules.push_back(rule);
    }
    info->flags = 0;
    for (int i = 0; i < n; i++) {
        E317b_00715CB0 *p = &info->rules[i];
        switch ((unsigned char)p->to) {
        case 2: info->flags |= 1; break;
        case 3: info->flags |= 2; break;
        case 6: info->flags |= 4; break;
        case 7: info->flags |= 8; break;
        case 8: info->flags |= 0x10; break;
        }
        if ((p->to == 7 && p->from == 6) || (p->from == 7 && p->to == 6))
            info->flags |= 0x40;
    }
}
#pragma code_seg()
// submitted: noratheexplora
