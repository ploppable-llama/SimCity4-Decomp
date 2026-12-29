//@@block 004B0840
#include <list>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_004B0840 { T v; W_prmw_004B0840() {} W_prmw_004B0840(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004B0840 &operator=(T x) { v = x; return *this; } };
struct IUnk_4B_004B0840 { virtual void QI_004B0840(); virtual void AddRef(); virtual void Release(); };
struct E_4B_004B0840 { bool f; char pad_0xad[0x13]; };
struct Val_4B_004B0840 { int a; E_4B_004B0840 e[4]; char pad_0xad[0xc]; std::list<IUnk_4B_004B0840*> l; W_prmw_004B0840<bool> dirty; };
struct Obj_4B_004B0840 { unsigned id; char pad_0xad[0x50]; Obj_4B_004B0840* next; };
typedef std::hash_map<unsigned, Val_4B_004B0840> HM_4B_004B0840;
struct Own_4B_004B0840 {
    V4 V4 V4 V1 V1 virtual Obj_4B_004B0840* GetObjs_004B0840(int, int);
    char pad_0xad[0x24];
    HM_4B_004B0840 m;
    void UnmarkTrainInCell(IUnk_4B_004B0840* p, int a, int b);
    void FUN_004ae850_004B0840(unsigned key, Val_4B_004B0840* v, int z);
};
#pragma code_seg(".text$004B0840")
void Own_4B_004B0840::UnmarkTrainInCell(IUnk_4B_004B0840* p, int a, int b)
{
    Obj_4B_004B0840* o = GetObjs_004B0840(a, b);
    if (!o) return;
    HM_4B_004B0840::iterator it;
    do
    {
        it = m.find(o->id);
        if (it != m.end())
        {
            Val_4B_004B0840& v = (*it).second;
            std::list<IUnk_4B_004B0840*>& l = v.l;
            std::list<IUnk_4B_004B0840*>::iterator li = std::find(l.begin(), l.end(), p);
            if (li != l.end())
            {
                l.erase(li);
                p->Release();
            }
            if (v.l.empty())
            {
                for (int i = 0; i < 4; i++)
                {
                    if (!v.e[i].f)
                        v.dirty = true;
                    v.e[i].f = true;
                }
                if (v.dirty)
                    FUN_004ae850_004B0840((*it).first, &v, 0);
            }
        }
        o = o->next;
    } while (o);
}
#pragma code_seg()
