#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Terr { V4 V4 V4 virtual float H(int); };
struct E12 { int a, b, type; };
struct Pt { int x, z; };
struct Span { float prev; int p4; int first; int last; };
struct SpanVec { void push_back(const Span &); };
struct Tool {
  V16 V16 V16 V4 V4 V4 V1 V1
  virtual bool vf8();
  char p4[0x40];
  Terr* m44;
  char p48[0x54 - 0x48];
  E12* m54;
  char p58[0x60 - 0x58];
  Pt* m60;
  char p64[0x74 - 0x64];
  int m74;
  char p78[4];
  int m7c;
  char p80[0xe4 - 0x80];
  SpanVec me4;
  char pe5[0x23c - 0xe5];
  float m23c;
  char p240[0x248 - 0x240];
  int m248;
  char p24c[4];
  int m250[8];
  int m270[8];
  bool FindSpan(Span*);
  void IdentifyTunnelCells(int* pn);
};
#pragma code_seg(".text$00639490")
void Tool::IdentifyTunnelCells(int* pn)
{
    if (!vf8() || *pn < 4)
        return;
    int dir = m7c;
    int n = *pn;
    int i;
    for (i = 0; i < n; i++)
        if (m54[i].type == 0)
            break;
    if (i >= n)
        return;
    E12 *e = &m54[i];
    Pt *p0 = &m60[e->a];
    int a = p0->z * m248 + p0->x;
    int v[4];
    v[0] = m250[dir] + a;
    unsigned r0 = m270[dir];
    v[1] = a + r0;
    Pt *p1 = &m60[e->b];
    int b = p1->z * m248 + p1->x;
    v[2] = m250[dir] + b;
    v[3] = r0 + b;
    Terr *t = m44;
    float h = (t->H(v[0]) + t->H(v[1]) + t->H(v[2]) + t->H(v[3])) * 0.25f;
    for (i++; i < *pn; i++)
    {
        int off = i * 12;
        E12 *q = (E12 *)((char *)m54 + off);
        if (q->type == 0 && q[-1].type == 0 && (off < 0x18 || q[-2].type == 0) && i < m74)
        {
            E12 *f = (E12 *)((char *)m54 + off);
            Pt *pa = &m60[f->a];
            int w = m248;
            int aa = pa->z * w + pa->x;
            int t0 = m250[dir];
            v[0] = t0 + aa;
            int r1 = m270[dir];
            v[1] = aa + r1;
            Pt *pb = &m60[f->b];
            int bb = pb->z * w + pb->x;
            v[2] = t0 + bb;
            Terr *tt = m44;
            float prev = h;
            h = (tt->H(bb + r1) + tt->H(v[0]) + tt->H(v[1]) + tt->H(v[2])) * 0.25f;
            if (h - prev > m23c && off > 0xc)
            {
                Span sp;
                sp.first = i - 1;
                sp.prev = prev;
                if (FindSpan(&sp))
                {
                    int last = sp.last;
                    int first = sp.first;
                    if (last - first >= 4)
                    {
                        me4.push_back(sp);
                        m54[first].type = 2;
                        m54[last].type = 2;
                        for (int j = first + 1; j < last; j++)
                            m54[j].type = 3;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft starts the free-cell scan at m54[1] (pointer bumped before the first test; original tests m54[0].type first), reads bb before it is computed (v[2] = t0 + bb uses the previous/uninitialised value), never updates the running average height h (original stores the new average and compares h - prev), pads the 16-byte Span to 32 bytes, and uses volatile
// improves: 00639490
