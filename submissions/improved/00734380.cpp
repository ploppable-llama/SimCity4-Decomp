typedef unsigned int uint; typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream { V4 V1 V1 V1 virtual void ReadUint16(ushort*); V1 virtual void ReadUint32(uint*); V4 V4 virtual char GetError(); };
struct Obj { V1 V1 virtual void Release(); };
extern "C" void* __cdecl memmove(void*, const void*, uint);
__forceinline void* copy_trivial(const void* first, const void* last, void* result)
{
    return (last == first) ? result
        : (char*)memmove(result, first, (const char*)last - (const char*)first) + ((const char*)last - (const char*)first);
}
struct ObjVec {
    Obj** b; Obj** e; Obj** c;
    void _M_fill_insert(Obj** pos, uint n, Obj* const& x);   // 004FBA20
    uint size() const { return e - b; }
    __forceinline void erase(Obj** first, Obj** last)
    {
        e = (Obj**)copy_trivial(last, e, first);
    }
    __forceinline void resize(uint n, Obj* const& x)
    {
        if (n < size())
            erase(b + n, e);
        else
            _M_fill_insert(e, n - size(), x);
    }
};
struct ObjVec2 { ObjVec* b; ObjVec* e; ObjVec* c; };
struct ObjVecVec {
    ObjVec* b; ObjVec* e; ObjVec* c;
    void resize(uint n, const ObjVec& v);   // 005D1290
    ObjVec& operator[](uint i) { return b[i]; }
};
struct InsRes { int a; int b; char ok; };
struct ObjSet {
  int pad; int b; int e; int c; int n;
  void _M_initialize_buckets(uint);   // 00829BC0
  void resize(uint);                  // 00448250
  void insert_unique(InsRes*, Obj* const*);  // 0072BA50
  void clear();                       // 008EBA60
};
struct LNode { LNode* next; LNode* prev; Obj* val; };
void* RZSTLAlloc(uint);
void RZSTLFree(void*);
char ReadObject(Stream*, uint, Obj**, int);   // 005D9730
struct Loader {
    char pad0[5]; char loaded; char pad6[0x48 - 6];
    ObjVecVec rows;
    LNode* list; int pad58; int listSize;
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
    ObjSet h;
    h.b = 0;
    h.e = 0;
    h.c = 0;
    h.n = 0;
    h._M_initialize_buckets(100);
    uint outer, inner;
    s->ReadUint32(&outer);
    s->ReadUint32(&inner);
    {
        ObjVec tmp;
        tmp.b = 0;
        tmp.e = 0;
        tmp.c = 0;
        rows.resize(outer, tmp);
    }
    uint i = 0;
    if (i < outer)
    {
        Obj* zero = 0;
        do
        {
        ObjVec& v = rows[i];
        v.resize(inner, zero);
        for (uint j = 0; j < inner; j++)
        {
            Obj* o = 0;
            ReadObject(s, 0xe818fced, &o, 0);
            v.b[j] = o;
            if (o)
            {
                h.resize(h.n + 1);
                InsRes r;
                h.insert_unique(&r, &o);
                if (!r.ok)
                    o->Release();
                else
                {
                    LNode* head = list;
                    LNode* n = (LNode*)RZSTLAlloc(0xc);
                    Obj** pv = &n->val;
                    if (pv)
                        *pv = o;
                    LNode* prev = head->prev;
                    n->next = head;
                    n->prev = prev;
                    prev->next = n;
                    head->prev = n;
                    listSize++;
                }
            }
        }
            i++;
        } while (i < outer);
    }
    bool ok = s->GetError() == 0;
    h.clear();
    if (h.b)
        RZSTLFree((void*)h.b);
    return ok;
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: draft stored 0 into row[j] before ReadObject instead of the object read after it; rewritten with an inline vector resize (STLport copy_trivial erase gives the cmp ecx,ecx memmove), hoisted zero fill value, real member types
// improves: 00734380
