// cSCExemplarPropertyHolder::GetPropertyList(cIGZUnknownList**) const (Mac name):
// the holder's own list, plus every parent property whose ID the holder does not override.
struct cISCProperty_005FECA0_005FECA0 {
    virtual bool QueryInterface(unsigned riid, void** obj);  // +0x0
    virtual unsigned AddRef();                               // +0x4
    virtual unsigned Release();                              // +0x8
    virtual unsigned GetPropertyID();                        // +0xc
};
struct cIGZUnknownList_005FECA0_005FECA0 {
    virtual bool QueryInterface(unsigned riid, void** obj);  // +0x0
    virtual unsigned AddRef();                               // +0x4
    virtual unsigned Release();                              // +0x8
    virtual void vfn_0xc_005FECA0(); virtual void vfn_0x10_005FECA0(); virtual void vfn_0x14_005FECA0();
    virtual void vfn_0x18_005FECA0(); virtual void vfn_0x1c_005FECA0(); virtual void vfn_0x20_005FECA0();
    virtual bool Push_Back(cISCProperty_005FECA0_005FECA0* item);        // +0x24
    virtual void vfn_0x28_005FECA0(); virtual void vfn_0x2c_005FECA0();
    virtual bool GetNext(unsigned riid, void** item);        // +0x30 TODO(layout): role guessed
};
struct cISCPropertyHolder_005FECA0_005FECA0 {
    virtual bool QueryInterface(unsigned riid, void** obj);  // +0x0
    virtual unsigned AddRef();                               // +0x4
    virtual unsigned Release();                              // +0x8
    virtual void vfn_0xc_005FECA0();
    virtual bool GetPropertyList(cIGZUnknownList_005FECA0_005FECA0** out);  // +0x10
};
struct cISCResExemplar_005FECA0_005FECA0 {
    virtual void vfn_0x0_005FECA0(); virtual void vfn_0x4_005FECA0(); virtual void vfn_0x8_005FECA0(); virtual void vfn_0xc_005FECA0();
    virtual void vfn_0x10_005FECA0(); virtual void vfn_0x14_005FECA0(); virtual void vfn_0x18_005FECA0();
    virtual cISCPropertyHolder_005FECA0_005FECA0* AsISCPropertyHolder();  // +0x1c
};
struct PropEntry_005FECA0_005FECA0 { unsigned id; cISCProperty_005FECA0_005FECA0* prop; };
struct PropLess_005FECA0_005FECA0 {};
PropEntry_005FECA0_005FECA0* __lower_bound_005FE940(PropEntry_005FECA0_005FECA0* first, PropEntry_005FECA0_005FECA0* last,
    const PropEntry_005FECA0_005FECA0& key, PropLess_005FECA0_005FECA0 comp, int* dist);
struct cSCExemplarPropertyHolder_005FECA0_005FECA0 {
    void* vtbl;                              // +0x0
    int pad_0x4;
    PropEntry_005FECA0_005FECA0* begin;               // +0x8
    PropEntry_005FECA0_005FECA0* end;                 // +0xc
    int pad_0x10[2];
    cISCResExemplar_005FECA0_005FECA0* parent;        // +0x18
    bool GetOwnPropertyList_005FECA0(cIGZUnknownList_005FECA0_005FECA0** out) const;   // 005FD9F0
    bool GetPropertyList(cIGZUnknownList_005FECA0_005FECA0** out) const;
};
#pragma code_seg(".text$005FECA0")
bool cSCExemplarPropertyHolder_005FECA0_005FECA0::GetPropertyList(cIGZUnknownList_005FECA0_005FECA0** out) const
{
    if (out)
    {
        cIGZUnknownList_005FECA0_005FECA0* list;
        if (GetOwnPropertyList_005FECA0(&list))
        {
            cISCResExemplar_005FECA0_005FECA0* p = parent;
            if (p)
            {
                cIGZUnknownList_005FECA0_005FECA0* parentList;
                if (p->AsISCPropertyHolder()->GetPropertyList(&parentList))
                {
                    cISCProperty_005FECA0_005FECA0* prop;
                    if (parentList->GetNext(0x452160ec, (void**)&prop))
                    {
                        PropEntry_005FECA0_005FECA0 key;
                        key.prop = 0;
                        PropLess_005FECA0_005FECA0 comp;
                        do
                        {
                            unsigned id = prop->GetPropertyID();
                            key.id = id;
                            PropEntry_005FECA0_005FECA0* last = end;
                            PropEntry_005FECA0_005FECA0* it = __lower_bound_005FE940(begin, last, key, comp, 0);
                            if (it == last || it->id != id)
                                list->Push_Back(prop);
                            prop->Release();
                        }
                        while (parentList->GetNext(0x452160ec, (void**)&prop));
                    }
                    parentList->Release();
                }
            }
            *out = list;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
