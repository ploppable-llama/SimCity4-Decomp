//@@block 007335A0
#include <map>
// own comparator type: this file needs its own copy of _M_erase (0x0072AC20)
struct LessInt_007335A0_007335A0 : std::less<int> {};
struct IGZUnk2_007335A0 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
struct IShut_007335A0 : IGZUnk2_007335A0 { virtual void s0c_007335A0(); virtual bool Shutdown(); };
struct IMsg2_007335A0 : IGZUnk2_007335A0 { virtual void s0c_007335A0(); virtual void s10(unsigned int); virtual void s14_007335A0(); virtual void s18_007335A0(); virtual void s1c_007335A0(); virtual bool RemoveNotification(void *, unsigned int); };
struct IMsgSrv2_007335A0 : IGZUnk2_007335A0 { virtual void s0c_007335A0(); virtual void s10(); virtual void s14_007335A0(); virtual bool RemoveNotification(void *, unsigned int); };
struct TexVecVec_007335A0 { void *b, *e, *c; void *Erase(void *, void *); };
extern IMsg2_007335A0 *g_msg_b43cac_007335A0;
class cSC4ZoneDeveloper_007335A0 {
public:
    bool Shutdown();
    void ClearLotMap_007335A0();
    char pad0[8]; char client[8]; bool init; char pad11[7];
    IMsgSrv2_007335A0 *msg; IGZUnk2_007335A0 *p1c, *p20, *p24; char pad28[8]; IGZUnk2_007335A0 *p30, *p34, *p38, *p3c, *p40;
    IShut_007335A0 *s44, *s48, *s4c; IGZUnk2_007335A0 *p50; TexVecVec_007335A0 vv; char pad60[0x74 - 0x60]; IShut_007335A0 *s74;
    char pad78[0xf0 - 0x78]; std::map<int, int, LessInt_007335A0_007335A0> boundary;
};
#pragma code_seg(".text$007335A0")
bool cSC4ZoneDeveloper_007335A0::Shutdown()
{
    if (init) {
        init = false;
        IMsg2_007335A0 *m = g_msg_b43cac_007335A0;
        if (m) {
            m->RemoveNotification(client, 0x8929e68e);
            m->s10(0x8929e68e);
            m->RemoveNotification(client, 0x4ab569c9);
            m->s10(0x4ab569c9);
        }
        if (msg) {
            msg->RemoveNotification(client, 0x99ef1142);
            msg->RemoveNotification(client, 0x26d31ec1);
            msg->RemoveNotification(client, 0xa6b79602);
            msg->Release();
            msg = 0;
        }
        boundary.clear();
        ClearLotMap_007335A0();
        vv.Erase(vv.b, vv.e);
        if (s44) { s44->Shutdown(); s44->Release(); s44 = 0; }
        if (s48) { s48->Shutdown(); s48->Release(); s48 = 0; }
        if (s4c) { s4c->Shutdown(); s4c->Release(); s4c = 0; }
        if (s74) { s74->Shutdown(); s74->Release(); s74 = 0; }
        if (p40) { p40->Release(); p40 = 0; }
        if (p3c) { p3c->Release(); p3c = 0; }
        if (p34) { p34->Release(); p34 = 0; }
        if (p38) { p38->Release(); p38 = 0; }
        if (p30) { p30->Release(); p30 = 0; }
        if (p24) { p24->Release(); p24 = 0; }
        if (p20) { p20->Release(); p20 = 0; }
        if (p1c) { p1c->Release(); p1c = 0; }
        if (p50) { IGZUnk2_007335A0 *t = p50; p50 = 0; t->Release(); }
    }
    return true;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
