//@@block 0050F9C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZVariant {
    V4 virtual unsigned GetCount();
    V16 V16 V16 V16 V16 V4 V4 V1 V1 virtual unsigned char* RefUint8();
    V4 V1 V1 V1 virtual unsigned* RefUint32();
};
struct cISCProperty { V4 V1 virtual cIGZVariant* GetPropertyValue(); };
struct cISCPropertyHolder { V4 V4 V1 virtual cISCProperty* GetProperty(unsigned id); };
struct cISCResExemplar { V4 V1 V1 V1 virtual cISCPropertyHolder* AsISCPropertyHolder(); };
struct cSC4OccupantGroupTemplate;
struct cSC4OccupantGroupTemplate {
    char pad[0xc];
    cSC4OccupantGroupTemplate* parent;
    unsigned id;
    char pad2[0x6c - 0x14];
    unsigned srcGroup;
    bool IsOccupantGroup(unsigned g);
    unsigned GetSourceGroup();
};
struct cISC4OccupantGroupTemplateMgr { V4 V4 V1 V1 V1 virtual cSC4OccupantGroupTemplate* Get(unsigned id); };
struct tExemplarData {
    unsigned masks[4];
    int v[3];
    char f1c[0x18];
    bool f34;
    char p35[3];
    unsigned f38;
    unsigned ids[10];
    unsigned char count;
    char p65[3];
    unsigned type;
};
struct HNode { HNode* next; unsigned key; int val; };
struct HPair { unsigned key; int val; };
struct HIter { HNode* cur; void* ht; HIter(HNode* n, void* h) : cur(n), ht(h) {} };
struct HRes { HIter first; bool second; };
struct BVec {
    HNode** b; HNode** e; HNode** c;
    unsigned size() const { return (unsigned)(e - b); }
    HNode*& operator[](unsigned i) { return b[i]; }
};
struct HashMap {
    int hf;
    BVec bk;
    unsigned num;
    void resize(unsigned n);
    HRes insert_unique_noresize(const HPair& p);
    HRes insert_unique(const HPair& p) { resize(num + 1); return insert_unique_noresize(p); }
    HIter find(unsigned k) {
        unsigned n = k % bk.size();
        HNode* f;
        for (f = bk[n]; f && !(f->key == k); f = f->next) {}
        return HIter(f, this);
    }
    HIter end() { return HIter(0, this); }
};
char __cdecl GetPropertyValueFlags(cISCPropertyHolder* ph, unsigned id, void* out);
char __cdecl GetPropertyValueU32(cISCPropertyHolder* ph, unsigned id, unsigned* out);
char __cdecl GetPropertyValueBool(cISCPropertyHolder* ph, unsigned id, bool* out);
struct cSC4AutomataManager {
    char pad[0xa44];
    unsigned defaultType;
    char pad2[0xa64 - 0xa48];
    HashMap groups;
    char pad3[0xa80 - 0xa78];
    cISC4OccupantGroupTemplateMgr* tmplMgr;
    void InitExemplarData(tExemplarData* d, cISCResExemplar* ex);
};
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
__forceinline void ClearIds(unsigned* p) { p[0]=0;p[1]=0;p[2]=0;p[3]=0;p[4]=0;p[5]=0;p[6]=0;p[7]=0;p[8]=0;p[9]=0; }
#pragma code_seg(".text$0050F9C0")
void cSC4AutomataManager::InitExemplarData(tExemplarData* d, cISCResExemplar* ex)
{
    cISCPropertyHolder* ph = ex->AsISCPropertyHolder();
    d->f34 = false;
    d->f38 = 0;
    d->masks[0] = 0;
    d->masks[1] = 0;
    d->masks[2] = 0;
    d->masks[3] = 0;
    d->v[2] = 0;
    d->v[0] = 0;
    d->v[1] = 0;
    d->type = defaultType;
    d->count = 0;
    memset(d->ids, 0, sizeof(d->ids));
    GetPropertyValueFlags(ph, 0x20, d->f1c);
    cISCProperty* p = ph->GetProperty(0xaa1dd396);
    if (p)
    {
        cSC4OccupantGroupTemplate* found = 0;
        cIGZVariant* a = p->GetPropertyValue();
        unsigned* arr = a->RefUint32();
        unsigned char i;
        for (i = 0; i < 10; i++)
        {
            if (i >= a->GetCount())
                break;
            d->ids[d->count] = arr[i];
            d->count++;
        }
        d->count = i;
        for (unsigned char j = 0; j < a->GetCount(); j++)
        {
            cSC4OccupantGroupTemplate* t = tmplMgr->Get(arr[j]);
            if (t)
            {
                for (cSC4OccupantGroupTemplate* q = t->parent; q && j < 10; q = q->parent)
                {
                    unsigned cnt = d->count;
                    unsigned k;
                    for (k = 0; k < d->count; k++)
                    {
                        if (d->ids[k] == q->id)
                            break;
                    }
                    if (k >= cnt && d->count < 10)
                    {
                        d->ids[cnt] = q->id;
                        d->count++;
                    }
                }
            }
        }
        cSC4OccupantGroupTemplate* t;
        if (!GetPropertyValueU32(ph, 0x2c23a3a1, &d->type))
        {
            for (unsigned char j2 = 0; j2 < d->count; j2++)
            {
                unsigned idx = j2;
                cSC4OccupantGroupTemplate* c = tmplMgr->Get(d->ids[idx]);
                if (c)
                {
                    unsigned k;
                    for (k = 0; k < d->count; k++)
                    {
                        if (k != idx)
                        {
                            cSC4OccupantGroupTemplate* u = tmplMgr->Get(d->ids[k]);
                            if (u && u->IsOccupantGroup(c->id))
                                goto next;
                        }
                    }
                    d->type = c->id;
                    found = c;
                }
            next:;
            }
            t = found;
        }
        else
        {
            t = tmplMgr->Get(d->type);
        }
        if (t)
        {
            unsigned g = t->srcGroup;
            if (g || (t->parent && (g = t->parent->GetSourceGroup()) != 0))
            {
                if (groups.find(g).cur == groups.end().cur)
                {
                    HPair pr;
                    pr.key = g;
                    pr.val = 0;
                    groups.insert_unique(pr);
                }
            }
        }
    }
    p = ph->GetProperty(0x696e88db);
    if (p)
    {
        cIGZVariant* a = p->GetPropertyValue();
        unsigned char* v = a->RefUint8();
        for (unsigned i = 0; i < a->GetCount(); i++)
        {
            if (v[i] == 0)
                goto all0;
            d->masks[0] |= 1 << (v[i] - 1);
        }
    }
    else
    {
    all0:
        d->masks[0] = 0xffffffff;
    }
    p = ph->GetProperty(0x296e88e9);
    if (p)
    {
        cIGZVariant* a = p->GetPropertyValue();
        unsigned char* v = a->RefUint8();
        for (unsigned i = 0; i < a->GetCount(); i++)
        {
            if (v[i] == 0)
                goto all1;
            d->masks[1] |= 1 << (v[i] - 1);
        }
    }
    else
    {
    all1:
        d->masks[1] = 0xffffffff;
    }
    p = ph->GetProperty(0x496e88f1);
    if (p)
    {
        cIGZVariant* a = p->GetPropertyValue();
        unsigned char* v = a->RefUint8();
        for (unsigned i = 0; i < a->GetCount(); i++)
        {
            if (v[i] == 0)
                goto all2;
            d->masks[2] |= 1 << (v[i] - 1);
        }
    }
    else
    {
    all2:
        d->masks[2] = 0xffffffff;
    }
    p = ph->GetProperty(0xc973c9aa);
    if (p)
    {
        cIGZVariant* a = p->GetPropertyValue();
        unsigned char* v = a->RefUint8();
        for (unsigned i = 0; i < a->GetCount(); i++)
        {
            if (v[i] != 0)
                d->masks[3] |= 1 << v[i];
        }
    }
    else
    {
        d->masks[3] = 0;
    }
    p = ph->GetProperty(0x9c80416);
    if (p)
    {
        cIGZVariant* a = p->GetPropertyValue();
        unsigned* u = a->RefUint32();
        if (a->GetCount() == 3)
        {
            d->v[0] = u[0];
            d->v[1] = u[1];
            d->v[2] = u[2];
        }
    }
    GetPropertyValueBool(ph, 0xaa5a9633, &d->f34);
    GetPropertyValueU32(ph, 0x2a62d9f3, &d->f38);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0050F9C0
// cleaner: real types (property holder, variant, group templates, STLport-shaped hash_map) instead of V0..V5 vcall macros
