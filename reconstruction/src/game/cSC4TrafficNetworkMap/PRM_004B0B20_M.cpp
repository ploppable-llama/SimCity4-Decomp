struct G198O_004B0B20 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual bool m24(int a); };
struct G198N_004B0B20 { G198O_004B0B20 *o; char pad[0x54 - 4]; G198N_004B0B20 *next; };
struct G198Vec_004B0B20 { char pad[8]; G198O_004B0B20 **b; G198O_004B0B20 **e; };
struct G198Out_004B0B20 { G198Vec_004B0B20 *v; int pad; };
struct G198M_004B0B20 { void Find_006f1530(G198Out_004B0B20 *o, unsigned *key); };
struct cSC4TrafficNetworkMap_004B0B20 {
     virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual G198N_004B0B20 *m38(unsigned a, unsigned b);
    char pad[0xa70 - 4];
    G198M_004B0B20 ma70;
    G198O_004B0B20 *FindNetworkTile(unsigned a0, unsigned a1, int a2, bool a3);
};
#pragma code_seg(".text$004B0B20")
G198O_004B0B20 *cSC4TrafficNetworkMap_004B0B20::FindNetworkTile(unsigned a0, unsigned a1, int a2, bool a3)
{
    G198N_004B0B20 *n = m38(a0, a1);
    while (n)
    {
        G198O_004B0B20 *o = n->o;
        if (o && o->m24(a2))
        {
            return o;
        }
        n = n->next;
    }
    if (a3)
    {
        G198Out_004B0B20 out;
        *(unsigned *)&a3 = (a0 << 16) | a1;
        G198Out_004B0B20 * a_353 = &out;
        ma70.Find_006f1530(a_353, (unsigned *)&a3);
        G198Vec_004B0B20 * c_354 = *(G198Vec_004B0B20 * volatile*)&out.v;
        G198Vec_004B0B20 *v = c_354;
        if (v)
        {
            for (G198O_004B0B20 **p = v->b; p != v->e; p++)
            {
                G198O_004B0B20 *q = *p;
                if (q)
                {
                    if (q->m24(a2))
                    {
                        return q;
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
