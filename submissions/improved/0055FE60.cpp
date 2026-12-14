//@@block 0055FE60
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
struct B2V { float x, y, z; };
struct B2Vec { B2V* b; B2V* e; B2V* c; };
struct B2Q { V1 V1 V1 virtual B2Vec* Get(int id, int f); };
struct B2P { V16 V16 V16 V1 virtual B2Q* GetQ(); };   // 49
struct B2E { B2P* p; int id; };
struct B2It {
    B2E* cur; B2E* first; B2E* last; B2E** node;
    __forceinline void set_node(B2E** n) { node = n; first = *n; last = first + 16; }
    __forceinline B2It& operator--() { if (cur == first) { set_node(node - 1); cur = last; } --cur; return *this; }
    __forceinline B2It& operator+=(int n) {
        int off = n + (cur - first);
        if (off >= 0 && off < 16) cur += n;
        else {
            int no = off > 0 ? off / 16 : -((-off - 1) / 16) - 1;
            set_node(node + no);
            cur = first + (off - no * 16);
        }
        return *this;
    }
    __forceinline B2It& operator-=(int n) { return *this += -n; }
    __forceinline B2It operator-(int n) const { B2It t = *this; return t -= n; }
    __forceinline B2E& operator*() const { return *cur; }
    __forceinline bool operator==(const B2It& o) const { return cur == o.cur; }
};
struct B2D { B2It start; B2It finish; __forceinline B2It begin() { return start; } __forceinline B2It end() { return finish; } };
struct B2G { V16 V16 V4 V4 virtual void Fa0(); };
extern B2G* g_b43cec;
extern float g_b22978;
struct B2A {
    char p0[0x58]; float f58, f5c, f60;
    char p64[0x1f8 - 0x64]; B2Vec* m1f8; int m1fc;
    char Test(B2V* a, B2V* b, B2V* pos, float s, B2V* out, float k);
    char Find(B2V* pos, B2V* out, float s, B2D* d);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0055FE60")
char B2A::Find(B2V* pos, B2V* out, float s, B2D* d)
{
    g_b43cec->Fa0();
    B2Vec* v = m1f8;
    B2V cur, prev;
    *(int*)&cur.y = *(int*)&g_b22978;
    *(int*)&prev.y = *(int*)&g_b22978;
    *(int*)&cur.z = *(int*)&g_b22978;
    *(int*)&prev.z = *(int*)&g_b22978;
    *(int*)&cur.x = *(int*)&g_b22978;
    *(int*)&prev.x = *(int*)&g_b22978;
    B2It it = d->begin();
    char r = 0;
    if (v)
    {
        prev = v->e[-1];
        for (;;)
        {
            for (unsigned i = (v->e - v->b) - 2; ; --i)
            {
                if (i < (unsigned)(v->e - v->b))
                {
                    cur = v->b[i];
                    r = Test(&cur, &prev, pos, s, out, 0.1f);
                    if (r)
                    {
                        return r;
                    }
                    prev = cur;
                }
                if (i == 0)
                {
                    break;
                }
            }
            if (it == d->begin())
            {
                it = d->end();
            }
            else
            {
                --it;
            }
            if (it == d->begin())
            {
                break;
            }
            B2E* e = &*(it - 1);
            if (!e->p)
            {
                break;
            }
            B2Q* q = e->p->GetQ();
            if (!q)
            {
                break;
            }
            v = q->Get(e->id, 0);
            if (!v)
            {
                break;
            }
        }
    }
    B2V o;
    B2Vec* w = m1f8;
    int idx;
    if (m1f8 && (idx = m1fc) >= 0 && (unsigned)idx < (unsigned)((w->e - w->b) - 1))
    {
        float dy = (&m1f8->b[idx])[1].y - (&m1f8->b[idx])[0].y;
        float dz = (&m1f8->b[idx])[1].z - (&m1f8->b[idx])[0].z;
        {
            float dx = (&m1f8->b[idx])[1].x - (&m1f8->b[idx])[0].x;
            float len = sqrt(dz * dz + dy * dy + dx * dx);
            if (len >= 1e-5f)
            {
                dx = dx * (1.0 / len);
                dy = dy * (1.0 / len);
                dz = dz * (1.0 / len);
                o.x = dx * s;
                o.y = dy * s;
                o.z = dz * s;
            }
            else
            {
                o.x = s * f58;
                o.y = s * f5c;
                o.z = s * f60;
            }
        }
    }
    else
    {
        o.x = s * f58;
        *W_addr(o.y) = s * f5c;
        o.z = s * f60;
    }
    B2V res;
    res.x = pos->x - o.x;
    res.y = pos->y - o.y;
    res.z = pos->z - o.z;
    *out = res;
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: GetQ is slot 49 (+0xc4), not 42; the point scan starts at size-2 (the draft pre-decremented, skipping one point); the walk-back checks it==begin before *(it-1) and checks q before calling Get (the draft dereferenced first and tested q after using it); volatile removed. Our build strength-reduces i*12, which the original does not
// improves: 0055FE60
