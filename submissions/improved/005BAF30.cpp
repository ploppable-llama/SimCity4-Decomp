//@@block 005BAF30
extern "C" double __cdecl fabs(double);
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(fabs, sqrt)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G26c_V2 { float x, y; };
struct G26c_V3 { float x, y, z; };
struct G26c_Body { float x, y; char p8[8]; float z; char p14[0x14]; float h; char p2c[0x1c]; G26c_V3 cp; G26c_V2 nrm; int cnt; float rx, ry; int p68; float c, s; int p74; unsigned id; };
struct G26c_HNode { G26c_HNode* next; int key; G26c_Body** b; G26c_Body** e; int p10; char l14[0xe]; char l20[0x14]; };
struct G26c_HT;
struct G26c_It { G26c_HNode* cur; G26c_HT* ht; int _pad_prm[4]; };
struct G26c_HT { int p0; G26c_HNode** bb; G26c_HNode** be; G26c_HNode** bc; int n; void begin(G26c_It*); };
struct G26c_Joint { G26c_Joint* next; G26c_Joint* prev; G26c_Body* a; G26c_Body* b; G26c_V2 la; G26c_V2 lb; float minLen; W_prmw<float> maxLen; };
char G26c_Test(G26c_Body*, G26c_Body*, G26c_V2*, G26c_V2*);
void G26c_Resolve(G26c_Body*, G26c_Body*, G26c_V2*, G26c_V2*, G26c_V2*);
void G26c_RelVel(G26c_V2*, G26c_Body*, G26c_Body*, G26c_V2*);
void G26c_Sep(G26c_V2*, G26c_Body*, G26c_Body*, G26c_V2*);
void G26c_Free(void*);
__forceinline const unsigned& G26c_Max(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
__forceinline const float& G26c_MaxF(const float& a, const float& b) { return a < b ? b : a; }
__forceinline const float& G26c_MinF(const float& a, const float& b) { return b < a ? b : a; }
__forceinline G26c_V2 G26c_World(const G26c_Body* o, const G26c_V2& l)
{
    G26c_V2 r;
    r.x = o->c * l.x - l.y * o->s + o->x;
    r.y = o->c * l.y + l.x * o->s + o->y;
    return r;
}
struct G26c_Sim { char p0[0xc]; G26c_Joint* joints; G26c_HT ht; void CheckInf(int, G26c_Body*, void*); void Step(); };
#pragma code_seg(".text$005BAF30")
void G26c_Sim::Step()
{
    G26c_It it;
    G26c_V2 d;
    G26c_HNode *c;
    ht.begin(&it);
    while (it.cur)
    {
        G26c_HNode*& n = it.cur;
        long key = n->key;
        G26c_Body** end = n->e;
        for (G26c_Body** p = n->b; p != end; ++p)
        {
            G26c_Body* a = *p;
            for (G26c_Body** q = p + 1; q != end; ++q)
            {
                G26c_Body* b = *q;
                G26c_V2 dd;
                dd.x = b->x - a->x;
                dd.y = b->y - a->y;
                if ((float)fabs(dd.x) <= b->rx + a->rx)
                {
                    if (fabs(dd.y) <= b->ry + a->ry)
                    {
                        if (fabs(a->z - b->z) <= b->h + a->h)
                        {
                            unsigned bh = b->id & 0xffff0000;
                            unsigned ah = a->id & 0xffff0000;
                            unsigned bl = b->id & 0xffff;
                            unsigned al = a->id & 0xffff;
                            if ((int)(G26c_Max(ah, bh) + G26c_Max(al, bl)) == n->key)
                            {
                                G26c_V2 nrm;
                                nrm.x = 0.0f;
                                nrm.y = 0.0f;
                                G26c_V2 pt;
                                pt.x = 0.0f;
                                pt.y = 0.0f;
                                if (!(G26c_Test(a, b, &nrm, &pt)) == 0)
                                {
                                    G26c_V2 r;
                                    r.x = 0.0f;
                                    r.y = 0.0f;
                                    G26c_Resolve(a, b, &nrm, &pt, &r);
                                    float lb = b->z - b->h;
                                    float la = a->z - a->h;
                                    float hb = b->h + b->z;
                                    float ha = a->h + a->z;
                                    const float& mxr = G26c_MaxF(la, lb);
                                    const float& mnr = G26c_MinF(ha, hb);
                                    float mid = (mnr + mxr) * 0.5f;
                                    a->cnt++;
                                    b->cnt++;
                                    b->cp.x = pt.x;
                                    b->cp.z = pt.y;
                                    b->cp.y = mid;
                                    G26c_V3 c_49 = a->cp;
                                    G26c_V3 *ps_cp = &a->cp;
                                    *ps_cp = b->cp;
                                    b->nrm = nrm;
                                    a->nrm = b->nrm;
                                }
                            }
                        }
                    }
                }
            }
            void* a_109 = n->l14;
            CheckInf(key, a, a_109);
            void* a_272 = n->l20;
            CheckInf(key, a, a_272);
        }
        if (!n->next)
        {
            G26c_HT* h = it.ht;
            G26c_HNode** c_173 = h->bb;
            unsigned bk = (unsigned)n->key % (unsigned)(h->be - c_173);
            c = 0;
            while (++bk < (unsigned)(h->be - c_173))
            {
                if (c)
                {
                    break;
                }
                c = c_173[bk];
            }
            it.cur = c;
        }
        else
        {
            it.cur = n->next;
        }
    }
    G26c_Joint* head = joints;
    for (G26c_Joint* j = joints->next; j != head;)
    {
        G26c_Body* a = j->a;
        G26c_Body* b = j->b;
        G26c_V2 pa;
        float rax = a->c * j->la.x - j->la.y * a->s;
        float ray = a->c * j->la.y + j->la.x * a->s;
        pa.x = rax + a->x;
        pa.y = ray + a->y;
        G26c_V2 pb;
        float rbx = j->lb.x * b->c - j->lb.y * b->s;
        {
            float rby = b->s * j->lb.x + j->lb.y * b->c;
            pb.x = rbx + b->x;
            pb.y = rby + b->y;
        }
        d.x = pb.x - pa.x;
        d.y = pb.y - pa.y;
        if ((float)fabs((float)sqrt(d.y * d.y + d.x * d.x)) > j->minLen)
        {
            G26c_V2 mid;
            mid.x = (pb.x + pa.x) * 0.5f;
            mid.y = (pb.y + pa.y) * 0.5f;
            G26c_V2 v;
            G26c_RelVel(&v, a, b, &mid);
            if (v.y * d.y + d.x * v.x >= 0.0f)
            {
                if (1e-5f < (float)sqrt(v.y * v.y + v.x * v.x))
                {
                    G26c_V2 r;
                    r.x = 0.0f;
                    r.y = 0.0f;
                    G26c_Resolve(a, b, &d, &mid, &r);
                }
                G26c_V2 s;
                G26c_Sep(&s, a, b, &mid);
                if ((float)sqrt(s.y * s.y + s.x * s.x) > j->maxLen)
                {
                    G26c_Joint* nx = j->next;
                    G26c_Joint* pv = j->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    G26c_Free(j);
                    j = nx;
                    continue;
                }
            }
        }
        G26c_Joint* c_3 = j;
        j = c_3->next;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: joint loop passed two uninitialised locals (mid_s1/mid_s2) to RelVel/Resolve/Sep instead of the computed midpoint, and computed d.x from pb.x before pb.x was set; best draft also relies on volatile (n, it.ht, it.cur), which submit rejects
// improves: 005BAF30
