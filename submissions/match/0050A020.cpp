struct cIGZUnknown {
    virtual int QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
};
struct cISC4LotConfig : virtual cIGZUnknown {
    virtual void Init();
};
struct cISC4Occupant : cIGZUnknown {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void GetType(unsigned short* out);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Slot18();
};
bool GetOccupantInterface(cISC4Occupant* occ, unsigned int iid, cISC4LotConfig** out, int flags); // 0x5d9730
cISC4Occupant* ReadOccupantFlag(cISC4Occupant* occ, bool* out); // 0x5d9fa0

struct cSC4LotConfigHolder {
    char pad[0x28];
    cISC4LotConfig* m28;
    bool m2c;
    int m30;
    bool Accepts(cISC4Occupant* occ); // 0x505e50
    bool SetOccupant(cISC4Occupant* occ);
};

// @place 0050A020 ?SetOccupant@cSC4LotConfigHolder@@QAE_NPAUcISC4Occupant@@@Z
bool cSC4LotConfigHolder::SetOccupant(cISC4Occupant* occ)
{
    if (Accepts(occ)) {
        if (m28) {
            cISC4LotConfig* p = m28;
            m28 = 0;
            p->Release();
        }
        GetOccupantInterface(occ, 0xa818edd8, &m28, 0);
        unsigned short type;
        occ->GetType(&type);
        m30 = type;
        ReadOccupantFlag(occ, &m2c);
        return !occ->Slot18();
    }
    return false;
}
// submitted: noratheexplora
