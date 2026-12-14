//@@block 004396E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Wn876 { V4 V1 virtual unsigned Kind(); };
struct Msg876 { V4 virtual unsigned Type(); V4 V1 virtual Wn876* Src(); V4 virtual Wn876* Dst(); };
struct Tgt876 { V16 V16 V4 V4 V1 virtual void Send(unsigned); };
struct Lst876 { V4 V4 V1 virtual void Put(void*); };
struct Inf876 { V1 V1 V1 virtual Lst876* Get(); V4 V1 V1 V1 virtual void SetVal(int); V4 virtual bool Ok(); };
struct Hov876 { V16 V4 virtual bool Busy(); };
struct Own876 { V4 V4 V4 V1 virtual Inf876* Cur(); char p[0xb8 - 4]; Hov876 h; };
struct Tool876 { V1 V1 virtual void Release(); virtual Wn876* Win(); };
struct Snd876 { V16 V4 V4 V1 V1 V1 virtual void Play(int); };
extern Snd876* g_b43dc4;
struct Win876 : Wn876 { char p0[0x1c - 4]; Tgt876* tgt; char p1[0x28 - 0x20]; };
struct Hnd876 { virtual bool DoMessage(Msg876* m); };
struct Dsp876 : Win876, Hnd876 {
    char p0[0x34 - 4]; Tool876* tool; char p2[0x4c - 0x38]; bool hov;
    char p3[0x54 - 0x4d]; Own876* own; char a58[0xc]; int v64;
    void SetHoverPylon(int);
    bool DoMessage(Msg876* m);
};

#pragma code_seg(".text$004396E0")
bool Dsp876::DoMessage(Msg876* m)
{
    switch (m->Type())
    {
    case 0x9c8b8ea:
    {
        Wn876* s = m->Src();
        Wn876* d = m->Dst();
        if (s == this && d != this && (d == 0 || d->Kind() != 0x48e2a1f8))
        {
            hov = 0;
            if (tgt)
                tgt->Send(0x49d02c4d);
            SetHoverPylon(0);
            Inf876* i = own->Cur();
            if (i && i->Ok())
            {
                i->Get()->Put(a58);
                i->SetVal(v64);
                break;
            }
        }
        else if (d == this && s != this)
            hov = 1;
        break;
    }
    case 0x99ef1143:
        {
            Wn876* w = m->Src();
            if (w == tool->Win())
            {
                if (tool)
                {
                    Tool876* x = tool;
                    tool = 0;
                    x->Release();
                }
            }
        }
        return true;
    case 0x894671f6:
    case 0xe94671eb:
    case 0xe94671ec:
    case 0xe94671ed:
        return true;
    case 0xaa25827c:
        if (own && !own->h.Busy())
            g_b43dc4->Play(0);
        return false;
    default: return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
