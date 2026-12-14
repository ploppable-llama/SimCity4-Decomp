//@@block 0048B1A0
#include <hash_map>
#include <hash_set>
#include <map>
#include <vector>
#include <algorithm>
struct Ob_0048B1A0 { virtual void s0(); virtual void AddRef(); virtual void Release(); void Touch(); };
struct Filter_0048B1A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Accept(Ob_0048B1A0 *o); };
struct ObHash_0048B1A0 { size_t operator()(Ob_0048B1A0 *p) const { return (size_t)p; } };
typedef std::hash_set<Ob_0048B1A0 *, ObHash_0048B1A0> ObSet_0048B1A0;
typedef std::vector<Ob_0048B1A0 *> ObVec_0048B1A0;
typedef std::hash_map<unsigned long, Ob_0048B1A0 *> ObMap_0048B1A0;
extern ObMap_0048B1A0 g_objs_0048B1A0;
struct SetIns_0048B1A0 { void InsRange(Ob_0048B1A0 **f, Ob_0048B1A0 **l, const std::forward_iterator_tag &); };
struct Mgr_0048B1A0 {
    char p[0x20];
    std::map<Filter_0048B1A0 *, ObVec_0048B1A0 *> cache;
    int Collect(ObSet_0048B1A0 *out, Filter_0048B1A0 *f);
};
#pragma code_seg(".text$0048B1A0")
int Mgr_0048B1A0::Collect(ObSet_0048B1A0 *out, Filter_0048B1A0 *f)
{
    if (f)
    {
        std::map<Filter_0048B1A0 *, ObVec_0048B1A0 *>::iterator it = cache.find(f);
        if (it != cache.end())
        {
            if (!it->second)
            {
                ObVec_0048B1A0 v;
                for (ObMap_0048B1A0::iterator i = g_objs_0048B1A0.begin(); i != g_objs_0048B1A0.end(); ++i)
                {
                    Ob_0048B1A0 *o = i->second;
                    if (f->Accept(o))
                        v.push_back(o);
                }
                std::sort(v.begin(), v.end());
                it->second = new ObVec_0048B1A0(v);
            }
            ObVec_0048B1A0 *held = it->second;
            ObVec_0048B1A0::iterator e = held->end();
            for (ObVec_0048B1A0::iterator p = held->begin(); p != e; ++p)
                (*p)->Touch();
            ((SetIns_0048B1A0 *)out)->InsRange(held->begin(), held->end(), std::forward_iterator_tag());
            return held->size();
        }
    }
    int count = 0;
    for (ObMap_0048B1A0::iterator i = g_objs_0048B1A0.begin(); i != g_objs_0048B1A0.end(); ++i)
    {
        Ob_0048B1A0 *o = i->second;
        if (!f || f->Accept(o))
        {
            o->AddRef();
            out->insert(o);
            ++count;
        }
    }
    return count;
}
#pragma code_seg()
// submitted: noratheexplora
