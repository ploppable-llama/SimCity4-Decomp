//@@block 00709650
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key { int x, z; };
struct Lot { V1 V1 virtual void s2(); };
struct Node { Node* next; Lot* val; };
struct HIt { Node* node; void* tbl; Node* FUN_0047c1a0(); };
struct HS {
  int pad; void* buckets; void* b2; void* b3; int count;
  void FUN_00829bc0(int n); void FUN_008eba60(); void FUN_004b0390(HIt* out); int _pad_prm[4]; };
struct Src { V4 V1 V1 V1 virtual int s7(); virtual int s8(); };
struct Filt { int vt; int a; int b; };
struct Grid { V4 V4 V1 virtual int s9(HS*, Filt*); V4 V1 V1 V1 V1 virtual void s18(Filt*); };
struct Cnt { char p[0x18]; int* arr; };
struct Set { void FUN_0049a050(void* ret, Lot** v); };
struct FMap { Filt** FUN_007074d0(Key* k); };
struct TD {
  char p0[0x24]; Grid* f24; char p1[0x80 - 0x28]; Src* f80; char p2[0xd8 - 0x84]; Set fd8;
  char p3[0x130 - 0xd9]; FMap f130; char p4[0x170 - 0x131]; Cnt* f170;
  int FUN_00704c00(Lot* l);
  int FUN_00709650();
};
void* FUN_005e55e0(unsigned n);
void FUN_0090cf63(void* p);
extern char DAT_00ab30dc;
#pragma code_seg(".text$00709650")
int TD::FUN_00709650()
{
    Node *n;
    HS hs;
    HIt c;
    Filt **pp;
    {
        hs.b2 = 0;
        hs.b3 = 0;
        hs.FUN_00829bc0(100);
        hs.buckets = 0;
        __declspec(align(8)) Key key;
        key.x = f80->s8();
        hs.count = 0;
        key.z = f80->s7();
        {
            pp = f130.FUN_007074d0(&key);
            if (*pp == 0)
            {
                Filt* o = (Filt*)FUN_005e55e0(0xc);
                if (o)
                {
                    Src* f80_ip1030 = f80;
                    o->vt = (int)&DAT_00ab30dc;
                    o->a = f80_ip1030->s8();
                    o->b = f80_ip1030->s7();
                }
                else
                {
                    o = 0;
                }
                *pp = o;
                f24->s18(o);
            }
            HS* a_492 = &hs;
            if (f24->s9(a_492, *pp) == 0)
            {
                hs.FUN_008eba60();
                if (hs.buckets)
                {
                    FUN_0090cf63(hs.buckets);
                }
                return 5;
            }
        }
    }
    {
        HIt it;
        {
            hs.FUN_004b0390(&it);
            n = it.node;
            int best = 0;
            {
                c.node = n;
                c.tbl = it.tbl;
                if (n)
                {
                    do
                    {
                        Lot* l = n->val;
                        int r = FUN_00704c00(l);
                        f170->arr[r]++;
                        if (r > best)
                        {
                            best = r;
                        }
                        *(Lot**)&it = l;
                        if (!(r != 0x1b))
                        {
                            char ret[8];
                            fd8.FUN_0049a050(ret, (Lot**)&it);
                        }
                        l->s2();
                        n = n->next;
                        if (!n)
                        {
                            n = c.FUN_0047c1a0();
                        }
                        Node* c_10 = c.node;
                        c.node = n;
                    }
                    while (n);
                }
            }
            hs.FUN_008eba60();
            if (hs.buckets)
            {
                FUN_0090cf63(hs.buckets);
            }
            return best;
        }
    }
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft called f24->s18(o) before storing *pp = o; the asm stores *pp first (007096E7) then calls slot 0x48
// improves: 00709650
