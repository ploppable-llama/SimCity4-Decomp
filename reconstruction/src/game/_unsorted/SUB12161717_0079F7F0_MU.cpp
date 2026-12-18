//@@block 0079F7F0
#include <vector>
#include <algorithm>
#define PV_0079F7F0(n) virtual void pv##n();
struct Key79_0079F7F0 { unsigned long a; unsigned long b; unsigned long c; unsigned long d; };
struct cIGZUnknown79_0079F7F0 {
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct Msg79_0079F7F0 : cIGZUnknown79_0079F7F0 {
    PV_0079F7F0(3) PV_0079F7F0(4) PV_0079F7F0(5) PV_0079F7F0(6)
    virtual unsigned long GetType();
    PV_0079F7F0(8) PV_0079F7F0(9) PV_0079F7F0(10)
    virtual void GetKey(Key79_0079F7F0*);
};
struct Typed79_0079F7F0 : cIGZUnknown79_0079F7F0 {
    PV_0079F7F0(3) PV_0079F7F0(4) PV_0079F7F0(5) PV_0079F7F0(6)
    virtual unsigned long GetType();
};
struct Filter79_0079F7F0 : cIGZUnknown79_0079F7F0 {
    virtual bool Accept(Msg79_0079F7F0*);
};
struct Set79_0079F7F0 : cIGZUnknown79_0079F7F0 {
    PV_0079F7F0(3) PV_0079F7F0(4) PV_0079F7F0(5) PV_0079F7F0(6) PV_0079F7F0(7) PV_0079F7F0(8) PV_0079F7F0(9) PV_0079F7F0(10) PV_0079F7F0(11) PV_0079F7F0(12) PV_0079F7F0(13) PV_0079F7F0(14) PV_0079F7F0(15)
    PV_0079F7F0(16) PV_0079F7F0(17) PV_0079F7F0(18) PV_0079F7F0(19) PV_0079F7F0(20) PV_0079F7F0(21)
    virtual bool Contains(unsigned long);
};
struct Item79_0079F7F0 {
    PV_0079F7F0(0) PV_0079F7F0(1) PV_0079F7F0(2) PV_0079F7F0(3) PV_0079F7F0(4) PV_0079F7F0(5) PV_0079F7F0(6) PV_0079F7F0(7) PV_0079F7F0(8) PV_0079F7F0(9) PV_0079F7F0(10) PV_0079F7F0(11) PV_0079F7F0(12) PV_0079F7F0(13)
    PV_0079F7F0(14) PV_0079F7F0(15) PV_0079F7F0(16) PV_0079F7F0(17) PV_0079F7F0(18) PV_0079F7F0(19) PV_0079F7F0(20) PV_0079F7F0(21) PV_0079F7F0(22) PV_0079F7F0(23) PV_0079F7F0(24) PV_0079F7F0(25)
    PV_0079F7F0(26) PV_0079F7F0(27) PV_0079F7F0(28) PV_0079F7F0(29) PV_0079F7F0(30) PV_0079F7F0(31) PV_0079F7F0(32)
    virtual int GetCount();
};
struct Mgr79_0079F7F0 {
    PV_0079F7F0(0) PV_0079F7F0(1) PV_0079F7F0(2) PV_0079F7F0(3) PV_0079F7F0(4) PV_0079F7F0(5)
    virtual Item79_0079F7F0* Find(unsigned long, unsigned long, int);
};
extern Mgr79_0079F7F0* g_pMgr79_0079F7F0;
struct MsgFilter79_0079F7F0 {
    void* vtbl;
    char pad4[8];
    std::vector<unsigned long> types;
    std::vector<unsigned long> ids;
    Filter79_0079F7F0* mpFilterA;
    Filter79_0079F7F0* mpFilterB;
    bool mbInvertTypes;
    bool mbInvertIds;
    bool mbDefault;
    bool Test(Msg79_0079F7F0* msg);
};
#pragma code_seg(".text$0079F7F0")

bool MsgFilter79_0079F7F0::Test(Msg79_0079F7F0* msg)
{
    unsigned long type = msg->GetType();
    if (type == 0x497f6d9d)
    {
        Key79_0079F7F0 key;
        msg->GetKey(&key);
        Item79_0079F7F0* item = g_pMgr79_0079F7F0->Find(key.a, key.b, 0);
        if (!item || item->GetCount() < 2)
            return mbDefault;
    }
    bool result = mbInvertTypes;
    std::vector<unsigned long>::iterator end = types.end();
    if (end != std::find(types.begin(), end, type))
        result = !result;
    if (result)
    {
        Set79_0079F7F0* set;
        if (type == 0xc772bf98 && msg->QueryInterface(0xa821ef94, (void**)&set))
        {
            result = mbInvertIds;
            for (std::vector<unsigned long>::iterator it = ids.begin(), e2 = ids.end(); it != e2; ++it)
            {
                if (set->Contains(*it))
                {
                    result = !result;
                    break;
                }
            }
            set->Release();
        }
    }
    if (!result)
    {
        Filter79_0079F7F0* f = mpFilterA;
        if (f && f->Accept(msg))
            return true;
        f = mpFilterB;
        if (f && f->Accept(msg))
            return true;
        if (mbDefault && type == 0xa823821e)
        {
            Typed79_0079F7F0* t = 0;
            if (msg->QueryInterface(0xe9793a65, (void**)&t))
            {
                unsigned long tt = t->GetType();
                if (tt == 0xab72fbb3 || tt == 0xcb79919b)
                {
                    if (t)
                        t->Release();
                    return true;
                }
            }
            if (t)
                t->Release();
        }
    }
    return result;
}



#pragma code_seg()
// submitted: noratheexplora
