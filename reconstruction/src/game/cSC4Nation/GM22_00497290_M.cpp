struct G22Msg { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Id(); };
struct G22NP { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void Go(); };
struct G22Na { bool DoMessage(G22Msg *m); };
#pragma code_seg(".text$00497290")
bool G22Na::DoMessage(G22Msg *m)
{
    if (m->Id() == 0xac3b3fa6)
        ((G22NP *)((char *)this - 4))->Go();
    return true;
}
#pragma code_seg()
