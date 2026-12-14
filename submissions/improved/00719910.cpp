//@@block 00719910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Step597 { short x; short z; unsigned char type; unsigned char b5; unsigned char b6; unsigned char fromDir; unsigned char toDir; unsigned char flag; };
struct Rect597 { int l, t, r, b; };
struct Rd597 { int x[7]; void FUN_006d64b0(void*); char FUN_006d6510(Step597*); int _pad_prm[7]; };
struct Lk597 { char p0[0x1a]; unsigned short w1a; unsigned short w1c; unsigned short w1e; char p20[6]; unsigned short w26; unsigned short w28; unsigned short w2a; };
struct Q597 { unsigned char k0; unsigned char k1; char p2[0x18]; unsigned short w1a; };
struct Val597 { char p0[8]; Q597 q; };
struct Nd597 { Nd597* next; unsigned short key; short pad; Val597* val; };
struct It597 { Nd597* n; void* h; };
struct Hf597 { int x[29]; It597* FUN_0060d170(It597*, unsigned short*); };
struct Nn597 { char p0[6]; unsigned char b6; char p7[0xd]; Nn597* n14; };
struct VN597 { Nn597** b; Nn597** e; Nn597** c; };
struct VI597 { unsigned int* b; unsigned int* e; unsigned int* c; };
struct VF597 { float* b; float* e; float* c; };
struct GI597 { VI597* b; };
struct GF597 { VF597* b; };
struct Ob597 { V16 V4 V4 virtual GI597* get(); };
struct TD597 { char p0[0x1a]; unsigned short w[16]; };
struct Hm597 { int x[5]; TD597* FUN_006d7820(unsigned int*); };
struct TS597 { int a0; float f4; char p8[0x24]; float f2c; };
struct Hs597 { int x[33]; TS597* FUN_006d90f0(unsigned int*); };
struct G90597 { V4 V4 virtual char has(unsigned int); };
struct Ob38597 { V4 V4 V4 V1 V1 virtual void bounds(Rect597*); };
struct G08597 { V4 V1 V1 virtual Ob38597* at(int, int, int); };
extern char DAT_00b43d90; extern char DAT_00b43d08; extern char DAT_00ab31a8;
double FUN_009f0a20(double);
char FUN_0070d780(short, short, short, short);
struct Sim597 {
  char p0[0x7c];
  VN597* grid;
  char p80[0x60];
  Nd597** bb;
  Nd597** be;
  char pe8[8];
  Hf597 mf0;
  Ob597** arr;
  char p168[0x10];
  Hm597 m178;
  int xmin, zmin, xmax, zmax;
  char p19c[0x568];
  Ob597* o704;
  char p708[4];
  Hs597 m70c;
  double d790;
  double d798;
  char p7a0[0x404];
  float rates[36];
  unsigned char c34[0xd4];
  float d08;
  Lk597* FUN_0070f9f0(Q597*, short, short);
  Lk597* FUN_0070f9c0(Q597*, int);
  bool FUN_00714740(unsigned int, short, short, char, int);
  void ApplyRoute(void* data, unsigned int count, int rl, int rt, int rr, int rb, short px, short pz, int mode, int extra);
};
#pragma code_seg(".text$00719910")
void Sim597::ApplyRoute(void* data, unsigned int count, int rl, int rt, int rr, int rb, short px, short pz, int mode, int extra)
{
    Sim597* self;
    Rd597 rd;
    GI597* gi;
    float f1, f2, sum1, sum2, amt, ft;
    Step597 cur, next;
    Rect597 rc;
    int x, z, cx, cz, iamt, ti, tab, dirIn, dirOut, r;
    char a, b, t, in, isLast, valid;
    It597 it, it2;
    unsigned short key, key2, k;
    unsigned int id, idk, last, mk, v, ow;
    Lk597* lk;
    Nn597* n;
    float* p;
    float sv;
    TS597* ts;
    {
        unsigned short* wp;
        short dx, dz;
        Nd597* fn;
        Q597* q;
        Q597* w;
        self = this;
        Val597* val;
        rd.FUN_006d64b0(data);
        gi = o704->get();
        f1 = (float)count;
        f2 = f1;
        if ((*(G90597**)&DAT_00b43d90)->has(0xa2bf1ddc))
        {
            f2 = (float)FUN_009f0a20(f1 * 0.8f);
        }
        sum1 = 0;
        sum2 = 0;
        if (!rd.FUN_006d6510(&cur))
        {
            return;
        }
        if (mode != 1)
        {
            rc.l = rl;
            rc.t = rt;
            rc.r = rr;
            rc.b = rb;
        }
        else
        {
            {
                int qx = px;
                rc.l = qx;
                rc.t = pz;
                rc.r = qx;
                rc.b = pz;
                if (qx >= xmin && pz >= zmin && qx <= xmax && pz <= zmax)
                {
                    Ob38597* o = (*(G08597**)&DAT_00b43d08)->at(qx, pz, 0);
                    if (o != 0)
                    {
                        o->bounds(&rc);
                    }
                }
            }
        }
        z = cur.z;
        x = cur.x;
        a = (x == rc.l - 1 || x == rc.r + 1);
        b = (z == rc.t - 1 || z == rc.b + 1);
        if ((!a && !b) || (a && b))
        {
            key = (unsigned short)(((unsigned char)x << 8) | z);
            mf0.FUN_0060d170(&it, &key);
            if (it.n)
            {
                lk = FUN_0070f9f0(&it.n->val->q, (short)rc.l, (short)rc.t);
                if (lk)
                {
                    amt = cur.type == 1 ? f2 : f1;
                    sum1 = amt * d08;
                    ft = amt + 12582912.0f;
                    iamt = *(int*)&ft - 0x4b400000;
                    switch (mode)
                    {
                        case 0:
                        lk->w26 += (unsigned short)iamt;
                        break;
                        case 1:
                        lk->w2a += (unsigned short)iamt;
                        break;
                        case 2:
                        lk->w26 += (unsigned short)iamt;
                        lk->w2a += (unsigned short)iamt;
                        break;
                    }
                }
            }
        }
        if (x < rc.l)
        {
            x++;
        }
        else
        {
            if (x > rc.r)
            {
                x--;
            }
            else
            {
                if (z < rc.t)
                {
                    z++;
                }
                else
                {
                    z--;
                }
            }
        }
        cur.fromDir = FUN_0070d780(cur.x, cur.z, (short)x, (short)z);
        last = 0;
        while (1)
        {
            t = cur.type;
            cx = cur.x;
            cz = cur.z;
            if (t == 1)
            {
                amt = f2;
            }
            else
            {
                amt = f1;
            }
            ft = amt + 12582912.0f;
            iamt = *(int*)&ft - 0x4b400000;
            in = (cx >= self->xmin && cz >= self->zmin && cx <= self->xmax && cz <= self->zmax);
            isLast = !rd.FUN_006d6510(&next);
            if (in)
            {
                n = self->grid[cx].b[cz];
                if (n)
                {
                    ti = (unsigned char)t;
                    tab = ((int*)&DAT_00ab31a8)[ti];
                    do
                    {
                        if (n->b6 == tab)
                        {
                            goto found;
                        }
                        n = n->n14;
                    }
                    while (n);
                    goto nofound;
                    found:
                    if (self->c34[ti] != 0)
                    {
                        p = &((GF597*)self->arr[tab]->get())->b[cx].b[cz];
                        *p = sv;
                        sv = amt + *p;
                        if (mode == 2)
                        {
                            *p = sv + amt;
                        }
                    }
                }
                id = gi->b[cx].b[cz];
                if (id != last)
                {
                    if (id)
                    {
                        idk = id;
                        ts = self->m70c.FUN_006d90f0(&idk);
                        if (t != 6 || next.type != 6)
                        {
                            ts->f4 = amt + ts->f4;
                            sum2 = amt * ts->f2c + sum2;
                        }
                    }
                    last = id;
                }
                dirIn = cur.fromDir;
                nofound:
                dirOut = cur.toDir;
                if (isLast)
                {
                    if (mode != 1)
                    {
                        r = -1;
                        dz = (short)(pz - cz);
                        dx = (short)(px - cx);
                        if (dx == 0)
                        {
                            if (dz == -1)
                            {
                                r = 1;
                            }
                            else
                            {
                                if (dz == 1)
                                {
                                    r = 3;
                                }
                            }
                        }
                        else
                        {
                            if (dz == 0)
                            {
                                if (dx == -1)
                                {
                                    r = 0;
                                }
                                else
                                {
                                    if (dx == 1)
                                    {
                                        r = 2;
                                    }
                                }
                            }
                        }
                        dirOut = r;
                    }
                    else
                    {
                        if (cx < rl)
                        {
                            dirOut = 2;
                        }
                        else
                        {
                            if (cx > rr)
                            {
                                dirOut = 0;
                            }
                            else
                            {
                                dirOut = (cz < rt) * 2 + 1;
                            }
                        }
                    }
                }
                valid = (dirIn != -1 && dirOut != -1 && dirIn != 0xff && dirOut != 0xff);
                if (!isLast && !valid)
                {
                    return;
                }
                if (valid)
                {
                    mk = (((((unsigned int)(unsigned char)(mode == 1) << 8) | (unsigned char)t) << 8) | (unsigned char)cx) << 8 | (unsigned char)cz;
                    wp = &self->m178.FUN_006d7820(&mk)->w[dirIn * 4 + dirOut];
                    if (v > 0xffff)
                    {
                        v = 0xffff;
                    }
                    v = *wp + iamt;
                    *wp = (unsigned short)v;
                    if (mode == 2)
                    {
                        mk = (((((unsigned char)t | 0x100u) << 8) | (unsigned char)cx) << 8) | (unsigned char)cz;
                        if (v > 0xffff)
                        {
                            v = 0xffff;
                        }
                        wp = &self->m178.FUN_006d7820(&mk)->w[dirIn * 4 + dirOut];
                        v = *wp + iamt;
                        *wp = (unsigned short)v;
                    }
                }
                if (!isLast && next.flag)
                {
                    k = (unsigned short)(((unsigned char)cx << 8) | cz);
                    fn = self->bb[k % (unsigned int)(self->be - self->bb)];
                    if (fn)
                    {
                        do
                        {
                            if (k == fn->key)
                            {
                                goto ferry;
                            }
                            fn = fn->next;
                        }
                        while (fn);
                    }
                }
            }
            common:
            sum1 = amt * self->rates[(unsigned char)t] + sum1;
            if (isLast)
            {
                break;
            }
            cur = next;
            continue;
            ferry:
            if (!fn)
            {
                goto common;
            }
            val = fn->val;
            *(unsigned short*)((char*)val + 0x22) += (unsigned short)iamt;
            q = &val->q;
            sum1 = amt * self->d08 + sum1;
            ow = q->w1a;
            if (mode == 2)
            {
                q->w1a = (unsigned short)(iamt + ow);
            }
            key2 = (unsigned short)(((unsigned char)next.x << 8) | next.z);
            self->mf0.FUN_0060d170(&it2, &key2);
            if (it2.n)
            {
                w = &it2.n->val->q;
                lk = self->FUN_0070f9c0(q, (w->k0 << 8) | w->k1);
                if (lk)
                {
                    if (mode == 1)
                    {
                        lk->w1e += (unsigned short)iamt;
                        goto common;
                    }
                    lk->w1a += (unsigned short)iamt;
                }
                if (mode == 2)
                {
                    lk = self->FUN_0070f9c0(w, k);
                    if (lk)
                    {
                        lk->w1e += (unsigned short)iamt;
                    }
                }
            }
            else
            {
                lk = self->FUN_0070f9f0(q, next.x, next.z);
                if (lk)
                {
                    switch (mode)
                    {
                        case 0:
                        lk->w26 += (unsigned short)iamt;
                        break;
                        case 1:
                        lk->w2a += (unsigned short)iamt;
                        break;
                        case 2:
                        lk->w26 += (unsigned short)iamt;
                        lk->w2a += (unsigned short)iamt;
                        break;
                    }
                }
            }
            goto common;
        }
    }
    if (mode != 1)
    {
        self->FUN_00714740(count, px, pz, t, extra);
    }
    self->d790 = sum1 + self->d790;
    self->d798 = sum2 + self->d798;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: ferry path: best draft tested/updated the previous link before calling FUN_0070f9c0 (should test the new one), left mode==1's w1e add dead after goto, and the else-branch switch case 2 broke before the w2a add; volatile removed
// improves: 00719910
