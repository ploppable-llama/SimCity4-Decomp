#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_b227e0;
struct CsV3 {
    float x, y, z;
    __forceinline CsV3() { x = g_b227e0; y = g_b227e0; z = g_b227e0; }
};
struct CsOwner { char pad[0x28]; void *id; };
struct CsOcc {
    V4 V1 V1 V1 virtual void GetPos(CsV3 *);
    V16 V16 V16 virtual CsOwner *GetOwner(); V1 V1 virtual int GetType();
};
struct CsNode { CsNode *next; CsOcc *val; };
void CsFree(void *);
struct CsSet;
struct CsIt {
    CsNode *cur; CsSet *ht;
    CsNode *SkipToNext();
};
struct CsSet {
    int hash;
    CsNode **vb, **ve, **vc;
    int num;
    __forceinline CsSet(int n) : vb(0), ve(0), vc(0), num(0) { Init(n); }
    __forceinline ~CsSet() { Clear(); if (vb) CsFree(vb); }
    void Init(int n);
    void Clear();
    CsIt Begin();
};
struct CsAuto {
    V4 V1 V1 V1 virtual void GetPos(CsV3 *);
};
struct CsSrc {
    V16 V1 V1 virtual int Kind(); V1 virtual float Radius(); virtual float Limit();
};
struct CsMgr { V16 V16 V1 virtual void Done(CsSet *); };
extern CsMgr *g_csMgr;
float CsDist2(CsV3 *, CsV3 *);
struct CsSituation {
    char pad[0x9f4]; CsSrc *src; char p2[0xa48 - 0x9f8]; int status; CsAuto *automaton;
    char p3[0xa80 - 0xa50]; float timer;
    char Collect(int kind, CsSet *s);
    void Finish(int status);
    int Run(float dt);
};
// @place 0052BD30 ?Run@CsSituation@@QAEHM@Z
int CsSituation::Run(float dt)
{
    int st = status;
    if (src && automaton) {
        CsV3 pos;
        automaton->GetPos(&pos);
        CsSet set(100);
        Collect(src->Kind(), &set);
        float r = src->Radius();
        float r2 = r * r;
        CsV3 p;
        CsIt b = set.Begin();
        CsIt it = b;
        CsNode *n = it.cur;
        while (n) {
            CsOcc *o = n->val;
            if (o->GetType() == 0x34) {
              CsOwner *ow = o->GetOwner();
              if (ow->id == automaton) {
                o->GetPos(&p);
                p.y = pos.y;
                if (CsDist2(&p, &pos) <= r2) {
                    timer += dt;
                    dt = timer * 0.001f;
                    if (src->Limit() <= dt)
                        st = 2;
                    goto done;
                }
              }
            }
            n = n->next;
            if (!n)
                n = it.SkipToNext();
            it.cur = n;
        }
        timer = 0;
done:
        g_csMgr->Done(&set);
    }
    Finish(st);
    return st;
}
// submitted: draft2-a; model claude-opus-5-5
// improves: 0052BD30

// submitted: noratheexplora; model claude-opus-5-5
// improves: 0052BD30
