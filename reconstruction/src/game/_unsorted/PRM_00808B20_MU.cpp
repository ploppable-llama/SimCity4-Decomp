struct G138P_00808B20_00808B20 { virtual void q(); };
struct G138I_00808B20_00808B20 { virtual void v0_00808B20(); virtual void v1_00808B20(); virtual void v2_00808B20(); virtual void v3(); virtual void v4();
 virtual unsigned Id(); };
struct G138D_00808B20_00808B20 : G138P_00808B20_00808B20, G138I_00808B20_00808B20 {};
struct G138_00808B20_00808B20 {
  unsigned F00808920_00808B20(G138D_00808B20_00808B20 *p, int a);
  bool F00808660_00808B20(G138D_00808B20_00808B20 *p, int a);
  char SerialRead(G138I_00808B20_00808B20 *s, int a);
};
#pragma code_seg(".text$00808B20")
char G138_00808B20_00808B20::SerialRead(G138I_00808B20_00808B20 *s, int a)
{
    G138D_00808B20_00808B20 *a_4;
    switch (s->Id())
    {
        case 0x9adcd75:
        {
            G138D_00808B20_00808B20 * a_38 = static_cast<G138D_00808B20_00808B20*>(s);
            return F00808920_00808B20(a_38, a);
        }
        case 0x29a5d1ec:
        G138D_00808B20_00808B20 * c_73 = a_4;
        G138D_00808B20_00808B20 * c_65 = c_73;
        a_4 = static_cast<G138D_00808B20_00808B20*>(s);
        return F00808660_00808B20(a_4, a);
    }
    return false;
}
#pragma code_seg()
