#include <new>
#include <list>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Deal_004A8EC0 { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); V1 virtual void GetA(int *, int *); V1 virtual void GetB(int *, int *); };
template <class T> struct AutoRef_004A8EC0 {
    T *p;
    AutoRef_004A8EC0(T *x) : p(x) { p->AddRef(); }
    AutoRef_004A8EC0(const AutoRef_004A8EC0 &o) : p(o.p) { p->AddRef(); }
    ~AutoRef_004A8EC0() { p->Release(); }
    T *operator->() const { return p; }
};
typedef std::list<AutoRef_004A8EC0<Deal_004A8EC0> > DealListBase_004A8EC0;
struct DealList_004A8EC0 : DealListBase_004A8EC0 {
    _Node *AllocNode(int n, int hint); // 0x00420FD0
    iterator Erase(iterator pos); // 0x004216E0
    __forceinline void PushBack(const value_type &x)
    {
        _STL::_List_node_base *pos = this->_M_node._M_data;
        _Node *tmp = AllocNode(1, 0);
        new (&tmp->_M_data) value_type(x);
        _STL::_List_node_base *prev = pos->_M_prev;
        tmp->_M_next = pos;
        tmp->_M_prev = prev;
        prev->_M_next = tmp;
        pos->_M_prev = tmp;
    }
};
typedef std::vector<DealList_004A8EC0::iterator> ItVecBase_004A8EC0;
struct ItVec_004A8EC0 : ItVecBase_004A8EC0 {
    __forceinline void PushBack(const value_type &x)
    {
        if (this->_M_finish != this->_M_end_of_storage._M_data) {
            _STL::_Construct(this->_M_finish, x);
            ++this->_M_finish;
        } else
            _M_insert_overflow(this->_M_finish, x, _STL::__false_type(), 1UL, true);
    }
};
struct Grid_004A8EC0 { V4 V4 V1 V1 V1 virtual void **Lookup(int, int); };
struct RCM_004A8EC0 { V16 V16 V1 V1 V1 virtual Grid_004A8EC0 *GetGrid(); virtual void *GetCurrentCity(); };
extern void *DAT_00b43cec;
extern void *DAT_00b43d8c;
extern RCM_004A8EC0 *DAT_00b43c94;
struct RegCity_004A8EC0 {
    void ExtractLocalDeals(DealList_004A8EC0 *deals, DealList_004A8EC0 *out, bool keep);
};
#pragma code_seg(".text$004A8EC0")
void RegCity_004A8EC0::ExtractLocalDeals(DealList_004A8EC0 *deals, DealList_004A8EC0 *out, bool keep)
{
    if (DAT_00b43cec && DAT_00b43d8c)
    {
        Grid_004A8EC0 *grid = DAT_00b43c94->GetGrid();
        void *cur = DAT_00b43c94->GetCurrentCity();
        DealList_004A8EC0::iterator it = deals->begin();
        ItVec_004A8EC0 v;
        for (; it != deals->end(); ++it)
        {
            Deal_004A8EC0 *d = (*it).p;
            int x, z;
            d->GetA(&x, &z);
            void **c1 = grid->Lookup(x, z);
            d->GetB(&x, &z);
            void **c2 = grid->Lookup(x, z);
            if (c1 && c2)
            {
                if (this != cur)
                {
                    if (!((*c1 == cur && *c2 == this) || (*c1 == this && *c2 == cur)))
                        continue;
                }
                else
                {
                    if (*c1 != cur && *c2 != cur)
                        continue;
                }
                out->PushBack(AutoRef_004A8EC0<Deal_004A8EC0>(d));
                if (keep)
                    v.PushBack(it);
            }
            else
            {
                v.PushBack(it);
            }
        }
        while (v.begin() != v.end())
        {
            deals->Erase(v.back());
            v.pop_back();
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004A8EC0
