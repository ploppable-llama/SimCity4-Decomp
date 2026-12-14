//@@block 0060C0A0
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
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
struct VecV3 { Z_prmz<Vec3 *> b; Z_prmz<Vec3 *> e; Z_prmz<Vec3 *> c; void insert(Vec3* pos, const Vec3* val, char* al, int n, int flag); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IObj { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct cSC4NetworkLayoutView : IObj { cSC4NetworkLayoutView(); char Init(); void RebuildMap(); };
struct cSC4PathView : IObj {
  cSC4PathView();
  char Init();
  void SetThickness(float t);
  void NewPath(int color, float w, int flag);
  void SetPathTexture(unsigned id, float s);
  void AddPathVertex(const Vec3* v);
};
struct IRenderer { V16 V16 virtual void Add(void* view, int layer, int prio); };
struct RouteList { struct Node* head; void clear(); };
struct Node { Node* next; Node* prev; char data[1]; };
struct INetMgr { V16 V4 V4 V4 V1 V1 virtual void GetRoutes(RouteList* list); };
struct RoutePt { short x, y; };
struct Reader { void SetData(void* d); char GetNext(RoutePt* p); char pad[0x18]; };
struct RGBA { unsigned char r, g, b, a; };
void* FUN_005e55e0(unsigned n);
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
Vec3* FUN_00506280(Vec3* first, Vec3* last, Vec3* dest, char* al, int z);
Vec3* FUN_0060a820(Vec3* ret, void* g, int x, int y);
extern IRenderer* DAT_00b43dd0;
extern void* DAT_00b43cf4;
extern INetMgr* DAT_00b43da8;

__forceinline void* operator new(unsigned, void* p) { return p; }
struct cSC4NetworkLayoutCustomView { char pad[0xc]; cSC4NetworkLayoutView* mView; cSC4PathView* mPath; char InitCustomView(); };

#pragma code_seg(".text$0060C0A0")
char cSC4NetworkLayoutCustomView::InitCustomView()
{
    IRenderer* r = DAT_00b43dd0;
    if (mView == 0)
    {
        void* mem = FUN_005e55e0(0x5c);
        cSC4NetworkLayoutView* p;
        if (mem != 0)
        {
            p = new (mem) cSC4NetworkLayoutView;
        }
        else
        {
            p = 0;
        }
        cSC4NetworkLayoutView* old = mView;
        if (p != old)
        {
            if (p != 0)
            {
                p->AddRef();
            }
            mView = p;
            if (old != 0)
            {
                old->Release();
            }
        }
        mView->Init();
        mView->RebuildMap();
        r->Add(mView, 5, 1000);
    }
    if (mPath == 0)
    {
        void* mem = FUN_005e55e0(0x2c);
        INetMgr* mgr = DAT_00b43da8;
        cSC4PathView* p;
        if (mem != 0)
        {
            p = new (mem) cSC4PathView;
        }
        else
        {
            p = 0;
        }
        cSC4PathView* old = mPath;
        if (p != old)
        {
            mPath = p;
            if (p != 0)
            {
                p->AddRef();
            }
            if (old != 0)
            {
                old->Release();
            }
        }
        mPath->Init();
        Vec3* ab = 0;
        Vec3* ae = 0;
        Vec3* be = 0;
        VecV3 A, B;
        A.e = 0;
        A.b = 0;
        A.c = 0;
        Node* h = (Node*)FUN_0090cf54(0x14);
        h->next = h;
        h->prev = h;
        {
            RouteList list;
            list.head = h;
            RouteList* a_106 = &list;
            mgr->GetRoutes(a_106);
            Node* end = list.head;
            Node* it = end->next;
            if (end != it)
            {
                void* g1 = DAT_00b43cf4;
                {
                    RGBA color;
                    color.b = color.a = color.g = color.r = 0xff;
                    do
                    {
                        mPath->SetThickness(18.0f);
                        mPath->NewPath(*(int*)&color, 2.0f, 0);
                        mPath->SetPathTexture(0xabe9eb36, 0.25f);
                        Reader reader;
                        reader.SetData(it->data);
                        char al;
                        ae = FUN_00506280(ae, ae, ab, &al, 0);
                        {
                            RoutePt pt;
                            A.e = ae;
                            while (reader.GetNext(&pt))
                            {
                                Vec3 tmp;
                                {
                                    Vec3* q = FUN_0060a820(&tmp, g1, pt.x, pt.y);
                                    if (ae != A.c)
                                    {
                                        if (ae != 0)
                                        {
                                            Copy3(ae, q);
                                        }
                                        ae++;
                                        A.e = ae;
                                    }
                                    else
                                    {
                                        Vec3* c_251 = q;
                                        A.insert(ae, c_251, &al, 1, 1);
                                        ae = A.e;
                                        ab = A.b;
                                    }
                                }
                            }
                        }
                        int pass = 2;
                        do
                        {
                            int size = (int)(ae - ab);
                            be = FUN_00506280(be, be, B.b, &al, 0);
                            B.e = be;
                            if (be != B.c)
                            {
                                if (be != 0)
                                {
                                    Copy3(be, ab);
                                }
                                ++be;
                                B.e = be;
                            }
                            else
                            {
                                be = B.e;
                                B.insert(be, ab, &al, 1, 1);
                            }
                            for (int k = 0; k < size - 3; k += 2)
                            {
                                Vec3 a = (ab[k + 3] - ab[k]) - (ab[k + 2] - ab[k + 1]) * 3.0f;
                                Vec3 p0;
                                Copy3(&p0, &ab[k]);
                                Vec3 c1 = (ab[k + 2] + ab[k]) * 3.0f - ab[k + 1] * 6.0f;
                                Vec3 c2 = (ab[k + 1] - ab[k]) * 3.0f;
                                Vec3 c_311 = p0;
                                Vec3 res = (((a * 0.5f + c1) * 0.5f + c2) * 0.5f) + c_311;
                                if (be != B.c)
                                {
                                    if (be != 0)
                                    {
                                        Copy3(be, &res);
                                    }
                                    be++;
                                    B.e = be;
                                }
                                else
                                {
                                    be = B.e;
                                    B.insert(be, &res, &al, 1, 1);
                                }
                            }
                            const Vec3* last = ae - 1;
                            if (be != B.c)
                            {
                                if (be != 0)
                                {
                                    Copy3(be, last);
                                }
                                be++;
                            }
                            else
                            {
                                be = B.e;
                                char* a_334 = &al;
                                B.insert(be, last, a_334, 1, 1);
                            }
                            Vec3* bc = A.c;
                            Vec3* bb = B.b;
                            A.c = B.c;
                            Vec3* t = ae;
                            B.b = ab;
                            ab = bb;
                            ae = be;
                            be = t;
                            B.c = bc;
                        }
                        while (--pass);
                        int cnt = (int)(ae - ab);
                        A.b = ab;
                        if (cnt > 0)
                        {
                            long n = cnt;
                            Vec3* v = ab;
                            {
                                {
                                    int k_214 = n;
                                    do
                                    {
                                        mPath->AddPathVertex(v);
                                        ++v;
                                    }
                                    while (--k_214);
                                }
                            }
                        }
                        it = it->next;
                    }
                    while (it != end);
                }
            }
            r->Add(mPath, 5, 1000);
            list.clear();
            if (list.head != 0)
            {
                FUN_0090cf63(list.head);
            }
        }
        if (B.b != 0)
        {
            FUN_0090cf63(B.b);
        }
        if (ab != 0)
        {
            FUN_0090cf63(ab);
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the smoothing pass pushed into vector B with ++be before the write (first and per-segment pushes skipped a slot and wrote one past the end), and the AddPathVertex loop pre-incremented v, skipping vertex 0 and reading one past the end; original writes then increments, and passes v before advancing; volatile removed (register assignment shifts, hence higher rel)
// improves: 0060C0A0
