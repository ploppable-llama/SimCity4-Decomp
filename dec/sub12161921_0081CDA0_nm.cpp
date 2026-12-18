#include <vector>
void rz_free(void*);
struct RZStr2 {
    void* vt; char* b; char* e; char* c; int r;
    RZStr2(const char*);
    __forceinline ~RZStr2() { if (b) rz_free(b); }
};
struct StrField { char pad[0x14]; void Assign(const RZStr2*); };
struct Item { char d[0x18]; Item(const Item&); ~Item(); };
typedef std::vector<Item> ItemVec;
struct VecX { char pad[0x10]; void assign(const void*); };
struct HTTPMessage {
    virtual void Delete(int);
    unsigned ref;
    StrField s8;
    StrField s1c;
    char p30[0x58 - 0x30];
    ItemVec items;
    char m64;
    char p65[3];
    VecX v68;
    HTTPMessage();
    void Abort();
};
const char* HTTPTypeName(int);
struct HTTPSrc { int m0; char m4[4]; };
struct HTTPOwner {
    int Send(HTTPMessage*, int);
    int Request(int type, const RZStr2* s2, HTTPSrc* p3, char b4, Item* items, unsigned n, int p7);
};
#pragma code_seg(".text$0081CDA0")

int HTTPOwner::Request(int type, const RZStr2* s2, HTTPSrc* p3, char b4, Item* items, unsigned n, int p7)
{
    int result = 0;
    HTTPMessage* m;
    if (type != 8 && type != 9 && type != 10)
    {
        m = new HTTPMessage;
        m->ref++;
        {
            RZStr2 t(HTTPTypeName(type));
            m->s8.Assign(&t);
        }
        m->s1c.Assign(s2);
        if (type == 5)
        {
            if (p3)
            {
                m->v68.assign(&p3->m4);
                m->m64 = b4;
            }
            else
            {
                m->Abort();
                return 0;
            }
        }
        for (unsigned i = 0; i < n; ++i)
            m->items.push_back(items[i]);
        result = Send(m, p7);
        if (m->ref > 1)
        {
            m->ref--;
        }
        else
        {
            m->Delete(1);
        }
    }
    return result;
}


// x: wave21-c; model claude-opus-5-5
// fixes-bug: best draft calls m->Abort() unconditionally after the release (and on uninitialised m for types 8-10); original only aborts on the type 5 / null src failure path
// improves: 0081CDA0
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0081CDA0
// cleaner: real std::vector<Item> push_back loop instead of hand-rolled insert_overflow
