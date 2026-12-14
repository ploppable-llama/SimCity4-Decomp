// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4HistoryWarehouse_00a8cc8c_VT {        // vtable 00a8cc8c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4HistoryWarehouse_00a8ccb4_VT {        // vtable 00a8ccb4, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint(int, int, int);   // +0x20
    virtual int Coalesce(int, int, int, int);   // +0x24
    virtual int Dispose(int);   // +0x28
    virtual int Dispose_11(int, int, int);   // +0x2c
    virtual int RecordHistoryData(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength(int, int);   // +0x34
};
struct cISC4HistoryWarehouse_VT {        // interface of cSC4HistoryWarehouse, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint(int, int, int);   // +0x20
    virtual int Coalesce(int, int, int, int);   // +0x24
    virtual int Dispose(int);   // +0x28
    virtual int Dispose_11(int, int, int);   // +0x2c
    virtual int RecordHistoryData(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength(int, int);   // +0x34
};
// ---- end generated types ----
//@@block 00476E40
struct O15LN { O15LN* next; O15LN* prev; int d[3]; };
struct O15TN;
void* __cdecl O15_alloc(unsigned int);
struct O15List { O15LN* n; int sz;
  __forceinline O15List() { O15LN* p = (O15LN*)O15_alloc(0x14); p->next = p; p->prev = p; n = p; sz = 0; }
  ~O15List(); };
struct O15Pair { unsigned long k; O15List l; O15Pair(const unsigned long&, const O15List&); };
struct O15It { O15TN* n; __forceinline O15It() {} };
struct O15Res { O15It first; bool second; };
struct O15Tree { O15TN* header; O15It find(const unsigned long&); O15Res insert_unique(const O15Pair&); };
struct O15Obj { char p[0xc]; O15Tree t; O15It Get(unsigned long); };
#pragma code_seg(".text$00476E40")
O15It O15Obj::Get(unsigned long key)
{
    O15TN* n = t.find(key).n;
    if (n == t.header)
    {
        O15List l;
        O15Res r = t.insert_unique(O15Pair(key, l));
        if (!r.second)
        {
            O15It e;
            e.n = t.header;
            return e;
        }
        n = r.first.n;
    }
    O15It it;
    it.n = n;
    return it;
}
#pragma code_seg()


// submitted: noratheexplora
// fixes-bug: best draft declares the node allocator (RZSTLAlloc 0x90CF54) __stdcall, so the caller never pops its argument (orig: add esp,4 after the call); cdecl version; left: find() result read through eax instead of the stack temp
// improves: 00476E40
