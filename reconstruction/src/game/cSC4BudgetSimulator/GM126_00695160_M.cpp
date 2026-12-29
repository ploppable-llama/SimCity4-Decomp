struct G126V_00695160 { char *first; char *last; char *cap; void Assign_00408a70(char *f, char *l, void *k); };
struct G126B_00695160 { int pad; G126V_00695160 vec; };
struct G126M_00695160 { int pad; G126V_00695160 vec; };
struct G126R_00695160 { int pad; G126M_00695160 sub; };
struct G126Src_00695160 { int p0; G126V_00695160 vec; };
struct cSC4BudgetSimulator_00695160 {
  G126R_00695160 *Find_006950B0(unsigned key);
  void SetGroupName(unsigned key, G126Src_00695160 *src);
};
#pragma code_seg(".text$00695160")
void cSC4BudgetSimulator_00695160::SetGroupName(unsigned key, G126Src_00695160 *src)
{
    G126R_00695160 *r = Find_006950B0(key);
    G126M_00695160 *m = &r->sub;
    G126V_00695160 *s = src ? &src->vec : 0;
    if (s != &m->vec) m->vec.Assign_00408a70(s->first, s->last, &key);
}
#pragma code_seg()
