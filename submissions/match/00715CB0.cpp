//@@block 00715CB0
#include <vector>
struct E317b { unsigned char a[6]; unsigned short from; unsigned short to; };
typedef std::vector<E317b> V317b;
template <> void V317b::reserve(V317b::size_type);
struct cIGZPersistResource;
struct cISC4Occupant { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual int GetRotation(); };
struct cISC4Lot { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual cIGZPersistResource *GetProps(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void GetKey(unsigned *k); };
struct cIResMgr { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual cISC4Occupant *Get(unsigned a, unsigned b, int c); };
struct SwitchInfo {
    cISC4Lot *lot;
    char pad4[0xc];
    unsigned char flags;
    char pad11[0xb];
    V317b rules;
    unsigned short mask;
};
extern cIResMgr *g_resMgr_00715CB0;
extern int g_rotTable_00715CB0[][4];
bool F9_005FFB40(cIGZPersistResource *, unsigned, std::vector<unsigned char> *);
struct cSC4TrafficSimulator_00715CB0 { void ReadTransitSwitchRules(SwitchInfo *info); };
#pragma code_seg(".text$00715CB0")
void cSC4TrafficSimulator_00715CB0::ReadTransitSwitchRules(SwitchInfo *info)
{
    std::vector<unsigned char> data;
    F9_005FFB40(info->lot->GetProps(), 0xe90e25a1, &data);
    info->mask = 0;
    unsigned key[4];
    info->lot->GetKey(key);
    cISC4Occupant *o = g_resMgr_00715CB0->Get(key[0], key[1], 0);
    if (!o)
        return;
    int n = data.size() / 4;
    info->rules.reserve(n);
    unsigned off = 0;
    int rot = o->GetRotation();
    for (; off < data.size(); off += 4) {
        E317b rule;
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
        E317b *p = &info->rules[i];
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
