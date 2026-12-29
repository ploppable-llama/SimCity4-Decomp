struct G125V_0058DA90 { int *b; int *e; int size() const { return e - b; } };
struct G125Out_0058DA90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();  virtual void Printf(const char *fmt, ...); };
extern char DAT_00a9f108[];
#define V(o) (*(G125V_0058DA90 *)((char *)this + o))
#define I(o) (*(int *)((char *)this + o))
struct cSC4EffectsManager_0058DA90 {
    void GetStatsString(G125Out_0058DA90 *out);
};
#pragma code_seg(".text$0058DA90")
void cSC4EffectsManager_0058DA90::GetStatsString(G125Out_0058DA90 *out)
{
    out->Printf(DAT_00a9f108, I(0xc94), V(0xbac).size(), V(0xbb8).size(), V(0xb94).size(), I(0xc9c),
        V(0xbd0).size(), V(0xbdc).size(), I(0xc98),
        V(0xbf4).size() + V(0xc3c).size() + V(0xc60).size(),
        V(0xc00).size() + V(0xc48).size() + V(0xc6c).size(),
        I(0xc90), (double)*(float *)((char *)this + 0xca0));
}
#pragma code_seg()
