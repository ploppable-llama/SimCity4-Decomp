//@@block 004F8920
extern "C" double __cdecl sqrt(double);
extern "C" double __stdcall fabs(double);
#pragma intrinsic(sqrt, fabs)
#define FL(o) (*(float*)((char*)this + (o)))
#define PF(p, o) (*(float*)((char*)(p) + (o)))
extern float DAT_00b21af0;
extern float DAT_00b098c4;
struct V3_4F89 { float x, y, z;  };
struct VO_4F89 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int Get(int); };
struct LN_4F89 { LN_4F89* next; LN_4F89* prev; void* val; };
struct C_4F89 { void Fn(float* dir, float* pos); };
#pragma code_seg(".text$004F8920")
void C_4F89::Fn(float* dir, float* pos)
{
    V3_4F89 mp;
    float len;
    mp.x = DAT_00b21af0;
    float sx = 0.0f, sy = 0.0f, sz = 0.0f;
    mp.y = DAT_00b21af0;
    mp.z = DAT_00b21af0;
    float wsum = 0.0f;
    float best = 3.4028235e38f;
    {
        float inv = DAT_00b098c4 / (float)sqrt(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
        float* c_54 = dir;
        c_54[0] = inv * c_54[0];
        dir[2] = inv * dir[2];
        dir[1] = inv * dir[1];
    }
    LN_4F89* first = (*(LN_4F89**)((char*)this + 0x4c))->next;
    LN_4F89* n = (LN_4F89*)operator new(12);
    void** pv = &n->val;
    if (pv)
    {
        *pv = this;
    }
    LN_4F89* pr = first->prev;
    n->next = first;
    n->prev = pr;
    pr->next = n;
    LN_4F89* c_74 = first->prev;
    first->prev = n;
    LN_4F89* head = *(LN_4F89**)((char*)this + 0x4c);
    for (LN_4F89* it = head->next; it != head; it = it->next)
    {
        char* o = (char*)it->val;
        V3_4F89 p = *(V3_4F89*)(o + 0x20);
        V3_4F89 d;
        d.x = p.x - pos[0];
        d.y = p.y - pos[1];
        d.z = p.z - pos[2];
        len = sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
        if (len < best)
        {
            best = len;
            mp = p;
        }
        float il = DAT_00b098c4 / len;
        V3_4F89 nd;
        nd.z = d.z * il;
        nd.y = d.y * il;
        nd.x = d.x * il;
        float c = (float)fabs(nd.x * dir[0] + nd.z * dir[2] + nd.y * dir[1]);
        long k = (*(VO_4F89**)(o + 0x10))->Get(0x15);
        float w = (float)k * 0.0009765625f * (1.0 / (1.0f - c)) * c;
        wsum = wsum + w;
        V3_4F89 pw;
        pw.x = p.x * w;
        pw.y = p.y * w;
        pw.z = p.z * w;
        sx = pw.x + sx;
        sy = pw.y + sy;
        sz = pw.z + sz;
    }
    LN_4F89* f = (*(LN_4F89**)((char*)this + 0x4c))->next;
    LN_4F89* fn = f->next;
    LN_4F89* fp = f->prev;
    fp->next = fn;
    fn->prev = fp;
    operator delete(f);
    float iw = DAT_00b098c4 / wsum;
    {
        V3_4F89 avg;
        avg.x = sx * iw;
        avg.y = sy * iw;
        avg.z = sz * iw;
        *(V3_4F89*)&FL(0x54) = avg;
    }
    float ax = FL(0x54) - pos[0];
    float ay = FL(0x58) - pos[1];
    float* c_352 = pos;
    float bz = mp.z - c_352[2];
    {
        float az = FL(0x5c) - c_352[2];
        float ia = DAT_00b098c4 / (float)sqrt(az * az + ay * ay + ax * ax);
        ax = ax * ia;
        ay = ay * ia;
        az = az * ia;
        float ib = DAT_00b098c4 / (float)sqrt(bz * bz + (mp.y - c_352[1]) * (mp.y - c_352[1]) + (mp.x - c_352[0]) * (mp.x - c_352[0]));
        float nbx = (mp.x - c_352[0]) * ib, nby = (mp.y - c_352[1]) * ib, nbz = bz * ib;
        float* c_34 = dir;
        float ca = (float)fabs(ax * c_34[0] + az * c_34[2] + ay * c_34[1]);
        double a_132 = nbx * dir[0] + nbz * dir[2] + nby * dir[1];
        if (ca - (float)fabs(a_132) > 0.0f)
        {
            float i2 = DAT_00b098c4 / (float)sqrt(az * az + ay * ay + ax * ax);
            ax = ax * i2;
            ay = ay * i2;
            az = i2 * az;
            const float* m = (best < FL(0x34)) ? &FL(0x34) : &best;
            float t = *m - FL(0x34);
            FL(0x54) = ax * t + FL(0x54);
            FL(0x58) = ay * t + FL(0x58);
            FL(0x5c) = az * t + FL(0x5c);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never accumulates the weighted z sum (int sz_ip76 = pw.z + sz is dead, sz stays 0), stores the average before setting avg.z, and in the final correction adds the unnormalised ax to the +0x54 component (ax is scaled by i2 only afterwards); original normalises all three, accumulates sz, stores (sx,sy,sz)*iw; volatile copies removed
// improves: 004F8920
