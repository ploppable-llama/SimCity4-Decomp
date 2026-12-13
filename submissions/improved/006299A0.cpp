// @place 006299A0 ?Rebuild@N9A_Tool@@QAEHH@Z
#include <vector>
#include <set>
struct N9A_Pt { int x, z; N9A_Pt() {} N9A_Pt(const N9A_Pt &o) : x(o.x), z(o.z) {} };
struct N9A_Range { unsigned lo, hi; int type; };
struct N9A_Elem { int x, z; char p[0xc]; };
struct N9A_Cell { char p[0x56]; char f56; };
struct N9A_Grid {
    virtual ~N9A_Grid() {}
    unsigned n14; char p18[8]; void** f20;
};
struct N9A_Obj { char p[0x10]; N9A_Grid g; };
extern void* VT_00a86364[];
void N9A_DeleteArr(void*);        // 005e5620
typedef std::vector<N9A_Pt> PtVec;
struct N9A_Occ { virtual void a(); virtual void b(); virtual void Release(); };
struct N9A_Ref {
    N9A_Occ* p;
    ~N9A_Ref() { if (p) p->Release(); }
    bool operator<(const N9A_Ref& o) const { return p < o.p; }
};
typedef std::set<N9A_Ref> IntSet;
void N9A_Diff(IntSet*, IntSet*);  // 0061f5d0
bool N9A_ComputeDemolition(PtVec*, N9A_Obj**, void*, IntSet*, int);   // 0061f7c0
struct N9A_Tool {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void Reset();
    char p4[0x50];
    N9A_Range* m54;
    char p58[8];
    N9A_Pt* m60;
    char p64[0x14];
    int m78;
    char p7c[0x74];
    N9A_Elem* mf0;
    N9A_Elem* mf4;
    char pf8[0x118];
    N9A_Obj* m210;
    IntSet m214;
    char m220[0x144];
    int m364;
    N9A_Cell* GetCellInfo(int key);
    int Rebuild(int n);
};

int N9A_Tool::Rebuild(int n)
{
    if (m78 == 0)
    {
        Reset();
        return 0;
    }
    PtVec v;
    for (int i = 0; i < m78; i++)
    {
        if (m54[i].type != 3)
        {
            for (unsigned k = m54[i].lo; k <= m54[i].hi; ++k)
            {
                int x = m60[k].x;
                int z = m60[k].z;
                N9A_Pt pt;
                pt.x = x;
                pt.z = z;
                N9A_Cell* c = GetCellInfo((z << 16) + x);
                if (!c || !c->f56)
                    v.push_back(pt);
            }
        }
    }
    N9A_Elem* end = mf4;
    for (N9A_Elem* p = mf0; p != end; ++p)
    {
        N9A_Cell* c = GetCellInfo((p->z << 16) + p->x);
        if (!c || !c->f56)
        {
            N9A_Pt pt;
            pt.x = p->x;
            pt.z = p->z;
            v.push_back(pt);
        }
    }
    N9A_Obj* o = m210;
    if (o)
    {
        *(void**)&o->g = VT_00a86364;
        if (o->g.f20)
        {
            for (unsigned k = 0; k < o->g.n14; ++k)
                N9A_DeleteArr(o->g.f20[k]);
            N9A_DeleteArr(o->g.f20);
        }
        N9A_DeleteArr(o);
    }
    m210 = 0;
    IntSet ts;
    bool ok = N9A_ComputeDemolition(&v, &m210, m220, &ts, m364);
    N9A_Diff(&m214, &ts);
    m214.swap(ts);
    int r = n;
    if (!ok)
        --r;
    return r;
}
// submitted: wave17-a; model claude-opus-5-5
// improves: 006299A0
// submitted: noratheexplora
// improves: 006299A0
