//@@block 00516530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
extern float g_b227cc;
extern float g_b09a14;
struct C2Vec { float x, y, z; __forceinline C2Vec() { x = g_b227cc; y = g_b227cc; z = g_b227cc; } };
struct C2P { float x, y, z; };
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct C2Obj { V4 V4 virtual void GetPos(C2Vec* p); };
struct C2Attr {
    V4 V1 virtual int GetType(); V1 V1 virtual void Update(); V1 virtual bool IsActive();
    virtual void Pos2(C2Vec* p); virtual bool HasFlag(int f); V4 V4 V1 virtual void Pos3(C2Vec* p);
    virtual bool Check(C2Vec* p, int* id); V4 V4 V1 virtual bool IsOff();
    bool TestAutomataFilter(C2Obj* o);
    float GetCurrentStrength(void* p, int id);
};
struct C2Node { C2Node* next; C2Node* prev; C2Attr* item; };
struct C2List { C2Node* head; };
struct C2Grid { C2List* GetTractByWorldPos(float x, float z); };
struct C2Ctl {
    char p0[0x1c]; C2Grid grid; char p1d[0x34 - 0x1d]; char f34[0x55 - 0x34]; char b55;
    C2Attr* Find(C2Obj* o, C2P* out, int* outId, float* outS);
};
#pragma code_seg(".text$00516530")
C2Attr* C2Ctl::Find(C2Obj* o, C2P* out, int* outId, float* outS)
{
    C2Attr* best = 0;
    if (b55 != 0 && o != 0)
    {
        C2Vec b;
        C2Vec a;
        float bestS = 0.0f;
        o->GetPos(&b);
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        C2List* l = grid.GetTractByWorldPos(b.x, b.z);
        for (C2Node* n = l->head->next; n != l->head; n = n->next)
        {
            C2Attr* at = n->item;
            int id;
            if (at->IsActive() && !at->IsOff() && at->GetType() == 0x6a1628ba &&
                at->Check(&b, &id) && at->TestAutomataFilter(o))
            {
                float s = at->GetCurrentStrength(f34, id);
                at->Update();
                if (at->HasFlag(0x10))
                {
                    at->Pos3(&a);
                }
                else
                {
                    at->Pos2(&a);
                }
                V3 d(a.x - b.x, 0.0f, a.z - b.z);
                float inv = g_b09a14 / (float)sqrt(d.x * d.x + (d.y * d.y + d.z * d.z));
                a.x = d.x * inv;
                a.y = d.y * inv;
                a.z = d.z * inv;
                C2P t;
                t.x = a.x * s; t.y = a.y * s; t.z = a.z * s;
                out->x += t.x;
                out->y += t.y;
                out->z += t.z;
                float as = (float)fabs(s);
                if (as > bestS)
                {
                    best = at;
                    *outS = s;
                    *outId = id;
                    bestS = as;
                }
            }
        }
    }
    return best;
}
#pragma code_seg()
// submitted: noratheexplora
