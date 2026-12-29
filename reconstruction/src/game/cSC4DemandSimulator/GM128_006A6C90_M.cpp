struct cSC4DemandSimulator_006A6C90 {
  void Set_006A5920(int a, int k, int v);
  void UpdateOccupantEffects(int a, const int *p, const int *q);
};
#pragma code_seg(".text$006A6C90")
void cSC4DemandSimulator_006A6C90::UpdateOccupantEffects(int a, const int *p, const int *q)
{
    if (*(const float *)p != *(const float *)q) {
        Set_006A5920(a, 0, *p);
        Set_006A5920(a, 1, *q);
    }
}
#pragma code_seg()
