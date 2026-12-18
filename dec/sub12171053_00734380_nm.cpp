#include <vector>
#include <hash_set>
typedef unsigned int uint; typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream { V4 V1 V1 V1 virtual void ReadUint16(ushort*); V1 virtual void ReadUint32(uint*); V4 V4 virtual char GetError(); };
struct Obj { V1 V1 virtual void Release(); };
typedef std::vector<Obj*> ObjVec;
struct ObjVecVec {
    ObjVec* b; ObjVec* e; ObjVec* c;
    void resize(uint n, const ObjVec& v);   // 005D1290
    ObjVec& operator[](uint i) { return b[i]; }
};
struct RawVec { Obj** b; Obj** e; Obj** c; };
void* RZSTLAlloc(uint);
struct LNode { LNode* next; LNode* prev; Obj* val; };
struct ObjList {
    LNode* head; int pad; int count;
    __forceinline void push_back(Obj* const& o)
    {
        LNode* h = head;
        LNode* n = (LNode*)RZSTLAlloc(0xc);
        Obj** pv = &n->val;
        if (pv)
            *pv = o;
        LNode* prev = h->prev;
        n->next = h;
        n->prev = prev;
        prev->next = n;
        h->prev = n;
        count++;
    }
};
void RZSTLFree(void*);
char ReadObject(Stream*, uint, Obj**, int);   // 005D9730
struct Loader {
    char pad0[5]; char loaded; char pad6[0x48 - 6];
    ObjVecVec rows;
    ObjList list;
    bool Load(Stream* s);
};
#pragma code_seg(".text$00734380")
bool Loader::Load(Stream* s)
{
    loaded = 1;
    ushort ver;
    s->ReadUint16(&ver);
    if (ver != 1)
        return false;
    std::hash_set<unsigned long> h(100);
    uint outer, inner;
    s->ReadUint32(&outer);
    s->ReadUint32(&inner);
    {
        RawVec tmp;
        tmp.b = 0;
        tmp.e = 0;
        tmp.c = 0;
        rows.resize(outer, (const ObjVec&)tmp);
    }
    for (uint i = 0; i < outer; i++)
    {
        ObjVec& v = rows[i];
        v.resize(inner);
        for (uint j = 0; j < inner; j++)
        {
            Obj* o = 0;
            ReadObject(s, 0xe818fced, &o, 0);
            v[j] = o;
            if (o)
            {
                if (!h.insert(reinterpret_cast<unsigned long&>(o)).second)
                    o->Release();
                else
                    list.push_back(o);
            }
        }
    }
    return s->GetError() == 0;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00734380
// cleaner: real std::hash_set<unsigned long> (ctor/insert/dtor inline, binds insert_unique_noresize 0x72BA50) and std::vector<Obj*> rows with inline resize; no hand-written hashtable/vector structs
