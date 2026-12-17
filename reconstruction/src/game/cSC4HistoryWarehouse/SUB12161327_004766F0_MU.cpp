//@@block 004766F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4HistoryWarehouse_00a8cc8c_VT_004766F0 {        // vtable 00a8cc8c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004766F0(int, int);   // +0x0
    virtual int slot1_004766F0();   // +0x4
    virtual int slot2_004766F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4HistoryWarehouse_00a8ccb4_VT_004766F0 {        // vtable 00a8ccb4, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend_004766F0(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage_004766F0(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint_004766F0(int, int, int);   // +0x20
    virtual int Coalesce_004766F0(int, int, int, int);   // +0x24
    virtual int Dispose_004766F0(int);   // +0x28
    virtual int Dispose_11_004766F0(int, int, int);   // +0x2c
    virtual int RecordHistoryData_004766F0(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength_004766F0(int, int);   // +0x34
};
struct cISC4HistoryWarehouse_VT_004766F0 {        // interface of cSC4HistoryWarehouse, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend_004766F0(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage_004766F0(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint_004766F0(int, int, int);   // +0x20
    virtual int Coalesce_004766F0(int, int, int, int);   // +0x24
    virtual int Dispose_004766F0(int);   // +0x28
    virtual int Dispose_11_004766F0(int, int, int);   // +0x2c
    virtual int RecordHistoryData_004766F0(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength_004766F0(int, int);   // +0x34
};
// ---- end generated types ----
#define D4_004766F0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Sv373c_004766F0 { D4_004766F0(a) virtual void a4_004766F0(); virtual void Reg(void *l, unsigned id); };
struct Sv373d_004766F0 { D4_004766F0(a) D4_004766F0(b) D4_004766F0(c) D4_004766F0(d) virtual void e0_004766F0(); virtual void e1_004766F0(); virtual void e2_004766F0(); virtual void Set(void *o, int k, void *r, int m); };
struct Sub373_004766F0 { char *p; int a, b; void Ctor(const char *first, const char *last, char *flag); };
struct Rs373b_004766F0 { void *vt; Sub373_004766F0 s; int x; };
extern Sv373c_004766F0 *DAT_00b43ccc_004766F0;
extern Sv373d_004766F0 *DAT_00b43d5c_004766F0;
extern char VT_00a80810_004766F0;
void __cdecl RZFree373_004766F0(void *p);
struct T373b_004766F0 {
    int x0;
    int x4;
    int x8, xc, x10, x14;
    char x18;
    char pad[7];
    int x20;
    char F_004766F0();
};
#pragma code_seg(".text$004766F0")
char __fastcall F373_004766F0_004766F0(T373b_004766F0 *t)
{
    Sv373c_004766F0 *s = DAT_00b43ccc_004766F0;
    s->Reg(t ? &t->x4 : 0, 0x89efa536);
    s->Reg(t ? &t->x4 : 0, 0x89efa537);
    Sv373d_004766F0 *u = DAT_00b43d5c_004766F0;
    char flag;
    Rs373b_004766F0 r;
    r.s.p = 0; r.s.a = 0; r.s.b = 0;
    // range ctor [name, name + strlen(name)): the end pointer is 0x00A8A6B8, inside the literal
    const char *name = "cSC4HistoryWarehouse";
    r.s.Ctor(name, name + 20, &flag);
    r.vt = &VT_00a80810_004766F0;
    r.x = 0;
    u->Set(t ? &t->x4 : 0, 4, &r, 3);
    u->Set(t ? &t->x4 : 0, 7, &r, 3);
    t->x20 = 0;
    t->x18 = 1;
    r.vt = &VT_00a80810_004766F0;
    if (r.s.p) RZFree373_004766F0(r.s.p);
    return 1;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
