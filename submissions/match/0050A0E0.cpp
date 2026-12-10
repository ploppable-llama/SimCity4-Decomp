struct cIGZUnknown {
    virtual int QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
};
struct cISC4Occupant : cIGZUnknown {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Slot18();
};
bool GetOccupantInterface(cISC4Occupant* occ, unsigned int iid, cIGZUnknown** out, int flags); // 0x5d9730

struct cSC4LotBaseTextureHolder {
    char pad[0x28];
    cIGZUnknown* m28;
    bool Accepts(cISC4Occupant* occ); // 0x505e50
    bool SetOccupant(cISC4Occupant* occ);
};

// @place 0050A0E0 ?SetOccupant@cSC4LotBaseTextureHolder@@QAE_NPAUcISC4Occupant@@@Z
bool cSC4LotBaseTextureHolder::SetOccupant(cISC4Occupant* occ)
{
    if (Accepts(occ)) {
        if (m28) {
            cIGZUnknown* p = m28;
            m28 = 0;
            p->Release();
        }
        GetOccupantInterface(occ, 0xa9b40f05, &m28, 0);
        return !occ->Slot18();
    }
    return false;
}
// submitted: noratheexplora
