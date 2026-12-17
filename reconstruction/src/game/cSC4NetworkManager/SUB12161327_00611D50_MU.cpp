#include <vector>
#include <hash_map>
struct ShadowRec_00611D50 {
    int type;
    unsigned long add;
    unsigned long mask;
    unsigned char rot;
};
struct ShadowRule_00611D50 {
    unsigned long key;
    unsigned long mask;
    unsigned long base;
    unsigned long addMask;
    unsigned long subMask;
    unsigned char rot;
    bool cont;
};
extern unsigned long g_shadowTypeFlags_00611D50[];   // 00AA79E4
typedef std::hash_multimap<unsigned long, ShadowRec_00611D50> ShadowMap_00611D50;
struct B2Mgr_00611D50 {
    char pad_0x0[0x30];
    ShadowMap_00611D50 shadows;
    char pad_0x44[0x50 - 0x44];
    std::vector<ShadowRule_00611D50> rules;
    unsigned long MapShadowTexture(unsigned long id, unsigned char& rot, unsigned long flags, unsigned long key);
};
#pragma code_seg(".text$00611D50")
unsigned long B2Mgr_00611D50::MapShadowTexture(unsigned long id, unsigned char& rot, unsigned long flags, unsigned long key)
{
    flags &= 0x304;
    std::vector<ShadowRule_00611D50>::iterator end = rules.end();
    std::vector<ShadowRule_00611D50>::iterator e = rules.begin();
    if (e != end) {
    for (; e != end; ++e) {
        if ((e->mask & id) != e->key)
            continue;
        if (e->base) {
            id = (e->addMask & id) - (e->subMask & id) + e->base;
        } else {
            std::pair<ShadowMap_00611D50::iterator, ShadowMap_00611D50::iterator> r = shadows.equal_range(key);
            while (r.first != r.second) {
                if (g_shadowTypeFlags_00611D50[r.first->second.type] == flags)
                    goto found;
                ++r.first;
            }
            continue;
        found:
            id = (r.first->second.mask & id) + r.first->second.add;
            rot = r.first->second.rot;
        }
        unsigned char r8 = e->rot;
        rot = (r8 & 0x80) ? (unsigned char)((r8 - rot + 8) & 0x83) : (unsigned char)((rot + r8) & 0x83);
        if (!e->cont)
            return id;
    }
    return id;
    }
    return id;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
