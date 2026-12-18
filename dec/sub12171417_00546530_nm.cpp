//@@block 00546530
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct K3Vec { float x, y, z;
    K3Vec& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    K3Vec& operator+=(const K3Vec& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct K3Unk { virtual int QI(unsigned int id, void* out); };
struct K3Ldr { V1 V1 virtual void Release(); V4 virtual void GetPos(K3Vec* p); };
struct K3Obj { V4 V1 V1 virtual K3Unk* Get(); };
struct K3Item { int f0; long type; K3Obj* obj; };
struct K3Grid { V4 V4 V4 V1 V1 virtual int* Cell(int x, int z); };
struct K3Sim { V16 V16 V1 V1 V1 V4 V1 virtual K3Grid* GetGrid(); };
struct K3Rng { double Range(double lo, double hi); };
extern K3Rng g_b21d78;
extern K3Sim* g_b43cec;
extern float g_b228dc;
extern float g_b0a00c;
struct K3Tw {
    float cur; unsigned int id; int a; int b;
    float GetCurrent();
    void Set(unsigned int n) { if (id != n) { cur = GetCurrent(); id = n; a = 0; b = 0; } }
};
struct K3Ped {
    V1 V1 V1 V4 V4 V1 V1 virtual void Stop(int); V64 V16 V4 V4 V1 V1 V1 virtual void Tick2();
    char p4[0x40 - 4]; float px, py, pz; char p4c[0x58 - 0x4c]; float vx, vy, vz; char p64[0xb0 - 0x64];
    K3Ldr* ldr; K3Item** ib; K3Item** ie; char pbc[0x1a0 - 0xbc]; K3Tw tw; char p1b0[0x258 - 0x1b0]; char riot;
    bool Move(K3Vec* d, float dt);
    bool Tick(float dt);
};
#pragma code_seg(".text$00546530")
bool K3Ped::Tick(float dt)
{
    float inv = 0.0f;
    if (!ldr)
    {
        for (int i = (int)(ie - ib) - 1; i >= 0; i--)
        {
            K3Item *it = ib[i];
            if (it->type == 9 && it->obj)
            {
                K3Unk *u = it->obj->Get();
                if (u)
                {
                    if (ldr)
                    {
                        K3Ldr *o = ldr;
                        ldr = 0;
                        o->Release();
                    }
                    u->QI(0xa9b40f05, &ldr);
                    break;
                }
            }
        }
        if (!ldr)
            goto done;
    }
    {
        int *cell = g_b43cec->GetGrid()->Cell((int)(px * 0.0625f), (int)(pz * 0.0625f));
        if (cell == 0)
        {
            Stop(0);
            return false;
        }
        if (*cell == 0)
        {
            Stop(0);
            return false;
        }
        K3Vec d;
        d.x = vx;
        d.y = vy;
        d.z = vz;
        if (riot)
        {
            d.y = 0.0f;
            d.x = (float)g_b21d78.Range(-1.0, 1.0);
            d.z = (float)g_b21d78.Range(-1.0, 1.0);
        }
        else
        {
            K3Vec p;
            p.x = -vz;
            p.y = 0.0f;
            p.z = vx;
            float r = (float)g_b21d78.Range(-0.6, 0.6);
            float l2 = p.z * p.z + p.x * p.x;
            if (l2 > 0.0f)
            {
                float s = r / (float)sqrt(l2);
                p.x = p.x * s;
                p.y = p.y * s;
                p.z = p.z * s;
            }
            d.x = p.x + d.x;
            d.y = p.y + d.y;
            d.z = p.z + d.z;
        }
        K3Vec t;
        t.x = g_b228dc;
        t.y = g_b228dc;
        t.z = g_b228dc;
        ldr->GetPos(&t);
        t.x = t.x - px;
        t.y = 0.0f;
        t.z = t.z - pz;
        if ((float)sqrt(t.z * t.z + t.x * t.x) > 10.0f)
        {
            float s = g_b0a00c * 0.015625f;
            t.x = t.x * s;
            t.y = t.y * s;
            t.z = t.z * s;
            d.x = t.x + d.x;
            d.y = t.y + d.y;
            d.z = t.z + d.z;
        }
        inv = g_b0a00c / (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
        d.x = d.x * inv;
        d.y = d.y * inv;
        d.z = d.z * inv;
        tw.Set(0x3b360b61);
        Move(&d, dt);
    }
done:
    Tick2();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00546530
