typedef unsigned int G487u;
typedef unsigned char G487b;
struct G487V3 { float x, y, z; };
struct G487V { int tex; G487b r; };
struct G487Range { int a, b, c; };
struct G487UV { int u, v; };
struct G487Elem {
    int a; int u; int v; int d; G487b e;
    float h[4]; float i; int j; float k[4]; int l; G487b m; int p[3];
};
struct G487Vec {
    G487Elem* begin; G487Elem* end;
    void push(G487Elem* e);
};
struct G487Req {
    int m0; int m4; int m8; int mc; float m10; int m14; int m18;
    G487Vec vec;
};
struct G487Bld {
    int p0[3];
    G487u mc; G487u m10; G487V* m14; int p18[2];
    int* m20; int p24[2];
    int m2c; G487b m30; G487u m34; int m38; float m3c; G487u m40;
    G487V* m44; int p48[2];
    int* m50; int p54[3];
    float* m60; int p64[2];
    float* m6c; int p70[3];
    int m7c; int p80[7];
    int m9c; int ma0; int ma4; G487u ma8; G487u mac; int mb0; int mb4;
    int pb8[3]; float mc4; int pc8[3]; float md4; char md8; int mdc; int me0;
    float e4, e8, ec, f0, f4, f8, fc, f100, f104, f108, f10c, f110;
    float f114, f118, f11c, f120, f124, f128, f12c, f130, f134, f138, f13c, f140;
    int f144;
    int p148[12];
};
struct G487Holder { char p[0x30]; G487Bld* m30; };
extern int G487_tbl[];
void G487_strip(G487Elem* p, int n, G487u mc, int t, int kind);
void G487_quad(G487Elem* p, int count, G487u mc, G487V3* a, G487V3* b, G487V3* c, G487V3* d, int t, int e, int f);
struct G487Cls {
    char p0[0x54]; G487Range* m54; char p58[8]; G487UV* m60; char p64[0x18]; int m7c;
    char p80[0x358 - 0x80]; G487Holder* m358;
    void Fn(G487Req* req);
};
//@@block 00631300
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00631300")
void G487Cls::Fn(G487Req* req)
{
    G487Elem *out;
    G487Bld* b = &m358->m30[req->mc];
    G487u idx = 0;
    G487b rot = (G487b)((m7c / 2 + 3) % 4);
    bool fwd;
    fwd = rot == 0 || rot == 1 ? true : false;
    int start = req->m4;
    int end = req->m8;
    start += b->m38;
    start += b->m7c;
    end -= b->m38;
    end -= b->m7c;
    int last = -1;
    int next = -1;
    int step = 100000;
    if (b->m40 > 0)
    {
        if (start <= end)
        {
            int span = end - start;
            bool once = false;
            if (1)
            {
                do
                {
                    next = (G487u)span / b->m34;
                    G487u v = b->mac;
                    if ((G487u)next > v)
                    {
                        if (v - 1 != 0)
                        {
                            if (v != 0)
                            {
                                next = v - 1;
                            }
                            else
                            {
                                next = 0;
                            }
                        }
                    }
                    v = b->ma8;
                    if ((G487u)next < v && v - 1 != 0)
                    {
                        if (v != 0)
                        {
                            next = v - 1;
                        }
                        else
                        {
                            next = 0;
                        }
                    }
                    if (next > span / 2)
                    {
                        next = span / 2;
                    }
                    if (0 >= next)
                    {
                        step = 100000;
                        break;
                    }
                    step = span / next;
                    if (once)
                    {
                        break;
                    }
                    int adj = b->m7c + b->m38;
                    once = true;
                    float x = (float)(req->m8 - req->m4 + 1) / (b->m3c + b->m3c + next) * b->m3c;
                    float t = (x - 0.5f) + 12582912.0f;
                    int i = *(int*)&t + 0xb4c00000;
                    int j = i + 1;
                    if (x == (float)j)
                    {
                        i = j;
                    }
                    i -= adj;
                    if (i <= 0)
                    {
                        break;
                    }
                    start = start + i;
                    end -= i;
                    span -= i * 2;
                }
                while (1);
            }
            next = start;
        }
        else
        {
            if (b->ma8 > 0)
            {
                step = 100000;
                start = end = (req->m4 + req->m8) / 2;
            }
        }
    }
    int t9c = b->m9c;
    int ta0 = b->ma0;
    int row;
    row = req->m4;
    if (row <= req->m8)
    {
        do
        {
            int cur, stop, dir;
            if (fwd)
            {
                cur = (&m54[row])->a;
                stop = (&m54[row])->b;
                dir = 1;
            }
            else
            {
                stop = (&m54[row])->a;
                dir = -1;
                cur = (&m54[row])->b;
            }
            int col = 0;
            stop += dir;
            if (cur != stop)
            {
                int rotI = rot;
                do
                {
                    G487Elem tmp;
                    bool mirror = false;
                    tmp.p[0] = 0;
                    tmp.p[1] = 0;
                    tmp.p[2] = 0;
                    G487Elem c_796 = tmp;
                    G487Elem tmp_s1;
                    G487Elem* a_484 = &tmp_s1;
                    req->vec.push(a_484);
                    G487Vec c_39 = req->vec;
                    G487Elem* c_256 = c_39.end;
                    G487Elem* c_160 = c_256;
                    G487Elem* c_257 = c_160;
                    G487Elem* e = c_257 - 1;
                    e->j = 0xbf800000;
                    e->u = m60[cur].u;
                    e->v = m60[cur].v;
                    if (req->m4 + b->m10 > (G487u)row)
                    {
                        e->a = 0;
                        idx = (row - req->m4) * b->mc + col;
                        e->d = b->m14[idx].tex;
                        G487u c_97 = idx;
                        e->e = b->m14[c_97].r;
                        int* c_2 = b->m20;
                        e->j = c_2[idx / b->mc];
                    }
                    else
                    {
                        if ((G487u)row > req->m8 - b->m10)
                        {
                            idx--;
                            e->a = 0;
                            idx = (req->m8 - row + 1) * b->mc - col;
                            e->d = b->m14[idx - 1].tex;
                            e->e = (G487b)((b->m14[idx].r + 2) % 4);
                            e->j = b->m20[idx / b->mc];
                            mirror = true;
                        }
                        else
                        {
                            if (last < 0 || (G487u)(row - last) >= b->m40)
                            {
                                if (next > 0)
                                {
                                    int n = next - row;
                                    G487u q = (n > 0 ? n : 0) * b->mc + col;
                                    if (n <= 0)
                                    {
                                        e->a = 1;
                                        e->d = b->m44[q].tex;
                                        e->e = b->m44[q].r;
                                        e->j = *b->m50;
                                        last = next;
                                        next += step;
                                        if (next > end)
                                        {
                                            next = -1;
                                        }
                                    }
                                    else
                                    {
                                        if ((G487u)n < b->m40)
                                        {
                                            e->a = 1;
                                            e->d = b->m44[q].tex;
                                            e->e = (G487b)((b->m44[q].r + 2) % 4);
                                            e->j = b->m50[n];
                                        }
                                        else
                                        {
                                            int *ps_d = &e->d;
                                            e->a = 2;
                                            *ps_d = b->m2c;
                                        }
                                    }
                                }
                                else
                                {
                                    plain:
                                    e->a = 2;
                                    e->d = b->m2c;
                                    {
                                        G487b r0 = b->m30;
                                        G487b c_376 = e->e;
                                        e->e = r0;
                                        G487b *ps_e = &e->e;
                                        *ps_e = (G487b)((r0 + col * 2) % 4);
                                    }
                                }
                            }
                            else
                            {
                                int d = row - last;
                                {
                                    G487u q = b->mc * d + col;
                                    e->a = 1;
                                    e->d = b->m44[q].tex;
                                    e->e = b->m44[q].r;
                                }
                                e->j = b->m50[d];
                            }
                        }
                    }
                    e->e = (G487b)((e->e + rotI) % 4);
                    if (e->a == 0)
                    {
                        G487u q = idx / b->mc;
                        int k = G487_tbl[mirror ? (rotI - 2) & 3 : rotI];
                        int k1 = (k + 1) & 3;
                        int k3 = (k - 1) & 3;
                        e->i = req->m10 - b->m6c[q] + b->md4;
                        int k2 = k - 2;
                        e->h[k2 + 2] = e->h[k1] = req->m10 - b->m60[q];
                        e->h[k2 & 3] = e->h[k3] = req->m10 - b->m60[q + 1];
                    }
                    else
                    {
                        float hh = req->m10 + b->md4;
                        e->h[0] = req->m10;
                        e->i = hh;
                        if (e->a == 1)
                        {
                            e->i = hh + b->mc4;
                        }
                        e->h[1] = req->m10;
                        e->h[2] = req->m10;
                        e->h[3] = req->m10;
                    }
                    if ((last != -1 || next != -1) && b->mb0 && b->mb4)
                    {
                        int k = G487_tbl[rotI];
                        G487b m = (G487b)((((k - 1) & 3) + k == ((k - 2) & 3) + ((k + 1) & 3)) + 1);
                        e->m = m;
                        if (row == last)
                        {
                            m |= 4;
                            e->m = m;
                        }
                        e->k[0] = 1.0f;
                        e->k[2] = 1.0f;
                        e->k[3] = 1.0;
                        e->l = b->ma4;
                        e->k[1] = 1.0f;
                        if (b->mc > 1)
                        {
                            int t = (rot == 0 || rot == 3) ? 1 : 0;
                            if ((col == 0) == t)
                            {
                                e->m |= 8;
                            }
                            else
                            {
                                e->m |= 0x10;
                            }
                        }
                        cur += dir;
                        col++;
                    }
                    else
                    {
                        e->m = 0;
                        cur += dir;
                        col++;
                    }
                }
                while (cur != stop);
            }
            row++;
        }
        while (row <= req->m8);
    }
    if (b->mb0 && b->mb4 && last != -1)
    {
        G487_strip(req->vec.begin, start - req->m4 + 1, b->mc, ta0, 0);
        int s = start;
        while (s < last)
        {
            int t = s + step;
            if (t > last)
            {
                t = last;
            }
            G487_strip(req->vec.begin + (s - req->m4) * b->mc, t - s + 1, b->mc, t9c, 1);
            s = t;
        }
        G487_strip(req->vec.begin + (last - req->m4) * b->mc, req->m8 - last + 1, b->mc, ta0, 2);
        return;
    }
    if (b->md8)
    {
        float h;
        *(int*)&h = *(int*)&req->m10;
        int base = req->m4;
        G487V3 A, B, C, D;
        int lastR = last - base;
        int curR = start - base;
        int count = req->m8 - base + 1;
        G487Vec c_60 = req->vec;
        out = c_60.begin;
        A.z = b->ec + 8.0f;
        *(int*)&C.y = *(int*)&h;
        *(int*)&D.y = *(int*)&h;
        A.x = b->e4 + 8.0f;
        A.y = req->m10 + b->e8;
        B.x = b->f0 + 8.0f;
        B.y = req->m10 + b->f4;
        B.z = b->f8 + 8.0f;
        C.x = b->fc + 8.0f;
        C.y += b->f100;
        C.z = b->f104 + 8.0f;
        D.x = b->f108 + 8.0f;
        D.y += b->f10c;
        D.z = b->f110 + 8.0f;
        G487V3 p1, p2, p3, p4, p5, p6, p7, p8, p9;
        float t;
        float fs = (float)(curR << 4);
        p1.x = B.x + fs;
        p1.y = B.y;
        p1.z = B.z;
        p2.x = A.x + fs;
        p2.y = A.y;
        p2.z = A.z;
        *(int*)&t = *(int*)&b->f128;
        p3.x = fs + b->f120 + 8.0f;
        p3.z = t + 8.0f;
        *(int*)&t = *(int*)&b->f11c;
        *W_addr(p3.y) = b->f124 + h;
        p4.x = fs + b->f114 + 8.0f;
        p4.y = b->f118 + h;
        p4.z = t + 8.0f;
        G487_quad(out, count, b->mc, &p4, &p3, &p2, &p1, b->f144, b->mdc, b->me0);
        if (curR < lastR)
        {
            p2.y = D.y;
            p5.z = C.z;
            p2.z = D.z;
            p5.y = C.y;
            p6.y = B.y;
            p6.z = B.z;
            p7.y = A.y;
            p7.z = A.z;
            do
            {
                int nx = curR + step;
                if (nx > lastR)
                {
                    nx = lastR;
                }
                p1.x = ((float)(nx << 4));
                float t134, t140, t11c, t128;
                *(int*)&t134 = *(int*)&b->f134;
                *(int*)&t140 = *(int*)&b->f140;
                *(int*)&t11c = *(int*)&b->f11c;
                *(int*)&t128 = *(int*)&b->f128;
                {
                    float fa = (float)(curR << 4);
                    p3.x = fa + b->f12c + 8.0f;
                    p3.y = b->f130 + h;
                    p3.z = t134 + 8.0f;
                    p4.x = fa + b->f138 + 8.0f;
                    p4.y = b->f13c + h;
                    p4.z = t140 + 8.0f;
                    p8.y = b->f118 + h;
                    p8.x = p1.x + b->f114 + 8.0f;
                    p8.z = t11c + 8.0f;
                    p9.x = p1.x + b->f120 + 8.0f;
                    p9.y = b->f124 + h;
                    p9.z = t128 + 8.0f;
                    p2.x = D.x + fa;
                    p5.x = fa + C.x;
                }
                G487u a_173 = b->mc;
                p6.x = p1.x + B.x;
                p7.x = p1.x + A.x;
                G487_quad(out, count, a_173, &p5, &p2, &p3, &p4, b->f144, b->mdc, b->me0);
                G487_quad(out, count, b->mc, &p8, &p9, &p7, &p6, b->f144, b->mdc, b->me0);
                curR = nx;
            }
            while (curR < lastR);
        }
        fs = (float)(lastR << 4);
        *(int*)&t = *(int*)&b->f140;
        p8.x = fs + b->f138 + 8.0f;
        p8.y = b->f13c + h;
        p8.z = t + 8.0f;
        *(int*)&t = *(int*)&b->f134;
        p7.y = D.y;
        p7.z = D.z;
        p6.y = C.y;
        p6.z = C.z;
        p9.x = fs + b->f12c + 8.0f;
        p9.y = b->f130 + h;
        p9.z = t + 8.0f;
        p7.x = D.x + fs;
        p6.x = C.x + fs;
        G487_quad(out, count, b->mc, &p6, &p7, &p9, &p8, 10, b->mdc, b->me0);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes b->mc as the 4th argument of the G7Line call (0x630F70) and a vertex pointer as the 3rd; the original (and the integrated callee's signature int,int,int,V3*x4,int,int,int) takes mc as the 3rd argument followed by the four vertex pointers; also drops the volatile local
// improves: 00631300
