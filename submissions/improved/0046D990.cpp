typedef unsigned int uint;
typedef unsigned char byte;
extern "C" { double cos(double); double sin(double); double sqrt(double); double atan2(double, double); void* FUN_0090cf54(uint); void FUN_0090cf63(void*); }
#pragma intrinsic(cos, sin, sqrt, atan2)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec3 { float x, y, z; };
struct Vert { float x, y, z, u, v; };
struct VP { Vec3 p; float u, v; };
struct Rec { int x1, y1, x2, y2; int c; };
struct XForm { byte a, b; Vec3 r[3]; Vec3 t; float s; };
struct Obj2 {
    virtual void v00(); virtual void v04(); virtual void Release(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual byte v7c(int);
};
struct Obj {
    virtual byte QI(uint id, void* p); virtual void AddRef(); virtual void Release(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetPos(Vec3* p);
};
#define BIT(v,n) ((byte)((v) >> (n)) & 1)
struct Item {
    int _0; int type; Obj* obj; int tex2; char _10[0x1c]; int** tex; Vert v30[4]; union { Vert v80[4]; VP vp[4]; };
    float w, h; int rect[4]; Vec3 pos; W_prmw<int> _f4; float alpha; uint flags; int _100; float t104; float t108;
};
struct ItemNode { byte color; ItemNode* parent; ItemNode* left; ItemNode* right; int key; Item value; };
struct Iter { ItemNode* p; Iter() {} Iter(const Iter& o) : p(o.p) {} int _pad_prm[1]; };
struct SNode { byte color; SNode* parent; SNode* left; SNode* right; int key; };
struct LNode { LNode* next; LNode* prev; Rec rec; };
struct LList { LNode* head; void dtor(); };
struct MNode { byte color; MNode* parent; MNode* left; MNode* right; Obj* key; byte val; };
struct MPair { Obj* key; byte val; };
struct LMap { MNode* head; int count; void dtor(); MNode** find(MNode** ret, Obj** key); void insert(Obj** key, MPair* p); void erase(MNode* n); };
struct Timer { Timer(int); ~Timer(); void start(); void elapsed(float* p); void stop(); char _0[0x18]; };
struct Cam { void project(Vec3* p); };
struct Svc58 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual byte v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual int v58();
};
struct Terr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual byte v2c(float, float); virtual void v30(); virtual float v34(float, float); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual float v74();
};
struct Dev {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
};
struct M38c { char _0[0x3a3]; byte b39c; };
struct M38 { char _0[0xc]; M38c* mc; };
struct Ctx {
    char _0[0x34]; Dev* dev; M38* m38;
    void m7d4420(int); void m7d3400(XForm*); void m7d2a20(float); void m7d4530(void*); void m7d4070(int, int); void m7d2990(int, int, int, void*); void m7d2a30(); void m7d2d20();
};
extern Cam* DAT_00b43dd8; extern Svc58* DAT_00b43dc4; extern Svc58* DAT_00b43d5c; extern Terr* DAT_00b43cf4;
extern float DAT_00b21600, DAT_00a867a4, DAT_00b07f84, DAT_00a81054, DAT_00a823a4, DAT_00a81228, DAT_00a881b8, DAT_00b07f7c, DAT_00a881a0, DAT_00a88268, DAT_00a8819c, DAT_00a84d2c, DAT_00b07f80, DAT_00a88264, DAT_00b07f70, DAT_00a88260, DAT_00a8825c;
extern double DAT_00a80990;
extern byte DAT_00a881ac[];
extern "C" byte FUN_0046b830(Rec* r, LList* l, Rec* scr, Rec* out);
struct Sim {
    char _0[0x14]; int tint14[2]; int tint1c[6]; int** tex34; int _38[4]; ItemNode* items; int _4c[2]; SNode* set54; int _58[2]; uint limits[23]; LNode* m9c;
    void m46d1d0(); void m46d650(Iter it, Item* e); void m46c600(Obj* o); void m46b8f0(Ctx* c, Item* e, float dt);
    bool Render(Ctx* ctx);
};
#pragma code_seg(".text$0046D990")
bool Sim::Render(Ctx* ctx)
{
    byte vb;
    byte hide;
    static Timer timer(4);
    timer.start();
    float dt;
    timer.elapsed(&dt);
    float fade = dt * DAT_00a867a4 * DAT_00b07f84;
    if (ctx->m38->mc->b39c == 0)
    {
        Cam* c_8 = DAT_00b43dd8;
        Cam* cam = c_8;
        LMap m;
        m.head = 0;
        m.head = (MNode*)FUN_0090cf54(0x18);
        m.count = 0;
        m.head->color = 0;
        m.head->parent = 0;
        m.head->left = m.head;
        m.head->right = m.head;
        LNode* h = (LNode*)FUN_0090cf54(0x1c);
        h->next = h;
        h->prev = h;
        LNode* lhead = h;
        LList lst;
        lst.head = h;
        if (DAT_00b43dc4->v58() != 1)
        {
            lst.dtor();
            m.dtor();
            return true;
        }
        hide = 0;
        Svc58 *& pm_DAT_00b43d5c = DAT_00b43d5c;
        if (pm_DAT_00b43d5c)
        {
            {
                hide = pm_DAT_00b43d5c->v44();
            }
        }
        uint counts[7];
        counts[0] = 0;
        counts[1] = 0;
        counts[2] = 0;
        counts[3] = 0;
        counts[4] = 0;
        counts[5] = 0;
        counts[6] = 0;
        m46d1d0();
        {
            LNode* l9c = m9c;
            LNode* c_35 = l9c->next;
            for (LNode* n = c_35->next; n != l9c; n = n->next)
            {
                LNode* nn = (LNode*)FUN_0090cf54(0x1c);
                Rec* d = &nn->rec;
                Rec* c_456 = d;
                if (c_456)
                {
                    d->x1 = n->rec.x1;
                    d->y1 = n->rec.y1;
                    d->x2 = n->rec.x2;
                    d->y2 = n->rec.y2;
                    d->c = n->rec.c;
                }
                LNode* p = h->prev;
                nn->next = h;
                nn->prev = p;
                p->next = nn;
                h->prev = nn;
            }
        }
        ItemNode* endp = items;
        ItemNode* itp = endp->left;
        if (itp != endp)
        {
            ItemNode* next;
            do
            {
                next = itp;
                ItemNode* cn = next;
                Iter cur;
                Item* e = &cn->value;
                cur.p = cn;
                ItemNode* r = next->right;
                if (r)
                {
                    while (r)
                    {
                        r = next->left;
                        next = r;
                    }
                    next = r;
                    r = next->left;
                }
                else
                {
                    ItemNode* y = next->parent;
                    while (next == y->right)
                    {
                        next = y;
                        y = y->parent;
                    }
                    if (next->right != y)
                    {
                        next = y;
                    }
                }
                Vec3 C, A, B;
                C.x = DAT_00b21600;
                C.y = DAT_00b21600;
                C.z = DAT_00b21600;
                A.x = DAT_00b21600;
                A.y = DAT_00b21600;
                A.z = DAT_00b21600;
                B.x = DAT_00b21600;
                B.y = DAT_00b21600;
                B.z = DAT_00b21600;
                uint fl = e->flags;
                itp = next;
                if (BIT(fl, 3))
                {
                    if (BIT(fl, 4))
                    {
                        float a = e->alpha - fade;
                        if (!(a > DAT_00a81054))
                        {
                            a = DAT_00a81054;
                        }
                        e->alpha = a;
                        if (a < DAT_00a823a4)
                        {
                            Obj* ref = e->obj;
                            if (ref)
                            {
                                ref->AddRef();
                            }
                            m46d650(cur, e);
                            if (!ref)
                            {
                                continue;
                            }
                            ref->Release();
                            continue;
                            m46c600(ref);
                        }
                    }
                    else
                    {
                        float a = fade + e->alpha;
                        if (!(a < DAT_00a81228))
                        {
                            a = DAT_00a81228;
                        }
                        e->alpha = a;
                    }
                }
                if (BIT(fl, 8))
                {
                    e->t104 = dt * DAT_00a867a4 + e->t104;
                    if (e->t104 > e->t108)
                    {
                        e->t104 = 0;
                    }
                    e->alpha = (float)cos(e->t104 / e->t108 * DAT_00a881b8);
                }
                if (!(BIT(fl, 5)))
                {
                    continue;
                }
                if (!(BIT(fl, 11)))
                {
                    continue;
                }
                {
                    SNode* sh = set54;
                    SNode* sy = sh;
                    SNode* sx = sh->parent;
                    if (sx)
                    {
                        int key = e->type;
                        do
                        {
                            if (sx->key >= key)
                            {
                                sy = sx;
                                sx = sx->left;
                            }
                            else
                            {
                                sx = sx->right;
                            }
                        }
                        while (sx);
                    }
                    if (sy != sh)
                    {
                        continue;
                    }
                    SNode* c_81 = sh;
                    if (sy == c_81 || e->type < sy->key)
                    {
                        sy = sh;
                    }
                }
                {
                    int t = e->type;
                    if (t == 4 && hide)
                    {
                        continue;
                    }
                    uint v = counts[t];
                    if (v >= limits[t])
                    {
                        continue;
                    }
                    counts[t] = v + 1;
                }
                if (!(BIT(e->flags, 4)))
                {
                    Obj2* q = 0;
                    if (q)
                    {
                        q->Release();
                    }
                    if (e->obj->QI(0xa9b40f05, &q) && q->v7c(1))
                    {
                        e->flags |= 0x10;
                    }
                }
                if (BIT(e->flags, 6))
                {
                    m46b8f0(ctx, e, dt);
                    continue;
                }
                e->obj->GetPos(&C);
                {
                    Terr* tr = DAT_00b43cf4;
                    float gh;
                    if (tr->v2c(C.x, C.z))
                    {
                        gh = tr->v34(C.x, C.z);
                    }
                    else
                    {
                        gh = tr->v74();
                    }
                    if (!(C.y > gh))
                    {
                        C.y = gh;
                    }
                }
                XForm xf;
                {
                    float* p = &xf.r[0].z;
                    int cnt = 3;
                    do
                    {
                        p[-2] = DAT_00b21600;
                        p[-1] = DAT_00b21600;
                        p[0] = DAT_00b21600;
                        p += 3;
                    }
                    while (--cnt);
                }
                xf.t.x = C.x;
                xf.r[0].x = 1.0;
                xf.r[1].x = 0;
                xf.r[2].x = 0;
                xf.r[0].y = 0;
                xf.r[1].y = 1.0f;
                xf.r[2].y = 0;
                xf.r[0].z = 0;
                xf.r[1].z = 0;
                xf.r[2].z = 1.0f;
                xf.s = 1.0f;
                xf.t.y = C.y;
                xf.t.z = C.z;
                xf.b = 1;
                xf.a = 1;
                if (BIT(e->flags, 7))
                {
                    A.x = (float)e->rect[0];
                    A.y = (float)e->rect[1];
                    B.x = (float)e->rect[2];
                    B.y = (float)e->rect[3];
                }
                else
                {
                    if (e->flags & 1)
                    {
                        Obj* key = e->obj;
                        Obj* k44 = key;
                        MNode* found;
                        m.find(&found, &k44);
                        byte one = 1;
                        byte idx;
                        if (found == m.head)
                        {
                            MPair pr;
                            pr.val = 1;
                            pr.key = key;
                            m.insert(&k44, &pr);
                            byte c_647 = one;
                            idx = c_647;
                        }
                        else
                        {
                            {
                                vb = found->val;
                                vb++;
                                idx = vb;
                                found->val = vb;
                            }
                        }
                        cam->project(&C);
                        int deg = (int)idx * 72 - 0x5a;
                        float ang = (float)deg * DAT_00b07f7c;
                        A.x = (float)cos(ang) * DAT_00a881a0 + C.x - DAT_00a88268;
                        A.y = (float)sin(ang) * DAT_00a881a0 + C.y - DAT_00a88268;
                        B.x = A.x + DAT_00a8819c;
                        B.y = A.y + DAT_00a8819c;
                    }
                    else
                    {
                        Vec3 v = e->vp[0].p;
                        Vec3 w2 = e->vp[2].p;
                        float ax, ay;
                        float s14, s10, s30;
                        {
                            s14 = v.z * DAT_00a81054;
                            s10 = v.y * DAT_00a81054;
                            float vx = v.x + s10 + s14;
                            s30 = v.x * DAT_00a81054;
                            float vy = v.y + s30 + s14;
                            v.z = v.z + s30 + s10;
                            v.x = vx;
                            v.y = vy;
                        }
                        ax = v.x + xf.t.x;
                        ay = v.y + xf.t.y;
                        v.z = v.z + xf.t.z;
                        A.z = v.z;
                        {
                            s14 = w2.y * DAT_00a81054;
                            s10 = w2.z * DAT_00a81054;
                            float wx = w2.x + s14 + s10;
                            s30 = w2.x * DAT_00a81054;
                            float wz = w2.z + s30 + s14;
                            w2.x = wx;
                            w2.x = w2.x + xf.t.x;
                            B.x = w2.x;
                            w2.y = (w2.y + s30 + s10) + xf.t.y;
                            w2.z = wz + xf.t.z;
                        }
                        A.x = ax;
                        A.y = ay;
                        B.y = w2.y;
                        B.z = w2.z;
                        cam->project(&A);
                        cam->project(&B);
                    }
                }
                {
                    float w = B.x - A.x;
                    Rec* src = &m9c->next->rec;
                    Rec scr;
                    int sx1, sy1, sx2, sy2;
                    sy1 = src->y1;
                    sy2 = src->y2;
                    sx1 = src->x1;
                    sx2 = src->x2;
                    sx1 += 0x20;
                    sx2 -= 0x20;
                    int sc = src->c;
                    scr.x1 = sx1;
                    scr.x2 = sx2;
                    sy1 += 0x20;
                    sy2 -= 0x20;
                    scr.y1 = sy1;
                    scr.y2 = sy2;
                    scr.c = sc;
                    double x1f = (double)scr.x1;
                    float cx = (float)((float)(scr.x2 - scr.x1) * DAT_00a84d2c + x1f);
                    bool inside = true;
                    float y1f = (float)scr.y1;
                    float cy = (float)(scr.y2 - scr.y1) * DAT_00a84d2c + y1f;
                    Rec r;
                    long a, b, c;
                    Vert q[4];
                    Vert q2[4];
                    float qx, qy, qz;
                    if (BIT(e->flags, 7))
                    {
                        L845:
                        if (!(e->flags & 1) && e->type != 4)
                        {
                            if (!BIT(e->flags, 1))
                            {
                                ctx->m7d4420(0);
                                ctx->m7d3400(&xf);
                                ctx->m7d2a20(e->alpha * DAT_00a84d2c);
                                {
                                    Sim* self = this;
                                    ctx->m7d4530(&self->tint1c);
                                    ctx->m7d4070(**e->tex, 0);
                                    Vert* vp = e->v80;
                                    ctx->m7d2990(6, 2, 4, vp);
                                    if (BIT(e->flags, 1))
                                    {
                                        ctx->m7d4070(e->tex2, 0);
                                        ctx->m7d2990(6, 2, 4, e->v30);
                                    }
                                    ctx->m7d2a20(e->alpha);
                                    ctx->m7d4530(&self->tint14);
                                    ctx->m7d4070(**e->tex, 0);
                                    ctx->m7d2990(6, 2, 4, vp);
                                    if (BIT(e->flags, 1))
                                    {
                                        ctx->m7d4070(e->tex2, 0);
                                        ctx->m7d2990(6, 2, 4, e->v30);
                                    }
                                }
                                Ctx* c_308 = ctx;
                                c_308->m7d2a30();
                                ctx->m7d2d20();
                                {
                                    int i0 = (int)A.x;
                                    int i1 = (int)A.y;
                                    int i2 = (int)B.x;
                                    int i3 = (int)B.y;
                                    int* rp = e->rect;
                                    rp[0] = i0;
                                    rp[1] = i1;
                                    rp[2] = i2;
                                    rp[3] = i3;
                                    e->pos.x = xf.t.x;
                                    Vec3 c_33 = xf.t;
                                    e->pos.y = c_33.y;
                                    e->pos.z = c_33.z;
                                }
                                continue;
                            }
                        }
                    }
                    else
                    {
                        if (A.x < x1f)
                        {
                            A.x = (float)x1f;
                            inside = false;
                            B.x = (float)(x1f + w);
                        }
                        else
                        {
                            float x2f = (float)scr.x2;
                            if (B.x > x2f)
                            {
                                B.x = x2f;
                                inside = false;
                                A.x = x2f - w;
                            }
                        }
                        if (A.y < y1f)
                        {
                            A.y = y1f;
                        }
                        else
                        {
                            float y2f = (float)scr.y2;
                            if (B.y > y2f)
                            {
                                A.y = y2f - (B.y - A.y);
                            }
                            else
                            {
                                if (inside)
                                {
                                    goto L845;
                                }
                            }
                        }
                    }
                    {
                        B.x = A.x + DAT_00a8819c;
                        B.y = A.y + DAT_00a8819c;
                        int by2 = (int)B.y;
                        int bx1 = (int)A.x;
                        int by1 = (int)A.y;
                        int bx2 = (int)B.x;
                        a = bx1;
                        b = by1;
                        c = bx2;
                        r.x1 = a;
                        float px = (float)r.x1 + DAT_00b07f80;
                        r.y1 = b;
                        r.y2 = by2;
                        *(byte*)&r.c = DAT_00a881ac[e->type];
                        r.x2 = c;
                        float py = (float)r.y1 + DAT_00b07f80;
                        float tt = 0;
                        cx -= px;
                        float dy = cy - py;
                        float len = (float)sqrt(cx * cx + dy * dy);
                        float lim = DAT_00a88264 * len;
                        float inv = DAT_00b07f70 / len;
                        float dirx = cx * inv;
                        float diry = dy * inv;
                        Rec out;
                        Rec tmp;
                        if (DAT_00a81054 < lim)
                        {
                            do
                            {
                                a = (int)(px - DAT_00b07f80);
                                r.x1 = a;
                                b = (int)(py - DAT_00b07f80);
                                if ((byte)out.c < 0xff)
                                {
                                    a = out.x1;
                                    c = out.x2;
                                    r.y1 = out.y1;
                                    r.x1 = a;
                                    r.x2 = c;
                                    r.y2 = out.y2;
                                    b = (int)((float)r.y1 + DAT_00a88260);
                                    r.y1 = b;
                                    r.y2 = (int)((float)r.y2 + DAT_00a88260);
                                    if (!FUN_0046b830(&r, &lst, &scr, &tmp))
                                    {
                                        break;
                                    }
                                    r.y1 = out.y1;
                                    r.x1 = a;
                                    r.x2 = c;
                                    r.y2 = out.y2;
                                    b = (int)((float)r.y1 - DAT_00a88260);
                                    r.y1 = b;
                                    r.y2 = (int)((float)r.y2 - DAT_00a88260);
                                    if (!FUN_0046b830(&r, &lst, &scr, &tmp))
                                    {
                                        break;
                                    }
                                    b = out.y1;
                                    r.x1 = a;
                                    r.y1 = b;
                                    r.x2 = c;
                                    r.y2 = out.y2;
                                    a = (int)((float)r.x1 + DAT_00a88260);
                                    r.x1 = a;
                                    c = (int)((float)r.x2 + DAT_00a88260);
                                    r.x2 = c;
                                    if (!FUN_0046b830(&r, &lst, &scr, &tmp))
                                    {
                                        break;
                                    }
                                    r.x1 = out.x1;
                                    r.y1 = b;
                                    r.x2 = out.x2;
                                    r.y2 = out.y2;
                                    a = (int)((float)r.x1 - DAT_00a88260);
                                    r.x1 = a;
                                    c = (int)((float)r.x2 - DAT_00a88260);
                                    r.x2 = c;
                                    Rec* a_4 = &scr;
                                    if (!FUN_0046b830(&r, &lst, a_4, &tmp))
                                    {
                                        break;
                                    }
                                }
                                c = (int)(px + DAT_00b07f80);
                                r.x2 = c;
                                r.y1 = b;
                                if (!FUN_0046b830(&r, &lst, &scr, &out))
                                {
                                    break;
                                }
                                r.y2 = (int)(py + DAT_00b07f80);
                                py = diry + diry + py;
                                px = dirx + dirx + px;
                                tt = tt + DAT_00a8825c;
                            }
                            while (tt < lim);
                        }
                        if (FUN_0046b830(&r, &lst, &scr, &out))
                        {
                            a = bx1;
                            b = by1;
                            c = bx2;
                            r.y1 = b;
                            r.y2 = by2;
                            r.x1 = a;
                        }
                        {
                            LNode* nn = (LNode*)FUN_0090cf54(0x1c);
                            Rec* d = &nn->rec;
                            LNode* lh = lhead;
                            if (d)
                            {
                                d->x1 = a;
                                d->y1 = b;
                                d->x2 = c;
                                d->y2 = r.y2;
                                d->c = r.c;
                            }
                            LNode* p = lh->prev;
                            nn->next = lh;
                            nn->prev = p;
                            p->next = nn;
                            lh->prev = nn;
                        }
                        if (!(e->flags & 1))
                        {
                            cam->project(&C);
                        }
                    }
                    if (BIT(e->flags, 7))
                    {
                        qx = e->pos.x;
                        qy = e->pos.y;
                        qz = e->pos.z;
                    }
                    else
                    {
                        qx = (float)(c - a) * DAT_00a84d2c + r.x1;
                        qy = (float)(r.y2 - b) * DAT_00a84d2c + r.y1;
                        qz = DAT_00a81054;
                    }
                    {
                        int* rp = e->rect;
                        rp[0] = a;
                        rp[1] = b;
                        rp[2] = c;
                        rp[3] = r.y2;
                        e->pos.x = qx;
                        e->pos.y = qy;
                        e->pos.z = qz;
                        float ndx = C.x - qx;
                        float ndy = C.y - qy;
                        float ninv = DAT_00b07f70 / sqrt(ndx * ndx + ndy * ndy);
                        float nx = ndx * ninv;
                        float ny = ndy * ninv;
                        float a10 = (float)atan2(-nx, ny);
                        Vec3 rows[3];
                        {
                            float* p = &rows[0].z;
                            int cnt = 3;
                            do
                            {
                                p[-2] = DAT_00b21600;
                                p[0] = DAT_00b21600;
                                p[-1] = DAT_00b21600;
                                p += 3;
                            }
                            while (--cnt);
                        }
                        double cd = cos(DAT_00a80990);
                        q[0].x = -32.0f;
                        q[0].y = -32.0;
                        q[0].z = 0;
                        q[0].u = 0;
                        q[0].v = 0;
                        q[1].x = -32.0f;
                        q[1].y = 32.0f;
                        q[1].z = 0;
                        q[1].u = 0;
                        q[1].v = 1.0f;
                        q[2].x = 32.0f;
                        q[2].y = 32.0f;
                        q[2].z = 0;
                        q[2].u = 1.0f;
                        q[2].v = 1.0f;
                        q[3].x = 32.0f;
                        q[3].y = -32.0;
                        q[3].z = 0;
                        q[3].u = 1.0f;
                        q[3].v = 0;
                        q2[0].z = 0;
                        float s30 = (float)sin(DAT_00a80990);
                        float c14 = (float)cd;
                        float s44 = s30;
                        double ca = cos(a10);
                        double sa = sin(a10);
                        float ss = s44 * s30;
                        rows[0].x = (float)(ca * c14);
                        rows[0].y = (float)-(c14 * sa);
                        rows[1].x = (float)(ss * ca + sa * cd);
                        rows[1].y = (float)(ca * cd - ss * sa);
                        float m12 = -(c14 * s30);
                        float ty = qy;
                        float hw = e->w * DAT_00a84d2c;
                        float hh2 = e->h * DAT_00a84d2c;
                        q2[0].x = -hw;
                        q2[0].y = -hh2;
                        q2[0].u = e->v30[0].u;
                        q2[0].v = e->v30[0].v;
                        q2[1].x = -hw;
                        q2[1].y = hh2;
                        q2[1].z = 0;
                        q2[1].u = e->v30[1].u;
                        q2[1].v = e->v30[1].v;
                        q2[2].x = hw;
                        q2[2].y = hh2;
                        q2[2].z = 0;
                        q2[2].u = e->v30[2].u;
                        q2[2].v = e->v30[2].v;
                        q2[3].x = hw;
                        q2[3].y = -hh2;
                        q2[3].z = 0;
                        q2[3].u = e->v30[3].u;
                        q2[3].v = e->v30[3].v;
                        int i = 0;
                        do
                        {
                            Vec3 t;
                            t = ((VP*)q)[i].p;
                            float X = t.y * rows[0].y + t.z * s44 + rows[0].x * t.x;
                            t.x = X;
                            t.y = (t.z * m12 + t.y * rows[1].y + rows[1].x * t.x);
                            q[i].x = t.x + qx;
                            q[i].y = t.y + ty;
                            q2[i].x = qx + q2[i].x;
                            q2[i].y = qy + q2[i].y;
                            i++;
                        }
                        while (i < 4);
                        ctx->m7d2d20();
                        ctx->m7d4420(0);
                        ctx->dev->v64();
                        ctx->m7d2a20(e->alpha);
                        ctx->m7d4530(&tint14);
                        if (e->tex == tex34)
                        {
                            ctx->m7d4070(**e->tex, 0);
                            if (BIT(e->flags, 1))
                            {
                                ctx->m7d4070(e->tex2, 0);
                                ctx->m7d2990(6, 2, 4, q2);
                            }
                            ctx->m7d2990(6, 2, 4, q);
                        }
                        else
                        {
                            ctx->m7d4070(**e->tex, 0);
                            ctx->m7d2990(6, 2, 4, q);
                            if (BIT(e->flags, 1))
                            {
                                ctx->m7d4070(e->tex2, 0);
                                ctx->m7d2990(6, 2, 4, q2);
                            }
                        }
                        ctx->m7d2a30();
                        ctx->dev->v60();
                    }
                }
            }
            while (next != endp);
        }
        timer.stop();
        {
            {
                LNode* hd = lhead;
                LNode* n = hd->next;
                hd->next = hd;
                while (n != hd)
                {
                    LNode* d = n;
                    n = n->next;
                    FUN_0090cf63(d);
                }
                hd->prev = hd;
                FUN_0090cf63(hd);
            }
        }
        if (m.count != 0)
        {
            MNode* x = m.head->parent;
            if (x)
            {
                do
                {
                    m.erase(x->right);
                    MNode* l = x->left;
                    FUN_0090cf63(x);
                    x = l;
                }
                while (x);
            }
            m.head->left = m.head;
            m.head->parent = 0;
            m.head->right = m.head;
            m.count = 0;
        }
        if (m.head)
        {
            FUN_0090cf63(m.head);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: early return when v58() != 1 returned true before lst.dtor() (dead statement after return), leaking the list head node; the original destroys lst ([esp+0x4c], 0x5650a0) and then m before mov al,1. Also removes all volatile locals
// improves: 0046D990
