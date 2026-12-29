struct N_00526320 { N_00526320* next; unsigned key; unsigned short val; };
struct V_00526320 { N_00526320** b; N_00526320** e; unsigned size() const { return e - b; } N_00526320*& at(unsigned i) { return b[i]; } };
struct T_00526320 {
  char pad_0xad[0xa38]; V_00526320 bk;
  unsigned bn(unsigned k) const { return k % bk.size(); }
  unsigned short GetMissionSuccessCount(unsigned k);
};
#pragma code_seg(".text$00526320")
unsigned short T_00526320::GetMissionSuccessCount(unsigned k)
{
    unsigned short r = 0;
    N_00526320* n = bk.at(bn(k));
    while (n && n->key != k)
    {
        n = n->next;
    }
    N_00526320* c_3 = n;
    if (c_3)
    {
        r = c_3->val;
    }
    return r;
}
#pragma code_seg()
