#include <map>
#include <list>
#define V1(n) virtual void v##n();
struct Props_4FB;
struct P_4FB { float x, y, z; P_4FB(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Msg_4FB { V1(0) V1(1) virtual void Release(); V1(3) V1(4) V1(5) virtual Props_4FB *GetProps(); V1(7) virtual void GetPos(P_4FB *); };
struct Auto_4FB { V1(0) V1(1) virtual void Release(); V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) V1(9) V1(10) V1(11) V1(12) virtual void Kill(int); };
struct Key_4FB { P_4FB pos; bool flag; Key_4FB(const float &a) : pos(a, a, a) {} };
struct Ent_4FB { int a, b; };
struct Pred_4FB { const Key_4FB *k; const bool *b; Pred_4FB(const Key_4FB &a, const bool &c) : k(&a), b(&c) {} bool operator()(const Ent_4FB &) const; };
typedef std::list<Ent_4FB> L_4FB;
L_4FB::iterator __cdecl FindIf_4FB(L_4FB::iterator, L_4FB::iterator, Pred_4FB);
bool __cdecl GetBool_4FB(Props_4FB *, unsigned, bool *);
extern float gRad_4FB;
struct Mgr_4FB {
    char pad[0xa88];
    std::map<Msg_4FB *, Auto_4FB *> map;
    L_4FB list;
    void DoMessage(Msg_4FB *msg);
};
#pragma code_seg(".text$004FB8D0")
void Mgr_4FB::DoMessage(Msg_4FB *msg)
{
    std::map<Msg_4FB *, Auto_4FB *>::iterator it = map.find(msg);
    if (it != map.end())
    {
        Auto_4FB *a = it->second;
        a->Kill(0);
        map.erase(it);
        a->Release();
        msg->Release();
    }
    bool b = false;
    GetBool_4FB(msg->GetProps(), 0x8bfb1072, &b);
    if (b > 0)
    {
        Key_4FB k(gRad_4FB);
        msg->GetPos(&k.pos);
        k.flag = b;
        L_4FB::iterator r = FindIf_4FB(list.begin(), list.end(), Pred_4FB(k, b));
        if (r != list.end())
            list.erase(r);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft passes and tests an uninitialised bool (b_s1) for GetBool instead of the initialised b
// improves: 004FB8D0
