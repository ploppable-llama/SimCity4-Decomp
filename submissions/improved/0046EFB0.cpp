// cSC4DispatchVehicleView::UntrackOccupant (Mac name)
struct cISC4Occupant_0046EFB0 {
    virtual bool QueryInterface(unsigned riid, void** obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct Flags_0046EFB0 {
    unsigned low : 3;
    unsigned pending : 1;
    unsigned remove : 1;
    unsigned rest : 27;
};
struct Record_0046EFB0 {           // TODO(layout): map value at node+0x14
    unsigned f0;
    unsigned kind;                 // +0x4
    cISC4Occupant_0046EFB0* occupant;  // +0x8
    char pad_0xc[0xfc - 0xc];
    union { unsigned flags; Flags_0046EFB0 bits; };  // +0xfc
    __forceinline bool Pending() const { return (flags >> 3) & 1; }
};
struct Node_0046EFB0 {
    int color;
    Node_0046EFB0* parent;
    Node_0046EFB0* left;
    Node_0046EFB0* right;
    cISC4Occupant_0046EFB0* key;   // +0x10
    Record_0046EFB0 val;           // +0x14
};
struct Iter_0046EFB0 {
    Node_0046EFB0* node;
    Iter_0046EFB0() {}
    Iter_0046EFB0(const Iter_0046EFB0& o) : node(o.node) {}
};
struct cSC4DispatchVehicleView_0046EFB0 {
    char pad_0x0[0x48];
    Node_0046EFB0* head;           // +0x48
    Iter_0046EFB0 Find(cISC4Occupant_0046EFB0* occ);                   // 0046BE40
    void Remove(Iter_0046EFB0 it, Record_0046EFB0* rec);               // 0046D650
    void Refresh(cISC4Occupant_0046EFB0* occ);                         // 0046C600
    bool UntrackOccupant(cISC4Occupant_0046EFB0* occ, bool force);
};
#pragma code_seg(".text$0046EFB0")
bool cSC4DispatchVehicleView_0046EFB0::UntrackOccupant(cISC4Occupant_0046EFB0* occ, bool force)
{
    bool result = false;
    if (occ)
    {
        Iter_0046EFB0 it = Find(occ);
        Node_0046EFB0* endNode = head;
        if (it.node != endNode)
        {
            result = true;
            Record_0046EFB0* rec = &it.node->val;
            if (!force && rec->Pending())
            {
                rec->flags |= 0x10;
            }
            else
            {
                cISC4Occupant_0046EFB0* held = rec->occupant;
                cISC4Occupant_0046EFB0* occupant = held;
                if (occupant)
                {
                    occupant->AddRef();
                }
                Remove(it, rec);
                Refresh(occupant);
                if (occupant)
                {
                    occupant->Release();
                }
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 0046EFB0
