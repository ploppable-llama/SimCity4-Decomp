//@@block 005620E0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct AE_V3 { float x, y, z; };
struct AE_Z3 { int x, y, z; __forceinline AE_Z3() { x = 0; y = 0; z = 0; } };
struct AE_Alloc { V1 V1 V1 virtual void* Alloc(unsigned n); virtual void Free(void* p); };
struct AE_Fw { V4 V1 virtual bool GetSvc(unsigned a, unsigned b, void* pp); };
AE_Fw* AE_RZGetFramework();
struct AE_Hold { AE_Alloc* p; void Done(); };
extern AE_Alloc* g_b207e4;
__forceinline AE_Alloc* AE_GetAlloc()
{
    if (!g_b207e4) {
        AE_Hold h; h.p = 0;
        AE_Fw* fw = AE_RZGetFramework();
        if (fw) fw->GetSvc(0x3ae4bea3, 0x3ae4beab, &h);
        g_b207e4 = h.p;
        h.Done();
    }
    return g_b207e4;
}
struct AE_Occ;
struct AE_Node { AE_Node* next; AE_Node* prev; AE_Occ* val; };
struct AE_List { AE_Node* head; void Clear(); };
struct AE_Occ { virtual bool QI(unsigned id, void* pp); V1 virtual void Release(); V4 V1 V1 V1 virtual void GetBBox(float* mn, float* mx); };
struct AE_OM { V16 V16 V4 V1 virtual bool GetInBox(AE_List* l, float* mn, float* mx, unsigned type, int f); V4 V4 V1 V1 virtual void ReleaseList(AE_List* l); };
extern AE_OM* g_b43d0c;
extern float g_b22978;
struct AE_Self;
struct AE_Veh {
    V4 V4 V4 V1 V1 V1 virtual void GetVel(AE_V3* v);
    V4 V4 V4 V1 V1 V1 virtual bool Chk(int f);
    V4 V1 V1 virtual float Speed();
    V16 V4 V4 V1 V1 virtual void Push(AE_Self* s, AE_V3* p);
};
struct AE_OBB {
    char v; char p1[3]; float cx, cy, ex, ey; char p14[8]; float rc, rs;
    void Set(void* o, AE_Z3 off, float sc);
    bool Intersects(const AE_OBB* o);
};
struct AE_Snd { V4 V1 virtual void A(int); virtual void B(int); };
AE_Snd* AE_AEMS();
bool __cdecl AE_BBI(const float* amn, const float* amx, const float* bmn, const float* bmx, float* omn, float* omx);
struct AE_Tw { float GetCurrent(); };
struct AE_Self {
    V16 V16 V16 V4 V4 V1 virtual int Snd(int f);
    V4 V4 V4 V1 V1 V1 virtual bool Chk(AE_Veh* v);
    char p4[0x58 - 4]; AE_V3 vel; char p64[0x1a0 - 0x64]; AE_Tw tw;
    char Collide(AE_V3* outDiff, float* outRatio);
};
#ifndef GEN_HELPER_GV3
#define GEN_HELPER_GV3
struct GV3 {
    float x, y, z;
    __forceinline GV3(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    __forceinline void Set(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
    static __forceinline void* operator new(unsigned int, void* p) { return p; }
    static __forceinline void operator delete(void*, void*) {}
};
#endif
#pragma code_seg(".text$005620E0")
char AE_Self::Collide(AE_V3* outDiff, float* outRatio)
{
    char count;
    count = 0;
    AE_OM* om = g_b43d0c;
    AE_List lst;
    lst.head = 0;
    AE_Node* hd = (AE_Node*)AE_GetAlloc()->Alloc(12);
    hd->next = hd;
    lst.head = hd;
    hd->prev = hd;
    AE_V3 mid;
    new ((void*)&(mid.x)) GV3(*(const float*)&(g_b22978), *(const float*)&(g_b22978), *(const float*)&(g_b22978));
    AE_V3 v;
    v.x = vel.x; v.y = vel.y; v.z = vel.z;
    AE_Veh* p = 0;
    float spd = tw.GetCurrent();
    float l2 = v.y * v.y + v.z * v.z + v.x * v.x;
    if (l2 > 0.0f)
    {
        l2 = spd / (float)sqrt(l2);
        v.x = v.x * l2;
        v.y = v.y * l2;
        v.z = v.z * l2;
    }
    AE_Occ* me = (AE_Occ*)((char*)this + 4);
    float amn[3], amx[3], qmn[3], qmx[3];
    me->GetBBox(amn, amx);
    {
        int i = 0;
        unsigned k = 3;
        do
        {
            qmn[i] = amn[i] - 24.0f;
            qmx[i] = amx[i] + 24.0f;
            i++;
        }
        while (--k);
    }
    if (om->GetInBox(&lst, qmn, qmx, 0xc7cc75f1, 5))
    {
        float best = -3.4028235e38f;
        AE_Node* head = lst.head;
        if (head->next != head)
        {
            AE_OBB mb;
            mb.Set(this, AE_Z3(), 1.0f);
            float myArea = mb.ex * mb.ey * 4.0f;
            for (AE_Node* n = head->next; n != head; n = n->next)
            {
                {
                    AE_Occ* o = n->val;
                    if (o == me)
                    {
                        continue;
                    }
                    o->GetBBox(qmn, qmx);
                    float omn[3], omx[3];
                    if (!AE_BBI(amn, amx, qmn, qmx, omn, omx))
                    {
                        continue;
                    }
                    if (!((float)fabs(omx[0] - omn[0]) > 1.0f || (float)fabs(omx[2] - omn[2]) > 1.0f))
                    {
                        continue;
                    }
                    if (o->QI(0xa9b40f05, &p) == 0)
                    {
                        continue;
                    }
                    if (!p->Chk(1))
                    {
                        AE_OBB ob;
                        ob.Set(p, AE_Z3(), 1.0f);
                        if (Chk(p) && mb.Intersects(&ob))
                        {
                            count++;
                            float oArea = ob.ex * ob.ey * 4.0f;
                            AE_V3 ov;
                            new ((void*)&(ov.x)) GV3(*(const float*)&(g_b22978), *(const float*)&(g_b22978), *(const float*)&(g_b22978));
                            p->GetVel(&ov);
                            float sp = p->Speed();
                            float ol = ov.x * ov.x + ov.y * ov.y + ov.z * ov.z;
                            if (ol > 0.0f)
                            {
                                float s = sp / (float)sqrt(ol);
                                ov.x = s * ov.x;
                                ov.z = ov.z * s;
                                ov.y = ov.y * s;
                            }
                            ov.x = ov.x - v.x;
                            ov.y = ov.y - v.y;
                            float ratio;
                            ratio = oArea / myArea;
                            ov.z = ov.z - v.z;
                            double a_86 = ov.x * ov.x + ov.y * ov.y + ov.z * ov.z;
                            float dist = (float)sqrt(a_86);
                            if (dist > best || ratio >= 2.0f)
                            {
                                *outDiff = ov;
                                *outRatio = ratio;
                                best = dist;
                            }
                            if (ratio < 2.0f)
                            {
                                mid.x = (omx[0] - omn[0]) * 0.5f + omn[0];
                                mid.y = (omx[1] - omn[1]) * 0.5f + omn[1];
                                mid.z = (omx[2] - omn[2]) * 0.5f + omn[2];
                                p->Push(this, &mid);
                            }
                            if (Snd(0x10))
                            {
                                AE_AEMS()->B(7);
                                AE_AEMS()->A(7);
                            }
                        }
                    }
                    o->Release();
                }
            }
        }
        om->ReleaseList(&lst);
    }
    lst.Clear();
    outDiff = (AE_V3*)(lst.head);
    AE_GetAlloc()->Free(outDiff);
    return count;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: continue in the do-while skipped n = n->next (loop never advanced); wrong precedence in a > 1 || b > 1 == 0; self Chk() is vtable slot 73 (+0x124), not 71
// improves: 005620E0
