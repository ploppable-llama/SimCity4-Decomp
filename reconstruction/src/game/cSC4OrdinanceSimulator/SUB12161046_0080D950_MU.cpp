// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4OrdinanceSimulator_00abea98_VT_0080D950 {        // vtable 00abea98, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0080D950(int, int);   // +0x0
    virtual int slot1_0080D950();   // +0x4
    virtual int slot2_0080D950();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4OrdinanceSimulator_00abeac0_VT_0080D950 {        // vtable 00abeac0, 27 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddOrdinance_0080D950(int);   // +0x14
    virtual int RemoveOrdinance_0080D950(int);   // +0x18
    virtual int IsOrdinanceAvailable_0080D950(int);   // +0x1c
    virtual int IsOrdinanceOn_0080D950(int);   // +0x20
    virtual int IsOrdinanceAvailableButOff_0080D950(int);   // +0x24
    virtual int SetOrdinanceAvailable_0080D950(int, int);   // +0x28
    virtual int GetOrdinanceAvailableCount_0080D950();   // +0x2c
    virtual int GetOrdinanceAvailableArray_0080D950(int, int);   // +0x30
    virtual int SetOrdinanceOn_0080D950(int, int);   // +0x34
    virtual int GetOrdinanceOnCount_0080D950();   // +0x38
    virtual int GetOrdinanceOnArray_0080D950(int, int);   // +0x3c
    virtual int IsOrdinanceEnabled_0080D950(int);   // +0x40
    virtual int SetOrdinanceEnabled_0080D950(int, int);   // +0x44
    virtual int GetOrdinanceIDArray_0080D950(int, int);   // +0x48
    virtual int GetOrdinanceIDByName_0080D950(int);   // +0x4c
    virtual int GetOrdinanceByID_0080D950(int);   // +0x50
    virtual int GetOrdinanceByName_0080D950(int);   // +0x54
    virtual int GetOrdinanceMonthlyExpense_0080D950();   // +0x58
    virtual int GetOrdinanceMonthlyIncome_0080D950();   // +0x5c
    virtual int GetCumulativeOffset_0080D950(int, int);   // +0x60
    virtual int GetCumulativeFactor_0080D950(int, int);   // +0x64
    virtual int slot26_0080D950(int);   // +0x68
};
struct cISC4OrdinanceSimulator_VT_0080D950 {        // interface of cSC4OrdinanceSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddOrdinance_0080D950(int);   // +0x14
    virtual int RemoveOrdinance_0080D950(int);   // +0x18
    virtual int IsOrdinanceAvailable_0080D950(int);   // +0x1c
    virtual int IsOrdinanceOn_0080D950(int);   // +0x20
    virtual int IsOrdinanceAvailableButOff_0080D950(int);   // +0x24
    virtual int SetOrdinanceAvailable_0080D950(int, int);   // +0x28
    virtual int GetOrdinanceAvailableCount_0080D950();   // +0x2c
    virtual int GetOrdinanceAvailableArray_0080D950(int, int);   // +0x30
    virtual int SetOrdinanceOn_0080D950(int, int);   // +0x34
    virtual int GetOrdinanceOnCount_0080D950();   // +0x38
    virtual int GetOrdinanceOnArray_0080D950(int, int);   // +0x3c
    virtual int IsOrdinanceEnabled_0080D950(int);   // +0x40
    virtual int SetOrdinanceEnabled_0080D950(int, int);   // +0x44
    virtual int GetOrdinanceIDArray_0080D950(int, int);   // +0x48
    virtual int GetOrdinanceIDByName_0080D950(int);   // +0x4c
    virtual int GetOrdinanceByID_0080D950(int);   // +0x50
    virtual int GetOrdinanceByName_0080D950(int);   // +0x54
    virtual int GetOrdinanceMonthlyExpense_0080D950();   // +0x58
    virtual int GetOrdinanceMonthlyIncome_0080D950();   // +0x5c
    virtual int GetCumulativeOffset_0080D950(int, int);   // +0x60
    virtual int GetCumulativeFactor_0080D950(int, int);   // +0x64
};
// ---- end generated types ----
//@@block 0080D950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

template <class T> struct W_prmw_0080D950 { T v; W_prmw_0080D950() {} W_prmw_0080D950(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0080D950 &operator=(T x) { v = x; return *this; } };
struct Ord87_0080D950 {
    V4 V1 V1
    virtual int S6();
    V4 V4 V1 V1
    virtual bool S17();
    virtual bool S18();
    V1
    virtual __int64 S20();
    virtual bool S21();
    V1
    virtual bool S23();
};
struct Msg87_0080D950 {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(unsigned);
    V4 V1 V1
    virtual void S12(void*);
    V16 V4
    virtual void S33(void*);
    Msg87_0080D950* Ctor();
};
struct Srv87_0080D950 { V4 virtual bool Post(Msg87_0080D950*, int); };
extern Srv87_0080D950* g_pMsgServer87_0080D950;
void* __cdecl Msg87New_0080D950(unsigned int);

struct Node87_0080D950 { W_prmw_0080D950<int> color; Node87_0080D950* parent; Node87_0080D950* left; Node87_0080D950* right; W_prmw_0080D950<int> key; Ord87_0080D950* val; };

__forceinline Node87_0080D950* Next87_0080D950(Node87_0080D950* n)
{
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        Node87_0080D950* y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}

struct OrdSim87_0080D950 {
    V4 V4 V1 V1
    virtual void S10_0080D950(int, bool);
    char pad[0xc];
    __int64 mExpense;
    __int64 mIncome;
    __int64 mNet;
    Node87_0080D950* mHead;
    void DoMonthlySimulation();
};

#pragma code_seg(".text$0080D950")
void OrdSim87_0080D950::DoMonthlySimulation()
{
    __int64 v;
    mExpense = 0;
    mIncome = 0;
    if (mNet > 0)
    {
        mIncome = mNet;
    }
    else
    {
        mExpense = -mNet;
    }
    mNet = 0;
    Node87_0080D950* head = mHead;
    for (Node87_0080D950* n = head->left; n != head; n = Next87_0080D950(n))
    {
        Ord87_0080D950* c_36 = n->val;
        Ord87_0080D950* o = c_36;
        if (o->S18())
        {
            if (o->S23())
            {
                v = o->S20();
                if (0 < v)
                {
                    mIncome += v;
                }
                else
                {
                    mExpense -= v;
                }
            }
        }
        Ord87_0080D950* c_67 = o;
        if (c_67->S17())
        {
            Ord87_0080D950* c_66 = c_67;
            if (c_66->S21() == 0)
            {
                S10_0080D950(c_66->S6(), false);
            }
        }
        else
        {
            if (c_67->S21())
            {
                S10_0080D950(c_67->S6(), true);
            }
        }
    }
    Srv87_0080D950* s = g_pMsgServer87_0080D950;
    Msg87_0080D950* p = (Msg87_0080D950*)Msg87New_0080D950(0x2c);
    Msg87_0080D950* c_19 = p;
    Msg87_0080D950* m = c_19 ? c_19->Ctor() : 0;
    m->AddRef();
    m->SetType(0xc8ea5018);
    m->S12(this);
    m->S33(this);
    s->Post(m, 0);
    m->Release();
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
