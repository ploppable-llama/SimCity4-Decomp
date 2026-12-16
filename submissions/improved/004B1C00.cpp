#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// cSC4TrafficAutomaton (TODO(layout): only the members used here)
struct Automaton_4B1C00 {
    V1 virtual void AddRef();                       // +0x04
    V16 V16 V16 V16 V16 V16 V16 V16 V1 V1 V1 V1 V1 V1
    virtual unsigned GetType();                     // +0x220
    char pad_0x4[0x1e4 - 4];
    int f1e4;
};
struct LNode_4B1C00 { LNode_4B1C00* next; LNode_4B1C00* prev; Automaton_4B1C00* value; };
struct LIt_4B1C00 {
    LNode_4B1C00* node;
    LIt_4B1C00(LNode_4B1C00* n) : node(n) {}
    LIt_4B1C00(const LIt_4B1C00& o) : node(o.node) {}
    bool operator==(const LIt_4B1C00& o) const { return node == o.node; }
};
struct AutoList_4B1C00 {
    LNode_4B1C00* head;
    LIt_4B1C00 begin() { return LIt_4B1C00(head->next); }
    LIt_4B1C00 end() { return LIt_4B1C00(head); }
    void push_front(Automaton_4B1C00* const& v);    // 0x004B0BE0
};
LIt_4B1C00 __cdecl find_4DC710(LIt_4B1C00 first, LIt_4B1C00 last, Automaton_4B1C00* const& v);   // 0x004DC710
struct NetOcc_4B1C00;
struct TileInfo_4B1C00 { char pad_0x0[0x1c]; AutoList_4B1C00 automata; };
struct TrafficNetworkMap_4B1C00 {
    V16 virtual TileInfo_4B1C00* GetTileInfo(NetOcc_4B1C00* occupant);              // +0x40
    V4 V1 virtual unsigned short* CountByKind(NetOcc_4B1C00* occupant, unsigned kind); // +0x58
    virtual unsigned short* CountByType(NetOcc_4B1C00* occupant, int a, unsigned type); // +0x5c
    bool EnterNetwork(Automaton_4B1C00* automaton, NetOcc_4B1C00* occupant);
};
#pragma code_seg(".text$004B1C00")
bool TrafficNetworkMap_4B1C00::EnterNetwork(Automaton_4B1C00* automaton, NetOcc_4B1C00* occupant)
{
    Automaton_4B1C00* a = automaton;
    bool result = false;
    if (a != 0 && occupant != 0)
    {
        TileInfo_4B1C00* tile = GetTileInfo(occupant);
        if (tile != 0)
        {
            AutoList_4B1C00& list = tile->automata;
            if (find_4DC710(list.begin(), list.end(), automaton) == list.end())
            {
                list.push_front(automaton);
                a->AddRef();
                unsigned type = a->GetType();
                int field1e4 = a->f1e4;
                unsigned short* count = CountByType(occupant, field1e4, type);
                if (*count < 0xffff)
                    ++*count;
                count = CountByKind(occupant, (type >> 24) & 0xf);
                if (*count < 0xffff)
                    ++*count;
                result = true;
            }
            else
                return false;
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004B1C00
