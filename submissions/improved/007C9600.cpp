//@@block 007C9600
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct ElFlags { unsigned short low : 3; unsigned short visible : 1; unsigned short pending : 1; unsigned short mid : 4; unsigned short lit : 1; unsigned short high : 6; };
struct GridEl { int a; unsigned short b; union { unsigned short flags; ElFlags bits; }; };
struct RObj { V1 V1 virtual void Release(); V1 V1 virtual GridEl* Element(); V1 V1 virtual void GetBox(float* box); };
struct Entry { RObj* o; char type; char pad[19]; float a[3]; float b[3]; };
struct Pred { char c; };
struct QuadGrid { void FUN_005f2d40(GridEl* el, int f); };
extern char DAT_00b0dc19;
Entry* __cdecl FUN_007c5870(Entry* a, Entry* b, Entry* c, Pred* p, int z);
struct cSC43DRender {
  V16 V4 V4 V4 V1
  virtual void Vf74(RObj* o);
  char p0[0x105];
  char x109;
  char p1[0x16];
  QuadGrid* grid;
  char p2[0xa0];
  Entry* first;
  Entry* last;
  int p3;
  char busy;
  void FUN_007c95b0(int mode, float* lo, float* hi, RObj* o, int f);
  char FUN_007c3790(GridEl* el, RObj* o);
  void FUN_007c2b40(RObj* o, GridEl* el);
  char FUN_007c5540(GridEl* el);
  void FUN_007c9600();
};
__forceinline bool NeqGE(float v, float b) { return !(v < b) && !((float)fabs(v - b) < 0.0001f); }
__forceinline bool NeqLE(float v, float b) { return !(v > b) && !((float)fabs(v - b) < 0.0001f); }
#pragma code_seg(".text$007C9600")
void cSC43DRender::FUN_007c9600()
{
    if (busy == 0)
    {
        {
            float box[6];
            box[0] = 1.0f;
            box[1] = 1.0f;
            box[2] = 1.0f;
            box[3] = 0.0f;
            box[4] = 0.0f;
            box[5] = 0.0f;
            bool dirty = (x109 == 0 && DAT_00b0dc19 != 0);
            Entry* e = first;
            busy = 1;
            if (e != last)
            {
                float* p = &e->b[2];
                do
                {
                    {

                        {
                            if (e->o != 0)
                            {
                                GridEl* el = e->o->Element();

                                if (el != 0)
                                {
                                    el->bits.pending = 0;
                                    char t = ((char*)p)[-0x28];
                                    unsigned short f = el->flags;
                                    switch (t)
                                    {
                                        case 0:
                                        f |= 8;
                                        el->flags = (unsigned short)f;
                                        if (dirty)
                                        {
                                            int mode = 0;
                                            if (f & 0x200)
                                            {
                                                mode = 1;
                                            }
                                            e->o->GetBox(box);
                                            FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                        }
                                        break;
                                        case 1:
                                        el->flags = (unsigned short)(f & 0xfff7);
                                        if (dirty)
                                        {
                                            FUN_007c95b0(2, &p[-5], &p[-2], e->o, 0);
                                        }
                                        {
                                            RObj* object = e->o;
                                            e->o = 0;
                                            Vf74(object);
                                            e->o = object;
                                        }
                                        break;
                                        case 2:
                                        if (FUN_007c3790(el, e->o))
                                        {
                                            e->o->GetBox(box);
                                            if (dirty)
                                            {
                                                long mode = 0;
                                                if (el->bits.lit)
                                                {
                                                    mode = 1;
                                                }
                                                if (NeqGE(p[-5], box[3]) || NeqGE(p[-4], box[4]) || NeqGE(p[-3], box[5]) ||
                                                    NeqLE(p[-2], box[0]) || NeqLE(p[-1], box[1]) || NeqLE(p[0], box[2]))
                                                {
                                                    FUN_007c95b0(mode, &p[-5], &p[-2], e->o, 0);
                                                    FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                                    break;
                                                }
                                                float v;
                                                if (!(p[-5] > p[-2]))
                                                {
                                                    if (!(box[0] > box[3]))
                                                    {
                                                        v = p[-2];
                                                        if (box[3] > v)
                                                        {
                                                            v = box[3];
                                                        }
                                                        box[3] = v;
                                                        v = p[-5];
                                                        if (box[0] < v)
                                                        {
                                                            v = box[0];
                                                        }
                                                        box[0] = v;
                                                        v = p[-1];
                                                        if (box[4] > v)
                                                        {
                                                            v = box[4];
                                                        }
                                                        box[4] = v;
                                                        v = p[-4];
                                                        if (box[1] < v)
                                                        {
                                                            v = box[1];
                                                        }
                                                        box[1] = v;
                                                        v = p[0];
                                                        if (box[5] > v)
                                                        {
                                                            v = box[5];
                                                        }
                                                        box[5] = v;
                                                        v = p[-3];
                                                        if (box[2] < v)
                                                        {
                                                            v = box[2];
                                                        }
                                                        box[2] = v;
                                                    }
                                                    else
                                                    {
                                                        *(int*)&box[3] = *(int*)&p[-2];
                                                        *(int*)&box[4] = *(int*)&p[-1];
                                                        *(int*)&box[5] = *(int*)&p[0];
                                                        *(int*)&box[0] = *(int*)&p[-5];
                                                        *(int*)&box[1] = *(int*)&p[-4];
                                                        *(int*)&box[2] = *(int*)&p[-3];
                                                    }
                                                }
                                                FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                            }
                                        }
                                        break;
                                        case 3:
                                        case 4:
                                        if (dirty)
                                        {
                                            int mode = 3;
                                            if (t == 3)
                                            {
                                                mode = 0;
                                            }
                                            e->o->GetBox(box);
                                            FUN_007c95b0(mode, box, box + 3, e->o, 0);
                                        }
                                        break;
                                        case 5:
                                        {
                                            FUN_007c2b40(e->o, el);
                                            unsigned short g = el->flags;
                                            unsigned char prev = ((unsigned char)g >> 3) & 1;
                                            if (FUN_007c5540(el))
                                            {
                                                                                                g |= 8;
                                            }
                                            else
                                            {
                                                g &= 0xfff7;
                                            }
                                            unsigned char cur = ((unsigned char)g >> 3) & 1;
                                            el->flags = g;
                                            if (dirty)
                                            {
                                                if (cur && !prev)
                                                {
                                                    int mode = 0;
                                                    if (g & 0x200)
                                                    {
                                                        mode = 1;
                                                    }
                                                    e->o->GetBox(box);
                                                    FUN_007c95b0(mode, box, box + 3, e->o, 8);
                                                }
                                                else if (!cur && prev)
                                                {
                                                    grid->FUN_005f2d40(el, 1);
                                                    e->o->GetBox(box);
                                                    FUN_007c95b0(2, box, box + 3, e->o, 0);
                                                }
                                            }
                                        }
                                        break;
                                        case -1:
                                        break;
                                    }
                                }
                                e->o->Release();
                            }
                        }
                    }
                    e++;
                    p += 12;
                }
                while (e != last);
            }
        }
        {
            Pred pred;
            {
                last = FUN_007c5870(last, last, first, &pred, 0);
            }
        }
        busy = 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007C9600
