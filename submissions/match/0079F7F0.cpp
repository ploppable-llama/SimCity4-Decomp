//@@block 0079F7F0
#include <vector>
#include <algorithm>
#define PV(n) virtual void pv##n();
struct Key79 { unsigned long a; unsigned long b; unsigned long c; unsigned long d; };
struct cIGZUnknown79 {
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct Msg79 : cIGZUnknown79 {
    PV(3) PV(4) PV(5) PV(6)
    virtual unsigned long GetType();
    PV(8) PV(9) PV(10)
    virtual void GetKey(Key79*);
};
struct Typed79 : cIGZUnknown79 {
    PV(3) PV(4) PV(5) PV(6)
    virtual unsigned long GetType();
};
struct Filter79 : cIGZUnknown79 {
    virtual bool Accept(Msg79*);
};
struct Set79 : cIGZUnknown79 {
    PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual bool Contains(unsigned long);
};
struct Item79 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32)
    virtual int GetCount();
};
struct Mgr79 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual Item79* Find(unsigned long, unsigned long, int);
};
extern Mgr79* g_pMgr79;
struct MsgFilter79 {
    void* vtbl;
    char pad4[8];
    std::vector<unsigned long> types;
    std::vector<unsigned long> ids;
    Filter79* mpFilterA;
    Filter79* mpFilterB;
    bool mbInvertTypes;
    bool mbInvertIds;
    bool mbDefault;
    bool Test(Msg79* msg);
};
#pragma code_seg(".text$0079F7F0")

bool MsgFilter79::Test(Msg79* msg)
{
    unsigned long type = msg->GetType();
    if (type == 0x497f6d9d)
    {
        Key79 key;
        msg->GetKey(&key);
        Item79* item = g_pMgr79->Find(key.a, key.b, 0);
        if (!item || item->GetCount() < 2)
            return mbDefault;
    }
    bool result = mbInvertTypes;
    std::vector<unsigned long>::iterator end = types.end();
    if (end != std::find(types.begin(), end, type))
        result = !result;
    if (result)
    {
        Set79* set;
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
        Filter79* f = mpFilterA;
        if (f && f->Accept(msg))
            return true;
        f = mpFilterB;
        if (f && f->Accept(msg))
            return true;
        if (mbDefault && type == 0xa823821e)
        {
            Typed79* t = 0;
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
