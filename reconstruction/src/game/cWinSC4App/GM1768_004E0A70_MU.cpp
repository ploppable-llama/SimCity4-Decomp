//@@block 004E0A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct MsgPt_004E0A70 { int pad; int x; int y; };
struct Msg_004E0A70 { unsigned type; unsigned d4; int d8; MsgPt_004E0A70* dc; };
struct IShow_004E0A70 { V4 V4 V4 virtual void Show(bool b); };
struct IMsg2_004E0A70 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned t); V4 V1 virtual void SetData1(unsigned d); };
struct cRZMessage2Standard_004E0A70 : IMsg2_004E0A70 { cRZMessage2Standard_004E0A70* Ctor(); };
void* __cdecl Msg2New_9133da_004E0A70(unsigned n);
struct IMsgServ_004E0A70 { V1 V1 V1 virtual void Post(IMsg2_004E0A70* m); };
extern IMsgServ_004E0A70* g_msgServ_b43ccc_004E0A70;
struct ICityPick_004E0A70 { V4 V4 V1 V1 virtual bool Pick(int x, int y, bool f, void** out); };
struct IView_004E0A70 { V16 V4 virtual void f50(void* o, int a, int b); };
extern IView_004E0A70* g_view_b43cb0_004E0A70;
bool __cdecl DoModelessWin_78c590_004E0A70();
struct cGZWin { char DoMessage(Msg_004E0A70* m); };
struct cWinSC4App_004E0A70 : cGZWin {
    char pad_0xad0[0xdc]; IShow_004E0A70* mdc; char pad_0xade0[0x18]; ICityPick_004E0A70* mf8;
    char DoMessage(Msg_004E0A70* m);
};
#pragma code_seg(".text$004E0A70")
char cWinSC4App_004E0A70::DoMessage(Msg_004E0A70* m)
{
    switch (m->type)
    {
        case 0x4348b111:
        {
            if (mdc)
                mdc->Show(m->d4 != 0);
            IMsgServ_004E0A70* s = g_msgServ_b43ccc_004E0A70;
            if (s)
            {
                void* mem = Msg2New_9133da_004E0A70(0x2c);
                cRZMessage2Standard_004E0A70* msg = mem ? ((cRZMessage2Standard_004E0A70*)mem)->Ctor() : 0;
                if (msg)
                {
                    msg->AddRef();
                }
                msg->SetType(0x4348b111);
                msg->SetData1(m->d4);
                s->Post(msg);
                msg->Release();
            }
            break;
        }
        case 0x230e27ac:
        if (m->d4 == 0xea5edb88)
        {
            DoModelessWin_78c590_004E0A70();
            return true;
        }
        break;
        case 0x1b:
        {
            long k;
            k = m->d8;
            if (5 == k || k == 6)
            {
                MsgPt_004E0A70* p = m->dc;
                int a_458 = p->x;
                int a_457 = p->y;
                ICityPick_004E0A70* c_517 = mf8;
                void* out = 0;
                if (c_517->Pick(a_458, a_457, k == 5, &out))
                {
                    g_view_b43cb0_004E0A70->f50(out, 0, 0);
                    return true;
                }
                return false;
            }
            break;
        }
    }
    return cGZWin::DoMessage(m);
}
#pragma code_seg()
