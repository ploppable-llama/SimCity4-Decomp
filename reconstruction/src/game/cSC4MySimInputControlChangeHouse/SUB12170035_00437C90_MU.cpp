struct Occ_00437C90_00437C90;
struct G136K_00437C90_00437C90 { virtual void v0_00437C90(); virtual void v1_00437C90(); virtual void v2_00437C90(); virtual void v3(); virtual void v4(); virtual void v5_00437C90();  virtual bool V18(Occ_00437C90_00437C90 *); virtual bool V1c(Occ_00437C90_00437C90 *, int, int); };
struct G136Pad_00437C90_00437C90 { virtual void x(); char p[0xb4]; };
struct G136O_00437C90_00437C90 : G136Pad_00437C90_00437C90, G136K_00437C90_00437C90 { };
struct G136P_00437C90_00437C90 { virtual void v0_00437C90(); virtual void v1_00437C90(); virtual void v2_00437C90(); virtual void v3(); virtual void v4(); virtual void v5_00437C90(); virtual void v6_00437C90(); virtual void v7_00437C90(); virtual void v8_00437C90(); virtual void v9_00437C90(); virtual void v10_00437C90(); virtual void v11_00437C90(); virtual void v12_00437C90(); virtual void v13_00437C90(); virtual void v14_00437C90(); virtual void v15_00437C90(); virtual void v16_00437C90(); virtual void v17_00437C90(); virtual void v18_00437C90(); virtual void v19_00437C90(); virtual void v20_00437C90(); virtual void v21_00437C90(); virtual void v22_00437C90(); virtual void v23_00437C90();  virtual void* V60(); };
struct Occ_00437C90_00437C90;
template <class T> struct ARC_00437C90_00437C90 { T *p; operator T *() const { return p; } T *operator->() const { return p; } };
struct G136C_00437C90_00437C90 {
    virtual void v0_00437C90(); virtual void v1_00437C90(); virtual void v2_00437C90(); virtual void v3(); virtual void v4(); virtual void v5_00437C90(); virtual void v6_00437C90(); virtual void v7_00437C90(); virtual void v8_00437C90(); virtual void v9_00437C90(); virtual void v10_00437C90(); virtual void v11_00437C90(); virtual void v12_00437C90(); virtual void v13_00437C90(); virtual void v14_00437C90(); virtual void v15_00437C90(); virtual void v16_00437C90(); virtual void v17_00437C90(); virtual void v18_00437C90(); virtual void v19_00437C90(); virtual void v20_00437C90(); virtual void v21_00437C90(); virtual void v22_00437C90(); virtual void v23_00437C90(); virtual void v24_00437C90(); virtual void v25_00437C90(); virtual void v26_00437C90();  virtual void V6c_00437C90();
    char p0[0x1c - 4];
    G136P_00437C90_00437C90* f1c;
    char p1[0x28 - 0x20];
    ARC_00437C90_00437C90<G136O_00437C90_00437C90> f28;
    ARC_00437C90_00437C90<Occ_00437C90_00437C90> f2c;
    bool F(int a, int b, int c);
};
#pragma code_seg(".text$00437C90")
bool G136C_00437C90_00437C90::F(int a, int b, int c)
{
    if (f1c->V60() != this) return false;
    if (f2c) {
        if (f28->V1c(f2c, 1, 0) && f28->V18(f2c)) V6c_00437C90();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
