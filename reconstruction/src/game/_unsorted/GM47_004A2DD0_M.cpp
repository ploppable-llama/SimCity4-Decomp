struct G47N_004A2DD0 { G47N_004A2DD0 *next; unsigned key; };
extern G47N_004A2DD0 **DAT_00b21764; extern G47N_004A2DD0 **DAT_00b21768;
struct G47_004A2DD0 { bool IsPropTypeValid(unsigned k); };
#pragma code_seg(".text$004A2DD0")
bool G47_004A2DD0::IsPropTypeValid(unsigned k)
{
  G47N_004A2DD0 *n = DAT_00b21764[k % (unsigned)(DAT_00b21768 - DAT_00b21764)];
  while (n && n->key != k) n = n->next;
  return n != 0;
}
#pragma code_seg()
