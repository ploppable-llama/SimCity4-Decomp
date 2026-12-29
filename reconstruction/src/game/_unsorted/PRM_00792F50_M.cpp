struct G179_S_00792F50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void* Get(); };
struct G179_Wn_00792F50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual bool Chk(); };
struct G179_Ms_00792F50 { int type; int key; unsigned id; };
struct G179_C_00792F50 {
    virtual void v0();
    G179_S_00792F50* s;
    void F1D70(unsigned id, G179_Wn_00792F50* w);
    bool DoWinProcMessage(G179_Wn_00792F50* w, G179_Ms_00792F50* m);
};
#pragma code_seg(".text$00792F50")
bool G179_C_00792F50::DoWinProcMessage(G179_Wn_00792F50* w, G179_Ms_00792F50* m)
{
    if ((void*)w != s->Get())
    {
        return false;
    }
    if (w->Chk())
    {
        bool r = false;
        if (m->type == 3)
        {
            if (m->key == 0x287259f6)
            {
                switch (m->id)
                {
                    case 0x6a57da54:
                    case 0x6a57da55:
                    case 0x6a57da56:
                    case 0x6a57da57:
                    case 0x6a57da58:
                    case 0x2b85cf9f:
                    case 0x0b85cf92:
                    case 0x0a8b7e00:
                    case 0x2ab6c373:
                    case 0x2ab6c374:
                    case 0x2ab6c375:
                    case 0x2ab6c376:
                    case 0x2ab6c377:
                    case 0x2b85cfaa:
                    case 0x6a57da48:
                    case 0x6a57da49:
                    case 0x6a57da4a:
                    case 0x6a57da4b:
                    case 0x6a57da4c:
                    case 0x6a57da4d:
                    case 0x6a57da4e:
                    case 0x6a57da4f:
                    case 0x6a57da50:
                    case 0x6a57da51:
                    case 0xea57da59:
                    case 0x6a57da60:
                    case 0x6a57da5a:
                    case 0x6a57da5b:
                    case 0x6a57da5c:
                    case 0x6a57da5d:
                    case 0xab81ded5:
                    case 0xab81ded6:
                    case 0xab81ded7:
                    case 0xea57da6f:
                    case 0xea5e99d9:
                    unsigned a_4 = m->id;
                    F1D70(a_4, w);
                }
            }
            r = true;
        }
        return r;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
