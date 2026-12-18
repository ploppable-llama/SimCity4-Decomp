//@@block 0069CCE0
typedef unsigned int uint32_69C;
struct Occ_69C;
struct OccType_69C { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool IsA(uint32_69C id); };
struct OccBase_69C { virtual void v0(); };
struct Occ_69C : OccBase_69C {
    virtual void AddRef();                       // 0x04
    virtual void Release();                      // 0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual OccType_69C *GetType();              // 0x18
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual bool HasGroup(uint32_69C id);        // 0x58
};
struct OccNode_69C { OccNode_69C *next, *prev; OccBase_69C *val; };
struct OccIt_69C {
    OccNode_69C *node;
    OccIt_69C(OccNode_69C *n) : node(n) {}
    OccIt_69C(const OccIt_69C &o) : node(o.node) {}
};
struct OccList_69C {
    OccNode_69C *head;
    void push_back(OccBase_69C *const &v);
    OccIt_69C erase(OccIt_69C it);
};
OccIt_69C FindOcc_69C(OccIt_69C first, OccIt_69C last, OccBase_69C *const &v);
struct Value_69C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int AsInt();                         // 0x60
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual float AsFloat();                     // 0x90
};
struct Args_69C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual Value_69C *At(int i); };             // 0x14
struct Bldg_69C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual int GetOccupant(int i);              // 0xb8
};
struct Msg_69C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual uint32_69C GetType();                // 0x10
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual uint32_69C GetData1();               // 0x24
    virtual void *GetVoid1();                    // 0x28
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual uint32_69C GetData2();               // 0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetData3();                      // 0x4c
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int GetData4();                      // 0x60
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31();
    virtual Bldg_69C *GetBuilding();             // 0x80
};
struct CellRect_69C { int x0, y0, x1, y1; };
bool IsDeveloped_695260(unsigned char v);
struct SimBase_69C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void SetDemand(int type, float *vals, int n);   // 0x1c
    int m4;
};
struct MsgTarget_69C { virtual bool DoMessage(Msg_69C *m); };
class BldSim_69C : public SimBase_69C, public MsgTarget_69C {
public:
    void UpdateRect(CellRect_69C *r, int n);
    void SetPhase(int n);
    void Daily(int d);
    void Simulate();
    void OnOccupancy(Bldg_69C *b, int n, bool developed);
    virtual bool DoMessage(Msg_69C *m);
    char pad0c[0x40 - 0x0c];
    int width, height;                           // 0x40
    char pad48[4];
    OccList_69C occupants;                       // 0x4c
    char pad50[0xdd - 0x50];
    bool flagDD, flagDE;
    char padDF[2];
    bool flagE1;
};

#pragma code_seg(".text$0069CCE0")
bool BldSim_69C::DoMessage(Msg_69C *m)
{
    switch (m->GetType())
    {
    case 0x230e27ac:
        switch (m->GetData1())
        {
        case 0x6ab6a2d7:
            flagE1 = !flagE1;
            return true;
        case 0x491865e1:
            flagDD = true;
            return true;
        case 0x8dad89a:
            flagDE = true;
            return true;
        }
        break;
    case 0xb99ae81:
    {
        Args_69C *a = (Args_69C *)m->GetVoid1();
        int type = a->At(0)->AsInt();
        float vals[3];
        vals[0] = a->At(1)->AsFloat();
        vals[1] = a->At(2)->AsFloat();
        vals[2] = -1.0f;
        SetDemand(type, vals, 2);
        return true;
    }
    case 0x278e6003:
    {
        uint32_69C a = m->GetData1();
        uint32_69C b = m->GetData2();
        int n = m->GetData4();
        CellRect_69C r;
        r.x0 = (a >> 16) - 1;
        r.y0 = (b >> 16) - 1;
        r.x1 = (unsigned short)a;
        r.y1 = (unsigned short)b;
        if (r.x0 < 0)
            r.x0 = 0;
        if (r.x1 >= width)
            r.x1 = width - 1;
        if (r.y0 < 0)
            r.y0 = 0;
        if (r.y1 >= height)
            r.y1 = height - 1;
        UpdateRect(&r, n);
        return true;
    }
    case 0x66956814:
    {
        int d = m->GetData3();
        SetPhase(5);
        Daily(d);
        return true;
    }
    case 0x66956810:
    case 0x66956816:
        Simulate();
        return true;
    case 0x6695681a:
        SetPhase(m->GetData3());
        return true;
    case 0x99ef1142:
    {
        Occ_69C *occ = (Occ_69C *)m->GetVoid1();
        if (!occ->GetType()->IsA(0x29244db) && (occ->HasGroup(0x150a) || occ->HasGroup(0x150b)))
        {
            occupants.push_back(occ);
            occ->AddRef();
            return true;
        }
        break;
    }
    case 0x99ef1143:
    {
        Occ_69C *occ = (Occ_69C *)m->GetVoid1();
        if (!occ->GetType()->IsA(0x29244db) && (occ->HasGroup(0x150a) || occ->HasGroup(0x150b)))
        {
            OccIt_69C it = FindOcc_69C(OccIt_69C(occupants.head->next), OccIt_69C(occupants.head), occ);
            if (it.node != occupants.head)
            {
                Occ_69C *v = (Occ_69C *)it.node->val;
                occupants.erase(it);
                v->Release();
                return true;
            }
        }
        break;
    }
    case 0xe8bda2e7:
    {
        Bldg_69C *b = m->GetBuilding();
        if (b && b->GetOccupant(0))
        {
            uint32_69C oldState = m->GetData1();
            bool developed = IsDeveloped_695260(m->GetData2());
            if (developed != IsDeveloped_695260(oldState))
                OnOccupancy(b, m->GetData4(), developed);
        }
        break;
    }
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft passes the message pointer as OnOccupancy's third argument in case 0xe8bda2e7; the original passes the bool IsDeveloped(GetData2()) result
// improves: 0069CCE0
