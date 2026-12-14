#pragma pack(push, 2)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G485Cell { unsigned short a[9]; unsigned short b[9]; int i24; int i28; unsigned char b2c; unsigned char pad; };
struct G485Elem { unsigned char kind; unsigned char conn[4]; unsigned char pad; unsigned short a; unsigned short b; };
struct G485Val { int d[16]; short s; };
#pragma pack(pop)
#define G485V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define G485V16(n) G485V4(n##a) G485V4(n##b) G485V4(n##c) G485V4(n##d)
struct G485Info { char p[0x1c]; G485Elem* b; G485Elem* e; };
struct G485Ent { float f; unsigned char cnt; unsigned char kind; unsigned char p6; unsigned char fl; int v8; };
struct G485Conn { char p[6]; unsigned char type; char p7[0xd]; G485Conn* next; };
struct G485Row { G485Conn** data; void* e; void* c; };
struct G485IRow { int* data; void* e; void* c; };
struct G485IGrid { G485IRow* rows; };
struct G485HN { G485HN* next; unsigned key; };
struct G485KN { G485KN* next; unsigned short key; };
struct G485LN { G485LN* next; G485LN* prev; void* data; };
struct G485Node { G485Node* next; void* prev; unsigned char x; unsigned char z; unsigned char x2; unsigned char z2; char pc[8]; unsigned short mask; };
struct G485Occ { virtual bool QI(unsigned, void**); virtual void v1(); virtual int Release(); G485V4(p) virtual void v7(); virtual void GetPos(float*); };
struct G485Q { virtual bool QI(unsigned, void**); virtual void v1(); virtual int Release(); G485V4(p) virtual void v7();
  virtual bool Has(int); G485V4(q) G485V4(r) G485V4(s) virtual void t0(); virtual bool B58(int);
  G485V16(u) G485V4(w) G485V4(x) virtual void y0(); virtual void y1(); virtual void* C4(); virtual void z4(); virtual void z5(); virtual void z6(); virtual bool D4(int, int, int); };
struct G485C4 { G485V4(p) virtual int Test(int, int, int, int, int); };
struct G485Grid { G485V16(a) G485V16(b) G485V16(c) G485V16(d) G485V16(e) G485V4(f) G485V4(g) G485V4(h) virtual void i0(); virtual void i1(); virtual void i2(); virtual void P(float, float, int*, int*); };
struct G485G704 { G485V16(a) G485V4(b) G485V4(c) virtual G485IGrid* Get(); };
struct G485QGlobal { G485V16(a) G485V16(b) G485V4(c) G485V4(d) virtual void e0(); virtual void Query(void*, void*, void*, unsigned, int); };
struct G485Map { char p[0x175]; G485Info* FUN_006d90f0(int*); };
struct G485Hash { int p0; G485HN** b; G485HN** e; G485Val* FUN_006d7820(unsigned*); };
struct G485Alloc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Alloc(unsigned); virtual void Free(void*); };
struct G485FW { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Get(unsigned, unsigned, void*); };
struct G485AR { void* p; void FUN_00411870(); };
struct G485List { G485LN* node; void FUN_00413e60(); };
struct G485Pt { int x; W_prmw<long> z; };
extern G485Alloc* DAT_00b207e4;
extern G485QGlobal* DAT_00b43d0c;
extern unsigned char DAT_00ab3164[];
extern int DAT_00ab3174[];
extern int DAT_00ab31a8[];
extern G485Val DAT_00ab31d0;
extern int DAT_00ab3214[];
extern int DAT_00ab325c[];
extern int DAT_00ab326c[];
G485FW* FUN_008793ec();
unsigned FUN_006d6000(int, int, int, int);
inline const int& g485max(const int& a, const int& b) { return a < b ? b : a; }
inline const int& g485min(const int& a, const int& b) { return b < a ? b : a; }
__forceinline G485Alloc* g485alloc() {
  if (!DAT_00b207e4) {
    G485AR t;
    t.p = 0;
    G485FW* fw = FUN_008793ec();
    if (fw) fw->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
    DAT_00b207e4 = (G485Alloc*)t.p;
    t.FUN_00411870();
  }
  return DAT_00b207e4;
}
__forceinline G485HN* g485find(G485Hash* h, unsigned key) {
  G485HN* n = h->b[key % (unsigned)(h->e - h->b)];
  for (; n; n = n->next) {
    if (n->key == key) break;
  }
  return n;
}
struct G485TS {
  G485V16(a)
  virtual bool F40(int, int);
  char p04[0x10];
  G485Grid* grid;
  char p18[0x10];
  int w;
  int h;
  char p30[0x28];
  G485Cell* cells;
  char p5c[6];
  char b62;
  char p63[0x19];
  G485Row* conn;
  char p80[0x4c];
  G485KN** kb;
  G485KN** ke;
  char pd4[0x30];
  G485Node* list;
  char p108[0x70];
  G485Hash hash;
  char p184[8];
  int bx0;
  int bz0;
  int bx1;
  int bz1;
  char p19c[0x568];
  G485G704* g704;
  char p708[4];
  G485Map map;
  char b881;
  char p882[6];
  char b888;
  char p889[0x307];
  int vb90;
  char pb94[0x6b];
  float fc00[13];
  int FUN_0070eb60(int, int, int, int);
  unsigned FUN_0070fc70(int, int, int);
  G485Ent* FUN_0070fb70(int, int, int);
  void FUN_0070eab0(int, int, int, int, int);
  void FUN_00715940(int, int, void*, int, int);
  void FUN_0071a860(int x1, int z1, int x2, int z2);
};
#pragma code_seg(".text$0071A860")
void G485TS::FUN_0071a860(int x1, int z1, int x2, int z2)
{
    G485Pt mn, mx;
    mn.x = g485max(x1 - 2, 0);
    mn.z = g485max(z1 - 2, 0);
    mx.x = g485min(x2 + 2, w);
    mx.z = g485min(z2 + 2, h);
    FUN_0070eb60(mn.x, mn.z, mx.x, mx.z);
    b881 = 0;
    int x, z, i, j, k, m, s, d;
    for (x = mn.x; x <= mx.x; ++x)
    {
        for (z = mn.z; z <= mx.z; ++z)
        {
            for (i = 0; i < 6; ++i)
            {
                unsigned char c_39 = z;
                FUN_0070fc70(i, x, c_39);
            }
            G485Cell* c = &cells[x << 8 | z];
            for (j = 0; j < 9; ++j)
            {
                c->a[j] = 0;
                c->b[j] = 0xffff;
            }
            c->i24 = -1;
            c->i28 = -1;
            c->b2c = 0;
        }
    }
    G485List list;
    list.node = 0;
    list.node = (G485LN*)g485alloc()->Alloc(0xc);
    list.node->next = list.node;
    list.node->prev = list.node;
    G485LN* head2 = (G485LN*)::operator new(0xc);
    head2->next = head2;
    head2->prev = head2;
    void* a_93 = &mn;
    void* a_129 = &list;
    DAT_00b43d0c->Query(a_129, a_93, &mx, 0xc772bf98, -1);
    for (G485LN* ln = list.node->next; ln != list.node; ln = ln->next)
    {
        G485Occ* occ = (G485Occ*)ln->data;
        G485Q* q;
        if (occ->QI(0xa821ef94, (void**)&q))
        {
            char flag = 0;
            for (i = 0; i < 13; ++i)
            {
                if (DAT_00ab3164[i] && q->B58(i))
                {
                    flag = 1;
                }
            }
            if (q->Has(0x200000) || !flag)
            {
                q->Release();
            }
            else
            {
                float pos[3];
                int tx, tz;
                occ->GetPos(pos);
                float a_27 = pos[2];
                grid->P(pos[0], a_27, &tx, &tz);
                G485Cell* cell = &cells[tx << 8 | tz];
                void* cached = 0;
                for (int type = 0; type < 6; ++type)
                {
                    int mask = DAT_00ab3214[type];
                    int count = 0;
                    for (int r = 0; r < 4; ++r)
                    {
                        int n = 0;
                        for (int cc = 0; cc < 4; ++cc)
                        {
                            G485Q* c_5 = q;
                            if (c_5->D4(mask, r, cc))
                            {
                                ++count;
                                ++n;
                                for (i = 0; i < 9; ++i)
                                {
                                    if (DAT_00ab31a8[i] == type)
                                    {
                                        cell->a[i] |= (unsigned short)(1 << (cc + r * 4));
                                        if (i == 1)
                                        {
                                            FUN_00715940(tx, tz, c_5->C4(), r, cc);
                                        }
                                    }
                                }
                            }
                        }
                        if (n == 0)
                        {
                            if (cached == 0)
                            {
                                cached = q->C4();
                                if (cached == 0)
                                {
                                    continue;
                                }
                            }
                            if (((G485C4*)cached)->Test(mask, r, 0xff, 0, 0))
                            {
                                ++count;
                                for (i = 0; i < 9; ++i)
                                {
                                    if (type == DAT_00ab31a8[i])
                                    {
                                        FUN_0070eab0(tx, tz, r, r, i);
                                    }
                                }
                            }
                        }
                    }
                    if ((unsigned short)count > 0)
                    {
                        G485Ent* ent = FUN_0070fb70(type, tx, tz);
                        ent->cnt = (unsigned char)count;
                        ent->v8 = type == 1 && F40(tx, tz) ? vb90 : 0;
                        if (q->Has(0x40000))
                        {
                            ent->fl |= 1;
                        }
                        ent->kind = 0xff;
                        for (i = 0; i < 13; ++i)
                        {
                            if ((DAT_00ab3174[i] & (1 << type)) && q->B58(i))
                            {
                                if (i == 3)
                                {
                                    if (ent->kind != 0xff)
                                    {
                                        continue;
                                    }
                                    ent->kind = (unsigned char)i;
                                    ent->f = fc00[i];
                                }
                                else
                                {
                                    if (i == 0 && ent->kind == 2)
                                    {
                                        continue;
                                    }
                                    ent->kind = (unsigned char)i;
                                    ent->f = fc00[i];
                                }
                            }
                        }
                        if (ent->kind == 0xff)
                        {
                            ent->kind = 0;
                            ent->f = 1.0f;
                        }
                        for (j = 0; j < 9; ++j)
                        {
                            if (DAT_00ab31a8[j] == type)
                            {
                                unsigned jb = (unsigned char)j;
                                unsigned key = ((jb << 8 | (unsigned char)tx) << 8) | (unsigned char)tz;
                                if (!g485find(&hash, key))
                                {
                                    *hash.FUN_006d7820(&key) = DAT_00ab31d0;
                                }
                                key = (((jb | 0x100) << 8 | (unsigned char)tx) << 8) | (unsigned char)tz;
                                if (!g485find(&hash, key))
                                {
                                    *hash.FUN_006d7820(&key) = DAT_00ab31d0;
                                }
                            }
                        }
                    }
                }
                q->Release();
            }
        }
        occ->Release();
    }
    unsigned char c_18 = mn.x;
    mn.x = g485max(c_18 - 1, 0);
    mn.z = g485max(mn.z - 1, 0);
    mx.x = g485min(mx.x + 1, w);
    mx.z = g485min(mx.z + 1, h);
    G485IGrid* ig = g704->Get();
    for (x = mn.x; x <= mx.x; ++x)
    {
        for (z = mn.z; z <= mx.z; ++z)
        {
            int id = ig->rows[x].data[z];
            if (id == 0)
            {
                continue;
            }
            int* a_12 = &id;
            G485Info* info = map.FUN_006d90f0(a_12);
            G485Cell* cell = &cells[x << 8 | z];
            int n = info->e - info->b;
            for (i = 0; i < 9; ++i)
            {
                if (i != 6)
                {
                    cell->b[i] = 0xffff;
                    cell->a[i] = 0;
                }
            }
            for (d = 0; d < 4; ++d)
            {
                int nx = DAT_00ab325c[d] + x;
                int nz = DAT_00ab326c[d] + z;
                if (bx0 <= nx && bz0 <= nz && nx <= bx1 && nz <= bz1)
                {
                    if (ig->rows[nx].data[nz] == id)
                    {
                        for (i = 0; i < n; ++i)
                        {
                            G485Elem* e = &info->b[i];
                            if (e->kind == 0 && e->conn[d] != 0)
                            {
                                for (k = 0; k < 4; ++k)
                                {
                                    if (e->conn[k] != 0)
                                    {
                                        FUN_0070eab0(x, z, k, d, e->b);
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        G485Cell* ncell = &cells[nx << 8 | nz];
                        int rel = FUN_006d6000(nx, nz, x, z);
                        for (j = 0; j < n; ++j)
                        {
                            G485Elem* e = &info->b[j];
                            if (e->conn[d] != 0)
                            {
                                int ea = e->a;
                                unsigned short c_42 = e->b;
                                int eb = c_42;
                                if (e->kind != 0)
                                {
                                    G485Conn* c = conn[nx].data[nz];
                                    if (c)
                                    {
                                        int t = DAT_00ab31a8[eb];
                                        do
                                        {
                                            if (c->type == t)
                                            {
                                                if (ea == eb)
                                                {
                                                    for (k = 0; k < 4; ++k)
                                                    {
                                                        FUN_0070eab0(x, z, k, d, ea);
                                                    }
                                                    break;
                                                }
                                                else
                                                {
                                                    unsigned short sh = (unsigned short)(d << 2);
                                                    cell->b[ea] = (unsigned short)((~(0xf << sh) & cell->b[ea]) | (eb << sh));
                                                    break;
                                                }
                                            }
                                            c = c->next;
                                        }
                                        while (c);
                                    }
                                    for (k = 0; k < 4; ++k)
                                    {
                                        if (k != rel)
                                        {
                                            for (m = 0, s = k; m < 4; ++m, s += 4)
                                            {
                                                if (ncell->a[eb] & (1 << s))
                                                {
                                                    FUN_0070eab0(nx, nz, rel, k, eb);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                else
                                {
                                    G485Conn* c = conn[nx].data[nz];
                                    if (c)
                                    {
                                        int t = DAT_00ab31a8[ea];
                                        do
                                        {
                                            if (c->type == t)
                                            {
                                                if (ea != eb)
                                                {
                                                    unsigned short sh = (unsigned short)(rel << 2);
                                                    ncell->b[ea] = (unsigned short)((~(0xf << sh) & ncell->b[ea]) | (eb << sh));
                                                }
                                                else
                                                {
                                                    for (m = 0, s = 0; s < 16; s += 4, ++m)
                                                    {
                                                        if (ncell->a[ea] & (0xf << s))
                                                        {
                                                            FUN_0070eab0(nx, nz, m, rel, ea);
                                                        }
                                                    }
                                                }
                                                if (ea == 1)
                                                {
                                                    for (k = 0; k < 4; ++k)
                                                    {
                                                        if (k != rel)
                                                        {
                                                            for (m = 0, s = k; m < 4; m++, s += 4)
                                                            {
                                                                if (ncell->a[1] & (1 << s))
                                                                {
                                                                    FUN_0070eab0(nx, nz, rel, k, 1);
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                break;
                                            }
                                            c = c->next;
                                        }
                                        while (c);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    for (x = mn.x; x <= mx.x; ++x)
    {
        for (z = mn.z; z <= mx.z; ++z)
        {
            int short key = (unsigned short)(z | x << 8);
            G485KN* n = kb[key % (unsigned)(ke - kb)];
            for (; n; n = n->next)
            {
                if (n->key == key)
                {
                    break;
                }
            }
            if (n)
            {
                cells[x << 8 | z].b2c |= 2;
            }
        }
    }
    G485Node* head;
    head = this->list;
    for (G485Node* node = head->next; node != head; node = node->next)
    {
        int ax = node->x;
        if (ax >= mn.x && ax <= mx.x)
        {
            int az = node->z;
            if (az >= mn.z && az <= mx.z)
            {
                cells[ax << 8 | az].b2c |= 4;
                for (i = 0; i <= 1; ++i)
                {
                    int ex = node->x;
                    int ez = node->z;
                    G485Conn* c;
                    for (c = conn[ex].data[ez]; c; c = c->next)
                    {
                        if (c->type == i)
                        {
                            goto have;
                        }
                    }
                    {
                        G485Ent* ent = FUN_0070fb70(i, ex, ez);
                        ent->cnt = 1;
                        ent->kind = 0;
                        ent->f = fc00[0];
                        ent->v8 = 0;
                    }
                    have:
                    ;
                }
                for (d = 0; d < 4; ++d)
                {
                    int ex = node->x;
                    int nx = DAT_00ab325c[d] + ex;
                    int ez = node->z;
                    int nz = DAT_00ab326c[d] + ez;
                    if (nx >= bx0 && bz0 <= nz && nx <= bx1 && nz <= bz1)
                    {
                        G485Cell* ncell = &cells[nx << 8 | nz];
                        int rel = FUN_006d6000(nx, nz, ex, ez);
                        for (i = 0; i < 9; ++i)
                        {
                            if (node->mask & (1 << i))
                            {
                                for (k = 0, s = 0; s < 16; ++k, s += 4)
                                {
                                    if (k != rel && (ncell->a[i] & (0xf << s)))
                                    {
                                        FUN_0070eab0(nx, nz, k, rel, i);
                                    }
                                }
                                continue;
                            }
                            unsigned short v = ncell->a[i];
                            if (v & (1 << rel))
                            {
                                ncell->a[i] = (unsigned short)(~(1 << rel) & v);
                            }
                            v = ncell->a[i];
                            if (v & (1 << (rel + 4)))
                            {
                                ncell->a[i] = (unsigned short)(~(1 << (rel + 4)) & v);
                            }
                            v = ncell->a[i];
                            if (v & (1 << (rel + 8)))
                            {
                                ncell->a[i] = (unsigned short)(~(1 << (rel + 8)) & v);
                            }
                            v = ncell->a[i];
                            if (v & (1 << (rel + 12)))
                            {
                                ncell->a[i] = (unsigned short)(~(1 << (rel + 12)) & v);
                            }
                        }
                    }
                }
            }
        }
        int bx = node->x2;
        if (bx >= mn.x && bx <= mx.x)
        {
            int bz = node->z2;
            if (bz >= mn.z && bz <= mx.z)
            {
                for (d = 0; d < 4; ++d)
                {
                    int ex = node->x2;
                    unsigned char c_60 = node->z2;
                    int nx = DAT_00ab325c[d] + ex;
                    if (nx >= bx0 && (DAT_00ab326c[d] + c_60) >= bz0 && nx <= bx1 && (DAT_00ab326c[d] + c_60) <= bz1)
                    {
                        unsigned short* p = cells[nx << 8 | (DAT_00ab326c[d] + c_60)].a;
                        int rel = FUN_006d6000(nx, (DAT_00ab326c[d] + c_60), ex, c_60);
                        for (i = 0; i < 9; ++i, ++p)
                        {
                            if (node->mask & (1 << i))
                            {
                                char found = 0;
                                for (k = 0; k < 4; ++k)
                                {
                                    if (k != rel)
                                    {
                                        s = k << 2;
                                        for (m = 0; m < 4; ++m, ++s)
                                        {
                                            if (*p & (1 << s))
                                            {
                                                FUN_0070eab0(nx, (DAT_00ab326c[d] + c_60), rel, m, i);
                                                found = 1;
                                            }
                                        }
                                    }
                                }
                                if (found)
                                {
                                    for (m = 0; m < 4; ++m)
                                    {
                                        FUN_0070eab0(node->x2, c_60, m, d, i);
                                    }
                                }
                            }
                            else
                            {
                                unsigned short v = *p;
                                if (v & (1 << rel))
                                {
                                    *p = (unsigned short)(~(1 << rel) & v);
                                }
                                v = *p;
                                if (v & (1 << (rel + 4)))
                                {
                                    *p = (unsigned short)(~(1 << (rel + 4)) & v);
                                }
                                if (v & (1 << (rel + 8)))
                                {
                                    *p = (unsigned short)(~(1 << (rel + 8)) & v);
                                }
                                v = *p;
                                v = *p;
                                if (v & (1 << (rel + 12)))
                                {
                                    *p = (unsigned short)(~(1 << (rel + 12)) & v);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    b62 = 1;
    b881 = 0;
    b888 = 1;
    G485LN* p2 = head2->next;
    while (p2 != head2)
    {
        G485LN* t = p2;
        p2 = p2->next;
        ::operator delete(t);
    }
    head2->next = head2;
    head2->prev = head2;
    ::operator delete(head2);
    list.FUN_00413e60();
    G485LN* c_160 = list.node;
    g485alloc()->Free(c_160);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the grid world-to-cell call used vtable slot 91 (+0x16c) but the original calls slot 95 (+0x17c): G485Grid was four slots short; also drops the two volatile locals (rest of the draft not re-verified, stopped on budget)
// improves: 0071A860
