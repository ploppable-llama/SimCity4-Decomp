//@@block 00556460
#pragma intrinsic(sqrt)
extern "C" double sqrt(double);
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
  __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};
__forceinline void Copy3(Vec3* d, const Vec3* s) {
  ((int*)d)[0] = ((const int*)s)[0]; ((int*)d)[1] = ((const int*)s)[1]; ((int*)d)[2] = ((const int*)s)[2];
}
__forceinline void Set3(Vec3* d, int a, int b, int c) { ((int*)d)[0] = a; ((int*)d)[1] = b; ((int*)d)[2] = c; }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PathPts { Vec3* b; Vec3* e; };
struct IColl { V1 V1 V1 virtual PathPts* Find(int key, int flag); };
struct IThing { V16 V16 V16 V1 virtual IColl* GetColl(); };
struct Item { IThing* obj; int key; };
struct DeqIt { Item* cur; Item* first; Item* last; Item** node; };
struct ISys { V16 V16 V4 V4 virtual void Tick(); };
struct cNode {
  V4 V1 V1 V1
  virtual void GetPos(Vec3* v);
  V4 V1 V1 V1
  virtual void GetDir(Vec3* v);
  virtual void SetOrient(Vec3* p, Vec3* n);
  virtual float GetDist();
  V4 V4 V4 V1
  virtual char Test(int a);
  virtual float GetFade();
  virtual void SetFade(float f, float s);
  V16 V16 V16 V1
  virtual void Apply(float f);
  V16 V16 V16
  virtual void SetTrack(IThing* item, int key, PathPts* path, int f);
  V16 V16 V4 V4 V1
  virtual void SetTarget(Vec3* v);
  virtual Vec3* GetNormal();
  virtual void SetNormal(Vec3* v);
  V16 V1
  virtual char Solve(Vec3* a, Vec3* b, Vec3* c, Vec3* d);
};
struct cCar : cNode {
  char p0[0x85]; int mLen; char p1[0x15c]; IThing* mItem; int p2; int mKey; PathPts* mPath; int mIdx;
  char p3[0x58]; Vec3 mPos; char p4[0x5]; DeqIt mBegin; DeqIt mEnd; char p5[0x2a]; cCar** mKidsB; cCar** mKidsE;
  void Update(float arg);
};
extern ISys* DAT_00b43cec;
extern int DAT_00b22954;

#pragma code_seg(".text$00556460")
void cCar::Update(float arg)
{
    double a_29;
    DeqIt t;
    DAT_00b43cec->Tick();
    int g = DAT_00b22954;
    PathPts* path = mPath;
    Vec3 A, B, C;
    Set3(&A, g, g, g);
    Vec3* a_277 = (&B);
    Set3(a_277, g, g, g);
    Set3(&C, g, g, g);
    DeqIt* bg = &mBegin;
    {
        DeqIt it;
        it.cur = bg->cur;
        Item* c_145 = it.first;
        Item* *ps_first = &it.first;
        it.last = bg->last;
        *ps_first = bg->first;
        Item** *ps_node = &it.node;
        *ps_node = bg->node;
        {
            char flag = 0;
            float fade = GetFade();
            int key = mKey;
            IThing* item = mItem;
            unsigned idx;
            if (path != 0)
            {
                flag = 1;
                idx = mIdx;
                Copy3(&B, &mPos);
            }
            cCar** pc = mKidsB;
            cCar* prev = this;
            cCar** c_109 = mKidsE;
            if (!(pc == c_109))
            {
                cCar** c_97 = mKidsE;
                do
                {
                    cCar* child = *pc;
                    prev = child;
                    ++pc;
                    if (fade < 1.0f && Test(1))
                    {
                        child->SetFade(fade, 0.01f);
                        child->Apply(arg);
                    }
                    {
                        int g2;
                        g2 = DAT_00b22954;
                        Vec3 a, b;
                        Set3((&a), g2, g2, g2);
                        Set3((&b), g2, g2, g2);
                        prev->GetPos(&a);
                        prev->GetDir(&b);
                        float dist = prev->GetDist();
                        a = a - b * dist;
                        for (;;)
                        {
                            if (!flag)
                            {
                                goto done;
                            }
                            if (path != 0)
                            {
                                Vec3* pts = path->b;
                                unsigned n = (unsigned)(path->e - pts);
                                if (idx < n)
                                {
                                    Copy3(&A, &pts[idx]);
                                    if (Solve(&a, &A, &B, &C))
                                    {
                                        break;
                                    }
                                }
                            }
                            if (!(idx <= 0))
                            {
                                idx--;
                            }
                            else
                            {
                                DeqIt* bb = &mBegin;
                                Item* bc = bb->cur;
                                t.first = bb->first;
                                Item* c_6 = bb->last;
                                t.last = c_6;
                                t.node = bb->node;
                                t.first = it.first;
                                t.last = it.last;
                                Item* cur = it.cur;
                                flag = 0;
                                t.node = it.node;
                                if (cur == bc)
                                {
                                    DeqIt* en = &mEnd;
                                    it.cur = en->cur;
                                    Item* *ps_last = &it.last;
                                    it.first = en->first;
                                    *ps_last = en->last;
                                    bc = bb->cur;
                                    t.first = bb->first;
                                    it.node = en->node;
                                }
                                else
                                {
                                    if (it.cur == it.first)
                                    {
                                        it.first = *it.node;
                                        it.node--;
                                        it.cur = it.last;
                                        it.last = it.first + 16;
                                    }
                                    it.cur--;
                                    bc = bb->cur;
                                    t.first = bb->first;
                                }
                                t.last = c_6;
                                t.node = bb->node;
                                t.first = it.first;
                                t.node = it.node;
                                t.last = it.last;
                                if (bc != cur)
                                {
                                    {
                                        Item* p;
                                        Item* fst = it.first;
                                        Item* lst = it.last;
                                        Item** c_258 = it.node;
                                        Item** nd = c_258;
                                        int off = (int)(cur - fst) - 1;
                                        t.node = nd;
                                        t.first = fst;
                                        if (off >= 0 && 16 > off)
                                        {
                                            t.last = lst;
                                            p = cur - 1;
                                        }
                                        else
                                        {
                                            {
                                                long nn = off > 0 ? off / 16 : (off + 1) / 16 - 1;
                                                nd += nn;
                                                fst = *nd;
                                                t.last = lst;
                                                off -= nn * 16;
                                            }
                                            lst = fst + 16;
                                            p = fst + off;
                                        }
                                        if (p->obj == 0)
                                        {
                                            continue;
                                        }
                                        {
                                            IColl* coll = p->obj->GetColl();
                                            if (0 == coll)
                                            {
                                                continue;
                                            }
                                            path = coll->Find(p->key, 0);
                                        }
                                        key = p->key;
                                        if (path == 0)
                                        {
                                            continue;
                                        }
                                        idx = (unsigned)(path->e - path->b) - 2;
                                        flag = 1;
                                        item = p->obj;
                                    }
                                    cur = it.cur;
                                }
                                else
                                {
                                    continue;
                                }
                            }
                            Copy3(&B, &A);
                        }
                        child->SetTarget(&C);
                        child->SetTrack(item, key, path, 1);
                        Vec3 n;
                        float dx = B.x - A.x;
                        float dy = B.y - A.y;
                        n.z = B.z - A.z;
                        a_29 = n.z * n.z + dy * dy + dx * dx;
                        float inv = 1.0f / (float)sqrt(a_29);
                        n.x = dx * inv;
                        n.y = dy * inv;
                        n.z = n.z * inv;
                        Vec3 s = (n + *child->GetNormal()) * 0.5f;
                        n = s;
                        {
                            Vec3 q = C - s * (mLen * 0.5f);
                            child->SetOrient(&q, &n);
                        }
                        child->SetNormal(&n);
                    }
                }
                while (pc != c_97);
            }
        }
    }
    done:
    return;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: four wrong vtable slots (sim Tick +0xcc -> +0xa0, item GetColl +0x1c0 -> +0xc4, car Apply +0x154 -> +0x14c, SetTrack +0x21c -> +0x210); deque iterator step added an uninitialised node offset (nn read before assignment) and loaded the block pointer from the old node before advancing (asm: nd += nn; fst = *nd); volatiles removed. Size still 1298 vs 1478: the iterator-compare/back-step block needs a proper deque iterator type
// improves: 00556460
