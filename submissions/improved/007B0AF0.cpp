//@@block 007B0AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I7B { V1 V1 virtual void Release(); };
struct Msg7B { virtual bool QI(unsigned iid, void** out); V1 virtual void Release(); V1 virtual unsigned GetType(); V4 V1 virtual int Data1(); V4 virtual int Data2(); };
struct W7B { V64 V4 virtual void Show(int a, bool b); };
struct App7B { V16 V16 V4 V1 V1 virtual char* GetSettings(); };
struct Cam7B { int SendViewChangeMessage(); };
struct Scr7B { bool ProcessCommand(unsigned type, int a, int b); };
extern App7B* g_b43c94;
struct RS7B { void* vt; int f4; W7B* f8; W7B* fc; char pad10[0x88 - 0x10]; Cam7B* cam; bool DoMessage(Msg7B* m); };
#pragma code_seg(".text$007B0AF0")
bool RS7B::DoMessage(Msg7B *m)
{
    I7B *d = 0;
    unsigned type = m->GetType();
    d = 0;
    if (m->QI(0x4b99446a, (void **)&d))
    {
        int a = m->Data1();
        int b = m->Data2();
        ((Scr7B *)((char *)this - 0xdc))->ProcessCommand(type, a, b);
    }
    else
    {
        switch (type)
        {
        case 0x231bbf91:
        {
            char *s = g_b43c94->GetSettings();
            if (f8)
                f8->Show(1, s[0xf11] != 0);
            break;
        }
        case 0x2b96b3ea:
            cam->SendViewChangeMessage();
            fc->Show(1, true);
            break;
        }
    }
    if (d)
        d->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 007B0AF0
