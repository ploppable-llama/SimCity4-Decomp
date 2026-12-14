// 004F05D0 C4f::Handle: pos is a float vector built by a 3-float ctor straight from the global float (gives the mov ecx,eax; mov edx,eax copies)
//@@block 004F05D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct P34F { float x, y, z; P34F(float a, float b, float c) { x = a; y = b; z = c; }
 };
struct Unk { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct Win : Unk { V4 V1 virtual void SetPos(P34F *p); };
struct Msg : Unk { V1 virtual unsigned Type(); };
struct W : Unk { V16 V4 V4 V4 V1 virtual Unk *f80(); };
struct B8 { V1 V1 V1 virtual char Accept(Win *w); };
struct M20 { V4 V4 V4 V1 virtual void f34(unsigned id, Win *w, P34F *pos, int z); virtual void f38(unsigned id, Win *w); };
struct G0c { V16 V16 V4 V4 V4 virtual void fb0(void *fn, void *ctx, int a, int b, B8 *x); };
extern G0c *DAT_00b43d0c; extern float DAT_00b21a1c;
void FUN_004f04d0();
struct ARC { Win *p; ARC() : p(0) {} Win **Addr(); };
struct C4f { char p0[8]; B8 b8; char pc[0x20 - 0xc]; M20 *m20; bool Handle(Msg *m); };
#pragma code_seg(".text$004F05D0")
bool C4f::Handle(Msg *m)
{
    if (m != 0)
    {
        W *w = 0;
        if (m->QI(0x65297976, &w))
        {
            Unk *x = w->f80();
            if (x)
            {
                x->AddRef();
            }
            switch (m->Type())
            {
                case 0x26d31ec1:
                DAT_00b43d0c->fb0((void *)FUN_004f04d0, this, 0, 0, this ? &b8 : 0);
                break;
                case 0x99ef1142:
                case 0x99ef1143:
                if (!(!x))
                {
                    ARC win;
                    Unk *q = x;
                    if (q->QI(0x26bb767e, win.Addr()))
                    {
                        if (b8.Accept(win.p))
                        {
                            P34F pos(DAT_00b21a1c, DAT_00b21a1c, DAT_00b21a1c);
                            win.p->SetPos(&pos);
                            switch (m->Type())
                            {
                                case 0x99ef1143:
                                m20->f38(0x49e4ce85, win.p);
                                break;
                                case 0x99ef1142:
                                m20->f34(0x49e4ce85, win.p, &pos, 0);
                                break;
                            }
                        }
                    }
                    if (win.p)
                    {
                        win.p->Release();
                    }
                    win.p = 0;
                }
                break;
            }
            if (x)
            {
                x->Release();
            }
        }
        if (w)
        {
            w->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
