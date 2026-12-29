struct G179_Out_00809260 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void Printf(const char* fmt, ...); };
struct G179_T_00809260 {
    char pad_0xad[0x54]; unsigned f54, f58, f5c, f60;
    void GetStatsString(G179_Out_00809260* o);
};
extern char DAT_00abd7a8[];
#pragma code_seg(".text$00809260")
void G179_T_00809260::GetStatsString(G179_Out_00809260* o)
{
    o->Printf(DAT_00abd7a8, f5c, f58 * (1.0f / 1048576.0f), f60, f54 * (1.0f / 1048576.0f), f5c + f60, (f54 + f58) * (1.0f / 1048576.0f));
}
#pragma code_seg()
