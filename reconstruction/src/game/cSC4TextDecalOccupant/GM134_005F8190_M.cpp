struct G134R_005F8190 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G134S_005F8190 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void S14(unsigned id, void *a, G134R_005F8190 **out);
};
extern G134S_005F8190 *DAT_00b43ce4;
struct cSC4TextDecalOccupant_005F8190 {
    char pad_0xad0[0x6c];
    char f6c[0x44];
    G134R_005F8190 *fb0;
    void T_005F7810();
    void UpdateTexture();
};
#pragma code_seg(".text$005F8190")
void cSC4TextDecalOccupant_005F8190::UpdateTexture()
{
    if (fb0) { G134R_005F8190 *t = fb0; fb0 = 0; t->Release(); }
    G134S_005F8190 *s = DAT_00b43ce4;
    if (fb0) { G134R_005F8190 *t = fb0; fb0 = 0; t->Release(); }
    s->S14(0xcc1fd62c, f6c, &fb0);
    if (fb0) T_005F7810();
}
#pragma code_seg()
