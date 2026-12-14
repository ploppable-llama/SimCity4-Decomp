//@@block 00471CF0
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Vec3 {
  float x, y, z;
  __forceinline Vec3() {}
  __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
};
struct Mat { int pad; float r[3][3]; float tx, ty, tz; float scale; };
struct Tri {
  char b; float cum; Mat* m; Vec3* p0; Vec3* p1; Vec3* p2; Vec3 off; int extra;
  Tri* Init(float total, Mat* mat, void* v0, void* v1, void* v2);
};
__forceinline void CopyTri(Tri* d, const Tri* s) {
  d->b = s->b;
  ((int*)d)[1] = ((const int*)s)[1]; ((int*)d)[2] = ((const int*)s)[2]; ((int*)d)[3] = ((const int*)s)[3];
  ((int*)d)[4] = ((const int*)s)[4]; ((int*)d)[5] = ((const int*)s)[5]; ((int*)d)[6] = ((const int*)s)[6];
  ((int*)d)[7] = ((const int*)s)[7]; ((int*)d)[8] = ((const int*)s)[8]; ((int*)d)[9] = ((const int*)s)[9];
}
struct VB { int pad; unsigned short stride; short pad2; char* data; };
struct IB2 { int a, b; unsigned count; };
struct IB1 { int a; IB2* inner; };
struct MeshPart { VB* vb; unsigned short** indices; IB1* ib; };
struct IMesh { virtual void q(); virtual void a(); virtual void Release(); virtual unsigned Count(); virtual MeshPart* Get(unsigned i); };
struct IInst {
  virtual char QueryInterface(unsigned id, IMesh** out);
  virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
  virtual void GetMat(Mat* m);
};
struct ISub { virtual void q(); virtual void AddRef(); virtual void Release(); virtual unsigned Count(); virtual void Fill(IInst** list, unsigned* n); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IModel { V16 V1 V1 V1 virtual ISub* GetSub(); };
struct PtrVec { Z_prmz<IInst **> b; Z_prmz<IInst **> e; Z_prmz<IInst **> c; unsigned resize(unsigned n, IInst** val); int _pad_prm[3]; };
struct MatVec { Mat* b; Mat* e; Mat* c; unsigned resize(unsigned n); };
struct TriVec { Tri* b; Tri* e; Tri* c; void reserve(unsigned n); };
struct OutElem { Vec3 pos; char flag; int extra; };
struct OutInit { int a, b, c; };
struct OutVec { OutElem* b; OutElem* e; OutElem* c; unsigned resize(unsigned n, Vec3* def); };
struct cRZRandom { cRZRandom(int seed); double Range(double lo, double hi); double Uniform(); char pad[0x21]; };
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
Tri* FUN_004702b0(Tri* first, Tri* last, Tri* dest, char* al);
extern float DAT_00b21640f;

#pragma code_seg(".text$00471CF0")
char FUN_00471cf0(unsigned count, IModel* model, OutVec* out)
{
    ISub* sub = model->GetSub();
    if (!sub)
    {
        return 0;
    }
    sub->AddRef();
    PtrVec v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    {
        unsigned n = sub->Count();
        if (n != 0)
        {
            {
                IInst* nul = 0;
                v.resize(n, &nul);
            }
            IInst** list = v.b;
            sub->Fill(list, &n);
            float total = 0;
            Tri* b = 0;
            Tri* e = 0;
            TriVec tv;
            MatVec m;
            m.b = 0;
            m.e = 0;
            m.c = 0;
            m.resize(n);
            {
                Mat* cur = m.b;
                for (unsigned i = 0; i < n; i++, cur++)
                {
                    list[i]->GetMat(cur);
                    IMesh* mesh;
                    if (list[i]->QueryInterface(0x26a68448, &mesh))
                    {
                        mesh->Release();
                        unsigned mc = mesh->Count();
                        for (unsigned j = 0; j < mc; j++)
                        {
                            MeshPart* part = mesh->Get(j);
                            unsigned cnt = part->ib->inner->count;
                            tv.reserve((unsigned)(e - b) + cnt / 3);
                            unsigned short** ipp = part->indices;
                            VB* vb = part->vb;
                            char* vdata = vb->data;
                            unsigned stride = vb->stride;
                            unsigned short* ip = *ipp;
                            b = tv.b;
                            e = tv.e;
                            if (cnt > 0)
                            {
                                ip++;
                                unsigned tc = (cnt - 1) / 3 + 1;
                                Tri* c = tv.c;
                                do
                                {
                                    Tri tmp;
                                    void* a_17 = vdata + ip[1] * stride;
                                    Tri* r = tmp.Init(total, cur, vdata + ip[-1] * stride, vdata + ip[0] * stride, a_17);
                                    if (e != c)
                                    {
                                        if (e != 0)
                                        {
                                            CopyTri(e, r);
                                        }
                                        e++;
                                    }
                                    else
                                    {
                                        unsigned one = 1;
                                        unsigned sz = (unsigned)(e - b);
                                        const unsigned* pm = &one;
                                        if (sz >= 1)
                                        {
                                            pm = &sz;
                                        }
                                        unsigned nc = *pm + sz;
                                        Tri* nb;
                                        if (nc != 0)
                                        {
                                            nb = (Tri*)FUN_0090cf54(nc * sizeof(Tri));
                                        }
                                        else
                                        {
                                            nb = 0;
                                        }
                                        char al;
                                        e = FUN_004702b0(b, e, nb, &al);
                                        if (e != 0)
                                        {
                                            CopyTri(e, r);
                                        }
                                        e++;
                                        if (b != 0)
                                        {
                                            FUN_0090cf63(b);
                                        }
                                        b = nb;
                                        c = b + nc;
                                    }
                                    total = e[-1].cum;
                                    ip += 3;
                                }
                                while (--tc);
                                tv.c = c;
                                tv.b = b;
                                tv.e = e;
                            }
                        }
                    }
                }
            }
            if (b == e)
            {
                if (b != 0)
                {
                    FUN_0090cf63(b);
                }
                if (m.b != 0)
                {
                    FUN_0090cf63(m.b);
                }
                if (list != 0)
                {
                    FUN_0090cf63(list);
                }
                sub->Release();
                return 0;
            }
            {
                Vec3 def(DAT_00b21640f, DAT_00b21640f, DAT_00b21640f);
                out->resize(count, &def);
                cRZRandom rng(-1);
                if (count > 0)
                {
                    unsigned k = 0;
                    unsigned nt = (unsigned)(e - b);
                    do
                    {
                        double r = rng.Range(0.0f, total);
                        unsigned s = 0;
                        if (nt > 0)
                        {
                            float* pc = &b->cum;
                            do
                            {
                                if (!(*pc < r))
                                {
                                    break;
                                }
                                s++;
                                pc += 10;
                            }
                            while (s < nt);
                        }
                        Tri* t = &b[s];
                        float u = (float)rng.Uniform();
                        float rem = 1.0f - u;
                        float vv = (float)rng.Range(0.0f, rem);
                        float w = rem - vv;
                        OutElem* o = &out->b[k];
                        o->flag = t->b;
                        o->extra = t->extra;
                        Vec3 pos = *t->p0 * u + *t->p1 * vv + *t->p2 * w;
                        o->pos = pos;
                        o->pos = pos = t->off + pos;
                        Mat* mt = t->m;
                        Vec3 q;
                        q.x = pos.z * mt->r[0][2] + pos.y * mt->r[0][1] + pos.x * mt->r[0][0];
                        q.y = pos.z * mt->r[1][2] + pos.y * mt->r[1][1] + pos.x * mt->r[1][0];
                        q.z = pos.z * mt->r[2][2] + pos.y * mt->r[2][1] + pos.x * mt->r[2][0];
                        o->pos = q;
                        Vec3 sv = q * (mt->scale);
                        o->pos = sv;
                        o->pos.x = sv.x + mt->tx;
                        o->pos.y = sv.y + mt->ty;
                        o->pos.z = sv.z + mt->tz;
                        k++;
                    }
                    while (k < count);
                }
            }
            if (m.b != 0)
            {
                FUN_0090cf63(m.b);
            }
            if (b != 0)
            {
                FUN_0090cf63(b);
            }
            if (list != 0)
            {
                FUN_0090cf63(list);
            }
            sub->Release();
            return 1;
        }
    }
    sub->Release();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: list = v.b was read before v.resize(n) so Fill/GetMat/QueryInterface went through a null list (asm reloads v.b after the resize); out->resize got an uninitialised default element (def_s1) instead of the zero Vec3 built from the global; v.e never initialised; volatiles removed
// improves: 00471CF0
