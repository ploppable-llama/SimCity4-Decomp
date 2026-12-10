//@@block 004FC7B0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct G995i_V3 { float x, y, z; };
struct G995i_Vec { G995i_V3* first; G995i_V3* last; G995i_V3* end; void Fill(unsigned n, const G995i_V3& v); };
struct G995i_Tag { G995i_Tag() {} };
G995i_V3* __cdecl G995i_506280(G995i_V3* a, G995i_V3* b, G995i_V3* c, const G995i_Tag &d, int e);
struct G995i_Item { G995i_V3 pos; unsigned char idx; };
struct G995i_Mgr { V4 V1 virtual int Get(const G995i_Item& k); };
extern G995i_Mgr* g995i_mgr;
extern G995i_V3 g995i_def;
struct G995i_Node { G995i_Node* next; G995i_Node* prev; G995i_Item item; };
struct G995i_X { char pad[0xa94]; G995i_Node *list; void Apply(const G995i_Item& key, G995i_Vec* v); };
#pragma code_seg(".text$004FC7B0")
void G995i_X::Apply(const G995i_Item& key, G995i_Vec* v)
{
    v->last = G995i_506280(v->last, v->last, v->first, G995i_Tag(), 0);
    int id = g995i_mgr->Get(key);
    if (id)
    {
        for (G995i_Node* n = list->next; n != list; n = n->next)
        {
            const G995i_Item &it = n->item;
            if (id == g995i_mgr->Get(it))
            {
                unsigned idx = it.idx * 2;
                if ((unsigned)(v->last - v->first) < idx)
                    v->Fill(idx, g995i_def);
                idx -= 2;
                G995i_V3* e = &v->first[idx];
                if (!((float)fabs(e->x - g995i_def.x) < 0.0001f && (float)fabs(e->y - g995i_def.y) < 0.0001f && (float)fabs(e->z - g995i_def.z) < 0.0001f))
                    idx++;
                v->first[idx] = it.pos;
            }
        }
    }
}
#pragma code_seg()




// submitted: noratheexplora; model claude-opus-5-5
// improves: 004FC7B0
