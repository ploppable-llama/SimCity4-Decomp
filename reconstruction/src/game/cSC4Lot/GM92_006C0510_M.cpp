struct G92N_006C0510 { char pad_u1[0x14]; short v; };
struct G92M_006C0510 { G92N_006C0510 *end; void Find_00497520(G92N_006C0510 **out, unsigned *key); };
struct G92X_006C0510 { char pad_u2[0x60]; G92M_006C0510 m; short GetTravelPopulation(unsigned id); };
#pragma code_seg(".text$006C0510")
short G92X_006C0510::GetTravelPopulation(unsigned id)
{
    short r = 0;
    unsigned k = id;
    G92N_006C0510 *it;
    m.Find_00497520(&it, &k);
    if (it != m.end) r = it->v;
    return r;
}
#pragma code_seg()
