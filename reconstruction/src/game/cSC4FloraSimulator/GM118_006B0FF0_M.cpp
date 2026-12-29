struct G118N_006B0FF0 { int x; };
struct G118It_006B0FF0 { G118N_006B0FF0 *n; };
struct G118M1_006B0FF0 { G118N_006B0FF0 *hdr; int cnt; int cmp; void find(G118It_006B0FF0 *out, const unsigned *k); };
extern G118M1_006B0FF0 DAT_00b4905c;
extern G118M1_006B0FF0 DAT_00b49050;
struct G118C_006B0FF0 { bool IsFloraFamilyTypeValid(unsigned id); };
#pragma code_seg(".text$006B0FF0")
bool G118C_006B0FF0::IsFloraFamilyTypeValid(unsigned id)
{
    G118It_006B0FF0 it;
    DAT_00b4905c.find(&it, &id);
    if (it.n != DAT_00b4905c.hdr) return true;
    DAT_00b49050.find(&it, &id);
    return it.n != DAT_00b49050.hdr;
}
#pragma code_seg()
