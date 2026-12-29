//@@block 00545450
struct G197U_00545450 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G197Msg_00545450 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned GetType(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual unsigned M24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual unsigned M38(); virtual void M3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual G197U_00545450* M80(); };
struct G197Q_00545450 { virtual bool QI(unsigned id, G197U_00545450** out); };
struct G197Out_00545450 { char pad_0xad[0xc]; };
struct G197Sec_00545450;
struct G197Pri_00545450 { bool H_00544F30(G197U_00545450* p, unsigned a, unsigned b); };
struct G197Sec_00545450 {
    bool B_00506970(G197Msg_00545450* m);
    bool DoMessage(G197Msg_00545450* m);
};
#pragma code_seg(".text$00545450")
bool G197Sec_00545450::DoMessage(G197Msg_00545450* m)
{
    unsigned t = m->GetType();
    if (t == 0x230e27ac)
    {
        G197Msg_00545450* c_61 = m;
        c_61->M3C();
        c_61->M24();
        return false;
    }
    if (m->GetType() == 0xa9e3b6e2)
    {
        G197U_00545450* p = 0;
        G197Q_00545450* q = (G197Q_00545450*)m->M80();
        if (p)
        {
            G197U_00545450* t = p;
            p = 0;
            t->Release();
        }
        q->QI(0x26bb767e, &p);
        G197U_00545450* r = p;
        long a = m->M38();
        bool res = ((G197Pri_00545450*)((char*)this - 0xc))->H_00544F30(r, (m->M24()), a);
        if (p)
        {
            p->Release();
        }
        return res;
    }
    return B_00506970(m);
}
#pragma code_seg()




