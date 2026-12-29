//@@block 00489B40
#include <vector>
#include <algorithm>
struct E489_00489B40 { bool used; char pad_0xad[0x27]; std::vector<int> ids; };
struct Lot489_00489B40 { virtual void s0_00489B40(); virtual void s1(); virtual void s2(); virtual void s3_00489B40(); virtual void s4_00489B40(); virtual void s5_00489B40(); virtual void s6_00489B40(); virtual void s7_00489B40();
  virtual void s8_00489B40(); virtual void s9_00489B40(); virtual void s10_00489B40(); virtual void s11_00489B40(); virtual void s12_00489B40(); virtual void s13_00489B40(); virtual void s14_00489B40(); virtual void s15_00489B40();
  virtual void s16_00489B40(); virtual void s17_00489B40(); virtual void s18_00489B40(); virtual void s19_00489B40(); virtual void s20_00489B40(); virtual void s21_00489B40(); virtual void s22_00489B40();
  virtual std::vector<E489_00489B40> *Entries(); };
struct Chk489_00489B40 { virtual void s0_00489B40(); virtual void s1(); virtual void s2(); virtual void s3_00489B40(); virtual void s4_00489B40(); virtual void s5_00489B40(); virtual void s6_00489B40(); virtual void s7_00489B40();
  virtual void s8_00489B40(); virtual void s9_00489B40(); virtual void s10_00489B40(); virtual void s11_00489B40(); virtual void s12_00489B40(); virtual void s13_00489B40(); virtual void s14_00489B40(); virtual void s15_00489B40();
  virtual void s16_00489B40(); virtual void s17_00489B40(); virtual void s18_00489B40(); virtual void s19_00489B40(); virtual bool Is(int, int); };
struct M489_00489B40 {
    char pad_0xad[0x14]; Chk489_00489B40 *chk;
    bool LotConfigurationHasBuildingType(Lot489_00489B40 *lot, int key, E489_00489B40 **out);
};
#pragma code_seg(".text$00489B40")
bool M489_00489B40::LotConfigurationHasBuildingType(Lot489_00489B40 *lot, int key, E489_00489B40 **out)
{
    if (out)
        *out = 0;
    if (lot && key)
    {
        std::vector<E489_00489B40> *v = lot->Entries();
        if (v)
        {
            for (unsigned i = 0; i < v->size(); i++)
            {
                E489_00489B40 &e = (*v)[i];
                if (!e.used)
                {
                    if (std::find(e.ids.begin(), e.ids.end(), key) != e.ids.end())
                    {
                        if (out)
                            *out = &(*v)[i];
                        return true;
                    }
                    int n = e.ids.size();
                    for (int j = 0; j < n; j++)
                    {
                        int id = e.ids[j];
                        if (chk->Is(key, id))
                        {
                            if (out)
                                *out = &(*v)[i];
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
