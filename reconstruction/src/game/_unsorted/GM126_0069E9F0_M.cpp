struct G126V_0069E9F0 { char *first; char *last; char *cap; void Assign_00408a70(char *f, char *l, void *k); };
struct G126M_0069E9F0 { int pad; G126V_0069E9F0 vec; };
struct G126R_0069E9F0 { char a; char pad; short w; G126M_0069E9F0 sub; };
struct G126Src_0069E9F0 { char a; char pad; short w; G126M_0069E9F0 sub; };
struct G126H_0069E9F0 { G126R_0069E9F0 *Find_0069e720(unsigned *key); };
struct G126T_0069E9F0 {
  char pad[0x2c];
  G126H_0069E9F0 hdr;
  void UpdateConditionalBuildingStatus(unsigned key, G126Src_0069E9F0 *src);
};
#pragma code_seg(".text$0069E9F0")
void G126T_0069E9F0::UpdateConditionalBuildingStatus(unsigned key, G126Src_0069E9F0 *src)
{
    G126R_0069E9F0 *r = hdr.Find_0069e720(&key);
    r->a = src->a;
    r->w = src->w;
    G126M_0069E9F0 *t = &src->sub;
    G126V_0069E9F0 *s = t ? &t->vec : 0;
    if (s != &r->sub.vec) r->sub.vec.Assign_00408a70(s->first, s->last, &key);
}
#pragma code_seg()
