// rewrite: cSC4ZoneDeveloper lot creation and grid placement
void *__cdecl FUN_006bf430(unsigned int);
void *__cdecl FUN_0090cf54(unsigned int);
inline void *operator new(unsigned int, void *p) { return p; }

struct Lot_72E5 {
    virtual void v0();
    virtual void AddRef();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Init();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void SetFlag(int, int, int);
    char pad[0x88];
    Lot_72E5(int x, int z, int w, int d, int a5);
    static void *operator new(unsigned int n) { return FUN_006bf430(n); }
};
struct Row_72E5 { Lot_72E5 **b, **e, **c; };
struct Node_72E5 { Node_72E5 *next, *prev; Lot_72E5 *val; };
struct Ins_72E5 { void InsertLotAtSafeIterator(Lot_72E5 **p); };
struct Sim_72E5 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual Ins_72E5 *GetIns();
};
struct Mgr_72E5 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual struct Rcv_72E5 *GetRcv();
};
struct Rcv_72E5 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual void Add(Lot_72E5 *);
};
extern Sim_72E5 *DAT_00b43da8;
extern Mgr_72E5 *DAT_00b43d68;
struct Dev_72E5 {
    char p0[0x50];
    Row_72E5 *rows;
    char p1[8];
    Node_72E5 *head;
    int p2;
    int count;
    bool Create(int x, int z, int w, int d, int a5, Lot_72E5 **out);
};
struct Rect_72E5 {
    int x0, y0, x1, y1;
    Rect_72E5(int a, int b, int c, int d)
    {
        x0 = a; y0 = b; x1 = c; y1 = d;
        if (x1 < x0) x1 = x0;
        if (y1 < y0) y1 = y0;
    }
};
struct RectIt_72E5 {
    char st; int x, y; int pad; Rect_72E5 r;
    RectIt_72E5(const Rect_72E5 &rc, int sx, int sy) : r(rc)
    {
        x = sx;
        y = sy;
        st = 0;
        if (x < r.x0 || y < r.y0 || x > r.x1 || y > r.y1)
            st = 2;
    }
    bool Next()
    {
        if (st == 2) return false;
        if (st == 0) { st = 1; return true; }
        if (++x > r.x1)
        {
            ++y;
            x = r.x0;
            if (y > r.y1) { st = 2; return false; }
        }
        return true;
    }
};
#pragma code_seg(".text$0072E520")
bool Dev_72E5::Create(int x, int z, int w, int d, int a5, Lot_72E5 **out)
{
    Lot_72E5 *lot = new Lot_72E5(x, z, w, d, a5);
    *out = lot;
    lot->AddRef();
    (*out)->Init();
    (*out)->SetFlag(1, 0, 0);
    Rect_72E5 rc(x, z, x + w - 1, z + d - 1);
    RectIt_72E5 it(rc, x, z);
    (*out)->AddRef();
    while (it.Next())
        rows[it.x].b[it.y] = *out;
    Ins_72E5 *ins = DAT_00b43da8->GetIns();
    if (ins)
    {
        ins->InsertLotAtSafeIterator(out);
    }
    else
    {
        Node_72E5 *h;
        h = head;
        Node_72E5 *n = (Node_72E5 *)FUN_0090cf54(0xc);
        new (&n->val) Lot_72E5 *(*out);
        Node_72E5 *pv;
        pv = h->prev;
        n->next = h;
        n->prev = pv;
        pv->next = n;
        h->prev = n;
        ++count;
    }
    DAT_00b43d68->GetRcv()->Add(*out);
    return *out != 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0072E520
