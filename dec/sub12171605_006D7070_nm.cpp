#include <vector>
//@@block 006D7070
typedef unsigned char uc4;
extern "C" void* FUN_009eeb70(void*, const void*, unsigned);
extern "C" char FUN_0090cf63(void*);
struct PN4 { char p0[4]; PN4* next; char p8[0xb]; uc4 m13; short x; short z; };
struct PVc4 { PN4** b; PN4** e; PN4** c; bool Ctor(unsigned, PN4**, char*);  };
struct BV4 {
  uc4* b; uc4* e; uc4* c;
  void Grow(uc4* pos, const uc4* v, char* al, int, int);
  void Ins(uc4* pos, uc4* f, uc4* l, char* al);
  __forceinline void clear() {
    e = std::copy(e, e, b);
  }
  __forceinline void PB(const uc4& x, char* al) {
    if (e != c) {
      if (e) *e = x;
      e++;
    } else Grow(e, &x, al, 1, 1);
  }
  __forceinline void Flush(uc4 type, uc4& cnt, uc4* buf, uc4& t, char* al) {
    t = type | 0x40;
    PB(t, al);
    PB(cnt, al);
    Ins(e, buf, buf + (cnt >> 2) + ((cnt & 3) != 0), (char*)&t);
  }
};
struct TS4 { char p[0x58]; char* m58; bool Neighbor(int, int, int*, int*); };
struct PF4 {
  char p0[0xa]; TS4* m0c; PN4* m10; char p14[0xa2]; int mb8; unsigned mbc;
  void F(BV4* out, unsigned* mask);
};
#pragma code_seg(".text$006D7070")
void PF4::F(BV4* out, unsigned* mask)
{
    uc4 cnt;
    out->clear();
    *mask = 0;
    PN4* p = m10;
    int cnt0 = 0;
    if (!p)
    {
        return;
    }
    char al;
    PVc4 v;
    do
    {
        p = p->next;
        cnt0++;
    }
    while (p);
    {
        PN4 *fill = p;
        v.Ctor(cnt0, &fill, &al);
    }
    p = m10;
    PN4** first = v.b;
    if (p)
    {
        PN4** w = first + cnt0;
        do
        {
            PN4** c_42 = w;
            *--w = p;
            p = p->next;
        }
        while (p);
    }
    PN4** it = first;
    PN4* n = *it++;
    uc4* pt = &n->m13;
    out->PB(*pt, &al);
    *mask |= 1 << *pt;
    short* px = &n->x;
    short* pz;
    int a, b2;
    if ((unsigned)(int)*px < mb8 && (pz = &n->z, (unsigned)(int)*pz < mbc))
    {
        const uc4 a_102 = (uc4)*px;
        out->PB(a_102, &al);
        out->PB((uc4)*pz, &al);
    }
    else
    {
        pz = &n->z;
        m0c->Neighbor(*px, *pz, &a, &b2);
        {
            const uc4 a_353 = (uc4)a;
            out->PB(a_353, &al);
        }
        out->PB((uc4)b2, &al);
    }
    uc4 buf[0x100];
    PN4** c_29 = v.e;
    {
        uc4 tmp;
        {
            {
                uc4 type = *pt;
                cnt = 0;
                if (it != c_29)
                {
                    do
                    {
                        short oz;
                        oz = *pz;
                        n = *it;
                        short ox = *px;
                        px = &n->x;
                        pz = &n->z;
                        short dx = (short)(*px - ox);
                        short dz = (short)(*pz - oz);
                        unsigned d;
                        if (dx == 0)
                        {
                            if (dz == -1)
                            {
                                d = 1;
                            }
                            else
                            {
                                if (dz == 1)
                                {
                                    d = 3;
                                }
                                else
                                {
                                    goto nonadj;
                                }
                            }
                        }
                        else
                        {
                            if (0 != dz)
                            {
                                goto nonadj;
                            }
                            if (dx == -1)
                            {
                                d = 0;
                            }
                            else
                            {
                                if (dx == 1)
                                {
                                    d = 2;
                                }
                                else
                                {
                                    goto nonadj;
                                }
                            }
                        }
                        if (cnt == 0xff || n->m13 != type)
                        {
                            if (cnt)
                            {
                                uc4 c_695 = tmp; out->Flush(type, cnt, buf, c_695, &al);
                                cnt = 0;
                            }
                            type = n->m13;
                            *mask |= 1 << type;
                        }
                        {
                            unsigned ix = cnt;
                            long sh = (ix & 3) * 2;
                            if (0 == sh)
                            {
                                cnt++;
                                buf[ix] = d;
                            }
                            else
                            {
                                cnt++;
                                buf[ix] |= (uc4)(d << sh);
                            }
                            ix >>= 2;
                        }
                        goto next;
                        nonadj:
                        if (cnt)
                        {
                            char* a_90 = &al;
                            uc4 c_34 = tmp;
                            out->Flush(type, cnt, buf, c_34, a_90);
                            cnt = 0;
                        }
                        {
                            uc4 fl = 0x80;
                            int ax = ox;
                            if ((unsigned)ax < mb8)
                            {
                                unsigned az = oz;
                                if (((unsigned)az < mbc))
                                {
                                    if ((!(m0c->m58[((ax << 8) | az) * 0x2e + 0x2c] & 4)))
                                    {
                                        fl = 0;
                                    }
                                }
                            }
                            tmp = n->m13 | fl;
                            out->PB(tmp, &al);
                        }
                        if ((unsigned)(int)*px < mb8 && (unsigned)(int)*pz < mbc)
                        {
                            out->PB((uc4)*px, &al);
                            out->PB((uc4)*pz, &al);
                        }
                        else
                        {
                            short* c_38 = px;
                            m0c->Neighbor(*c_38, *pz, &b2, &a);
                            out->PB((uc4)b2, &al);
                            out->PB((uc4)a, &al);
                        }
                        type = n->m13;
                        *mask |= 1 << type;
                        next:
                        it++;
                    }
                    while (it != c_29);
                    if (cnt)
                    {
                        uc4 c_90 = tmp;
                        out->Flush(type, cnt, buf, c_90, &al);
                    }
                }
            }
        }
    }
    FUN_0090cf63(v.b);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: run counter cnt was read uninitialised (cnt == 0xff / if (cnt)) in the delta loop; the original zeroes it before the loop (6D7248). Also drops three volatile casts and the mbc - mbc + mb8 junk
// improves: 006D7070
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006D7070
