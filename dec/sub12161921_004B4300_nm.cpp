#include <hash_map>
#include <vector>
#include <list>
//@@block 004B4300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
struct Pt785 { int x, y; int pad[2]; };
struct Loc785 { V4 V4 V1 V1 V1 virtual void GetXY(Pt785 *); };
struct Net785 { V4 V4 V4 V1 virtual char S13(int); };
struct Obj785 {
    V1 virtual void AddRef();
    V16 V16 V4 V4 V4 V1 V1
    virtual Loc785 *S48();
    virtual Net785 *S49();
};
struct Val785 {
    char a[0x44];
    std::vector<int> v;
    std::list<int> l;
    Val785() {}
    Val785(const Val785 &);
};
struct PtrHash785 { size_t operator()(Obj785 *p) const { return (size_t)p; } };
typedef std::hash_map<Obj785 *, Val785, PtrHash785> HT785;
struct Item785 { Obj785 *key; char pad[0x50]; Item785 *next; };
extern const short DAT_00a8fdc4[];
struct Map785 {
    V4 V4 V4 V1 V1
    virtual Item785 *S14(int, int);
    char pad[0x28 - 4];
    HT785 ht;
    void Init(Obj785 *, HT785::iterator);
    void F(Obj785 *o);
};
#pragma code_seg(".text$004B4300")
void Map785::F(Obj785 *o)
{
    if (o)
    {
        Pt785 pt;
        Net785 *n = o->S49();
        if (n && (n->S13(1) || n->S13(3)))
        {
            std::pair<HT785::iterator, bool> r = ht.insert(HT785::value_type(o, Val785()));
            if (r.second)
            {
                o->AddRef();
                Init(o, r.first);
            }
        }
        o->S48()->GetXY(&pt);
        const short *s = DAT_00a8fdc4;
        for (int c = 4; c; --c, s += 2)
        {
            for (Item785 *it = S14(s[0] + pt.x, s[1] + pt.y); it; it = it->next)
            {
                HT785::iterator fi = ht.find(it->key);
                if (fi != ht.end())
                    Init(it->key, fi);
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004B4300
