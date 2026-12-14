//@@block 006537E0
#include <math.h>
#pragma intrinsic(sqrt)
#include <string.h>
typedef unsigned int uint;
struct V3_6537 {
    float x, y, z;
    V3_6537() {}
    V3_6537(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_6537 operator-(const V3_6537& o) const { return V3_6537(x - o.x, y - o.y, z - o.z); }
    float Len() const { return (float)sqrt(x * x + (y * y + z * z)); }
};
struct Path_6537 { V3_6537* b; V3_6537* e; V3_6537* c; float len; };
struct Node_6537 { Node_6537* next; int key; Path_6537 val; };
struct HT_6537;
struct It_6537 {
    Node_6537* cur; HT_6537* ht;
    It_6537& operator++();
};
struct HT_6537 {
    char hf[4];
    Node_6537** bb; Node_6537** be; Node_6537** bc;
    uint size;
    It_6537 begin();
    uint bkt(int key) const { return (uint)key % (uint)(be - bb); }
};
__forceinline It_6537& It_6537::operator++()
{
    Node_6537* n = cur->next;
    if (n)
        cur = n;
    else
    {
        uint b = ht->bkt(cur->key);
        uint sz = (uint)(ht->be - ht->bb);
        Node_6537* i = 0;
        while (i == 0 && ++b < sz)
            i = ht->bb[b];
        cur = i;
    }
    return *this;
}
struct Key_6537 { uint t, g, i; };
class PathSet_6537 {
public:
    virtual void S00(); virtual void S01(); virtual void Release();
    virtual void S03(); virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11(); virtual void S12();
    virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17();
    virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22();
    virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26();
    virtual void Attach(void* occ);             // 0x6c
    virtual void S28(); virtual void S29();
    virtual HT_6537* GetPaths();                 // 0x78
    virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35();
    virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void Detach(void* occ);             // 0xa0
};
class Res_6537 {
public:
    virtual void S00(); virtual void S01(); virtual void Release();
    virtual void S03(); virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11(); virtual void S12();
    virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16();
    virtual void Set(int v);                    // 0x44
    virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22();
    virtual void S23(); virtual void S24();
    virtual PathSet_6537* Make(void* occ);      // 0x64
};
class RM_6537 {
public:
    virtual void S00(); virtual void S01(); virtual void S02();
    virtual void Get(Key_6537* key, uint iid, Res_6537** out, int a, int b);
};
extern RM_6537* g_resMan_6537;
extern float g_noHeight_6537;
class SubwayOcc_6537 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual uint GetType();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual float GetHeight(float x, float z);
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void SetFlag86(int v);
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void Update106();
    char pad4[0x13c];
    PathSet_6537* paths;    // 0x140
    uint m144[8];           // 0x144
    uint m164;              // 0x164
    char pad168[0xfa];
    bool b262;              // 0x262
    PathSet_6537* GetPathInfo();
};
#pragma code_seg(".text$006537E0")
PathSet_6537* SubwayOcc_6537::GetPathInfo()
{
    if (!paths)
    {
        if (!b262)
            SetFlag86(0);
        Update106();
        Res_6537* res = 0;
        Key_6537 k;
        k.i = GetType() | 0x6000000;
        k.t = 0x296678f7;
        k.g = 0xa966883f;
        if (m164)
            k.i = m164;
        g_resMan_6537->Get(&k, 0xa9667793, &res, 0, 0);
        if (res)
        {
            res->Set(0);
            PathSet_6537* p = res->Make(this);
            res->Release();
            if (p)
            {
                It_6537 it;
                it = p->GetPaths()->begin();
                while (it.cur)
                {
                    Node_6537* n = it.cur;
                    n->val.len = 0.0f;
                    V3_6537 prev(g_noHeight_6537, g_noHeight_6537, g_noHeight_6537);
                    for (V3_6537* pt = n->val.b; pt != n->val.e; ++pt)
                    {
                        pt->y = GetHeight(pt->x, pt->z);
                        if (pt != n->val.b)
                            n->val.len += (*pt - prev).Len();
                        prev = *pt;
                    }
                    ++it;
                }
                paths = p;
            }
        }
        if (paths)
        {
            paths->Detach(this);
            memset(m144, 0, sizeof(m144));
            paths->Attach(this);
        }
    }
    return paths;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls vtable slot 31 for the path map instead of 30 and leaves out the slot 40/27 detach/attach calls (dead code after return), relies on volatile; clean rewrite with a hash_map<int,Path> iterator (STLport 4.x _M_skip_to_next), V3 operator- and Len()
// improves: 006537E0
