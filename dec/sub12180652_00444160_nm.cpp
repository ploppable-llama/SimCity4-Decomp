//@@block 00444160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RStr {
  char d[0x14];
  RStr(const char *s);
  RStr();
  ~RStr();
};
struct Rc { V1 virtual void AddRef(); virtual void Release(); };
struct Cb2 : Rc { V16 V16 V16 V4 virtual bool Fill(RStr *s); };
struct Win : Rc {
  V1 V1 virtual void SetId(unsigned id);
  V4 V1 virtual void SetFlag(int f);
  V16 V4 V1 V1 V1 virtual Win *Child(unsigned id);
  V16 V16 V16 V1 V1 virtual void AddChild(Win *w);
  V16 V4 V4 V1 V1 virtual bool Query(unsigned id, Cb2 **out);
};
struct Holder : Rc { virtual Win *Get(); };
struct Target : Rc { V16 V4 V1 V1 virtual void Set(RStr *s); };
struct Ctl;
struct Parent { V4 V4 V1 virtual void Notify(int a, Ctl *c, int b); };
struct Ctl : Rc { V1 V1 V1 virtual Parent *GetParent(); V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual void Done(); };
struct Cp : Rc { V4 V4 V4 V1 virtual void Hide(); };
struct Outer {
  V4 V4 V1 virtual Cp *Get();
  void FUN_00443bd0();
  void FUN_00441e50(int restart);
  void FUN_00441ee0();
};
struct Url { V4 V4 V1 V1 virtual bool Match(const RStr &s, int f); };
struct Handler { char c; Handler() : c(0) {} bool FUN_0078d140(Url *u, int f); };
struct WinPtr { Win *p; WinPtr(Win *w); };
struct Msg2 { Win *FUN_009134d6(); };
extern "C" void *__cdecl FUN_009133da(unsigned n);
struct G1 { V1 V1 V1 virtual void Add(Win *w); };
struct G2 { V4 V4 V1 virtual void Pause(); };
struct G3 { V4 V4 V4 virtual void Set(int v); };
extern "C" G1 *DAT_00b43ccc;
extern "C" G2 *DAT_00b43d5c;
extern "C" G3 *DAT_00b43c94;
struct Msg { unsigned type; unsigned sub; unsigned data; };
struct Proc {
  char p0[8];
  Holder *mH;
  Target *mT;
  char p10[0xc];
  Ctl *mCtl;
  char p20[0x13];
  unsigned char b33;
  Outer *Owner() { return (Outer *)((char *)this - 8); }
  bool DoWinProcMessage(Win *win, Msg *msg);
};
#pragma code_seg(".text$00444160")
bool Proc::DoWinProcMessage(Win *win, Msg *msg)
{
    if (win == mH->Get())
    {
    switch (msg->type)
    {
    case 0xe4a85d91:
    {
        Url *u = (Url *)msg->data;
        if (u && u->Match(RStr("sc4://action/next_tutorial"), 0))
        {
            ((Outer *)((char *)this - 8))->FUN_00443bd0();
            return false;
        }
        return !Handler().FUN_0078d140(u, 0);
    }
    case 0xa2bf8ad5:
        if (Holder *hd = mH)
        {
            Win *w = hd->Get();
            if (w)
            {
                w->AddRef();
                WinPtr wp(w->Child(0x4a383da6));
                Win *c = wp.p;
                if (c)
                {
                    c->AddChild(w);
                    c->Release();
                }
                w->Release();
                return false;
            }
        }
        break;
    case 3:
    {
        Outer *o = (Outer *)((char *)this - 8);
        Cp *cp = o->Get();
        if (cp)
        {
            cp->AddRef();
            if (msg->sub == 0x287259f6)
            {
            unsigned id = msg->data;
            if (id != 0x4a383da6)
            {
            if (id > 0x6aaeec40 && id <= 0x6aaeec43)
            {
                mCtl->GetParent()->Notify(0xf, mCtl, 1);
                mCtl->Done();
                id = msg->data;
                if (id == 0x6aaeec41)
                {
                    cp->Hide();
                    void *m = FUN_009133da(0x2c);
                    WinPtr wp(m ? ((Msg2 *)m)->FUN_009134d6() : 0);
                    Win *c = wp.p;
                    c->SetId(0xaa3840e6);
                    c->SetFlag(b33 == 0);
                    DAT_00b43ccc->Add(c);
                    DAT_00b43d5c->Pause();
                    DAT_00b43c94->Set(0);
                    c->Release();
                    cp->Release();
                    return true;
                }
                if (id == 0x6aaeec42)
                {
                    o->FUN_00441e50(b33);
                    cp->Release();
                    return true;
                }
            }
            else
            {
                Win *ch = mH->Get()->Child(msg->data);
                if (ch && mT)
                {
                    Cb2 *q = 0;
                    if (ch->Query(0x0a8fe6cb, &q))
                    {
                        {
                            RStr s;
                            if (q->Fill(&s))
                                mT->Set(&s);
                            q->Release();
                        }
                        cp->Release();
                        return true;
                    }
                }
            }
            }
            else
            {
                o->FUN_00441ee0();
            }
            cp->Release();
            return true;
            }
            cp->Release();
        }
        break;
    }
    }
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00444160
