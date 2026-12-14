//@@block 00585520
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
struct V3_855 { float x, y, z; int _pad_prm[1]; };
struct Ter_855 {
    V4 V1 V1 virtual float CellW(); virtual int NX(); virtual int NZ();
    V4 virtual float Alt(float x, float z);
    V4 V4  V4 V1 virtual void Normal(float x, float z, V3_855* n);
};
extern Ter_855* DAT_00b43cf8;
extern float DAT_00b22c34;
extern float DAT_00b0a220;
extern const float DAT_00a9eec4;
struct Part_855 { float x, z, vx, vz, h, vh; char p0[0x10]; float f28; char p1[0xf]; char b3c; char p2[3]; float f40, f44; char p3[0x24]; float f6c, f70; };
struct Xf_855 { unsigned char ver, flags; short pad; float m[9]; float tx, ty, tz; float s; };
struct Node_855 { Node_855* next; Node_855* prev; Part_855* p; int f0c; int f10; int sx; int sz; int f1c; Xf_855 xf; };
struct Sim_855 { void RemoveDeadObjects(); void AdvanceTime(int); void RemoveObject(Part_855* p); };
struct PS_855 {
    char p0[0x10]; Node_855* head; char p1[0x28 - 0x14]; float f28; char p2[0x34 - 0x2c]; Sim_855 sim;
    void ActivateSectors(int x, char z, int c); void DeactivateSectors(int x, int z, int c);
    void Tick(unsigned int us);
};
__forceinline int FF_855(float f) { float t = (f - 0.5f) + 12582912.0f; int i = *(int*)&t - 0x4B400000; int j = i + 1; if (f == (float)j) i = j; return i; }
__forceinline const float& Min_855(const float& a, const float& b) { return b < a ? b : a; }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00585520")
void PS_855::Tick(unsigned int us)
{
    float d;
    float dt = (float)us * 1e-06f;
    Ter_855* t = DAT_00b43cf8;
    float mxX = (float)t->NX() * t->CellW();
    float mxZ = (float)t->NZ() * t->CellW();
    if (dt > 0.1f)
    {
        dt = 0.1f;
    }
    sim.RemoveDeadObjects();
    float rem = dt;
    while (rem > 0.0f)
    {
        float step = Min_855(rem, DAT_00a9eec4);
        Node_855* head = this->head;
        sim.AdvanceTime(step);
        us = (unsigned int)(head);
        for (Node_855* n = head->next; n != head; n = n->next)
        {
            Part_855* p = n->p;
            if (!p)
            {
                continue;
            }
            float q[2];
            q[0] = p->x;
            q[1] = p->z;
            if (q[0] <= 0.0f || q[0] >= mxX || q[1] <= 0.0f || q[1] >= mxZ)
            {
                sim.RemoveObject(p);
                n->p = 0;
            }
            else
            {
                V3_855 nr;
                nr.y = DAT_00b22c34;
                nr.z = DAT_00b22c34;
                nr.x = DAT_00b22c34;
                float a_231 = q[1];
                t->Normal(q[0], a_231, &nr);
                float alt = t->Alt(q[0], q[1]) + p->f28;
                if (alt > p->h)
                {
                    p->h = alt;
                }
                p->vh = p->vh - step * 9.8f;
                V3_855 vel;
                vel.z = p->vz;
                vel.x = p->vx;
                p->b3c = 0;
                vel.y = p->vh;
                if ((float)fabs(n->p->h - alt) < 0.1f)
                {
                    d = vel.x * nr.x + vel.z * nr.z + vel.y * nr.y;
                    if (d < 0.0f)
                    {
                        V3_855 ng;
                        ng.x = -nr.x;
                        ng.y = -nr.y;
                        ng.z = -nr.z;
                        float ix = ng.x * d, iy = ng.y * d, iz = ng.z * d;
                        p->f40 = ix;
                        p->f44 = iz;
                        p->b3c = 1;
                        p->vh += iy;
                    }
                }
                int sx = FF_855(f28 * p->x);
                {
                    int sz = FF_855(p->z * f28);
                    if (n->sx != sx || n->sz != sz)
                    {
                        ActivateSectors(sx, sz, n->f10);
                        if ((n->sx | n->sz) >= 0)
                        {
                            DeactivateSectors(n->sx, n->sz, n->f10);
                        }
                        n->sx = sx;
                        n->sz = sz;
                    }
                }
            }
        }
        rem = rem - step;
    }
    Node_855* head = this->head;
    for (Node_855* n = head->next; n != head; n = n->next)
    {
        Part_855* p = n->p;
        if (p)
        {
            V3_855 nr;
            nr.y = DAT_00b22c34;
            nr.x = DAT_00b22c34;
            nr.z = DAT_00b22c34;
            t->Normal(p->x, p->z, &nr);
            Xf_855& x = n->xf;
            if (x.flags)
            {
                x.m[0] = 1.0f;
                x.m[2] = 0.0f;
                x.m[1] = 0.0f;
                x.m[3] = 0.0f;
                x.m[4] = 1.0f;
                x.m[5] = 0.0f;
                x.m[6] = 0.0;
                x.m[7] = 0.0f;
                x.m[8] = 1.0f;
                x.tz = 0.0f;
                x.tx = 0.0f;
                x.ty = 0.0f;
                x.s = 1.0f;
                x.flags = 0;
                x.ver++;
            }
            float dx = -n->p->f70, dz = n->p->f6c;
            float cx = nr.y * dz - nr.z * 0.0f;
            float cy = nr.z * dx - dz * nr.x;
            float cz = nr.x * 0.0f - nr.y * dx;
            float inv = 1.0f / sqrt(cx * cx + cz * cz + cy * cy);
            cx *= inv;
            cy *= inv;
            cz *= inv;
            float fx = nr.z * cy - cz * nr.y;
            float fy = cz * nr.x - nr.z * cx;
            float fz = nr.y * cx - cy * nr.x;
            inv = 1.0f / sqrt(fx * fx + fz * fz + fy * fy);
            fx *= inv;
            fy *= inv;
            x.m[1] = nr.x;
            fz *= inv;
            x.m[0] = cx;
            x.m[2] = fx;
            x.m[3] = cy;
            x.m[4] = nr.y;
            x.m[5] = fy;
            x.m[6] = cz;
            x.m[7] = nr.z;
            x.m[8] = fz;
            x.flags |= 4;
            x.ver++;
            {
                float tz = p->z;
                x.tx = p->x;
                x.ty = n->p->h - n->p->f28;
                x.tz = tz;
            }
            x.flags |= 1;
            x.ver++;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); final pass wrote each particle transform into a dead copy of n->xf (original writes [esi+0x20..0x54] in place) and passed an uninitialised normal to Normal() instead of the one preset to DAT_00b22c34; bounce used ng.z before it was set; dt scale is 1e-06f (fmul dword)
// improves: 00585520
