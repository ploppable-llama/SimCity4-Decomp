//@@block 00656E90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; __forceinline Vec3() {} __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct P3 { float x, y, z; };
struct Col4 { float r, g, b, a; };
struct Vtx { float x, y, z; char rest[12]; };
struct VtxVec { Vtx* b_; Vtx* e_; Vtx* c_; __forceinline Vtx* begin() const { return b_; } __forceinline Vtx* end() const { return e_; } __forceinline unsigned size() const { return e_ - b_; } __forceinline bool empty() const { return b_ == e_; } __forceinline Vtx& operator[](unsigned i) const { return b_[i]; } };
#define VV(o) F(VtxVec, o)
struct Mat44 { float m[16]; };
struct Material { char p0[4]; unsigned char flags; char p1[4]; unsigned char a; unsigned char b; };
struct Mesh;
struct MeshSet {
  V1 V1 virtual void Release(); virtual unsigned int Count(); virtual Mesh* GetMesh(unsigned int i); V1
  virtual Material* GetMaterial(unsigned int i);
};
struct ModelX { V4 V4 V4 V1 V1 V1 virtual void GetColor(Col4* c); };
struct DrawCtx {
  char pad[4]; int pass;
  void ResetModelViewTransform();
  void SetRenderState(void* s);
  void DrawPrims(int prim, int fvf, int n, void* p);
  unsigned char SetTexture(int id, int stage);
  int SetTexWrapModes(int u, int v, int s);
  void SetTexFiltering(int a, int b, int s);
  void SetSelfLitShade(void* c);
  void SetShade(void* c);
  void ResetShade();
  void SetModelTransform(Mat44* m);
  void SetModelShade(ModelX* m, int k);
  void SetMaterialState(Material* m, Col4* c);
  void RenderMesh(Mesh* m);
};
struct Lighting { V16 V4 V1 V1 V1 virtual void Shade(Col4* out, Vec3* n); };
struct LightMgr { V4 V4 V1 virtual Lighting* Get(); };
extern LightMgr* DAT_00b43dd0;
extern float DAT_00b4683c;
extern char DAT_00b46854[];
extern char DAT_00b46864[];
extern Vec3 DAT_00b0cfb0[];
void GetNormalToTriangle(Vec3* a, Vec3* b, Vec3* c, Vec3* n);
void GetMeshSet(MeshSet** out, ModelX* m, unsigned int iid, int k);
struct FW { float v; };
struct V3W { FW x, y, z; };
struct Cfg { char p[0x29]; char strip; };
struct cSC4UndergroundConnectionOccupant {
  unsigned CreateGeometry();
  int Draw(DrawCtx* dc, char flag);
};
#define F(T, o) (*(T*)((char*)this - (o)))
#pragma code_seg(".text$00656E90")
int cSC4UndergroundConnectionOccupant::Draw(DrawCtx* dc, char flag)
{
    Mesh* mesh;
    if (F(char, 0xd0))
    {
        ((cSC4UndergroundConnectionOccupant*)((char*)this - 0x24c))->CreateGeometry();
    }
    if (flag)
    {
        if (!VV(0x1a0).empty())
        {
            dc->ResetModelViewTransform();
            dc->SetRenderState(DAT_00b46864);
            dc->DrawPrims(1, 10, VV(0x1a0).size(), VV(0x1a0).begin());
        }
        return 1;
    }
    if (0 == dc->pass)
    {
        if (F(int**, 0x1b0))
        {
            if (!VV(0x1ac).empty())
            {
                int id = **F(int**, 0x1b0);
                dc->ResetModelViewTransform();
                dc->SetRenderState(DAT_00b46854);
                dc->SetTexture(id, 0);
                dc->SetTexWrapModes(2, 2, 0);
                dc->SetTexFiltering(1, 1, 0);
                dc->DrawPrims(6, 10, VV(0x1ac).size(), VV(0x1ac).begin());
            }
        }
        if (F(int**, 0x1e8) && F(unsigned int, 0x1e4))
        {
            int id = **F(int**, 0x1e8);
            dc->ResetModelViewTransform();
            DrawCtx* c_156 = dc;
            c_156->SetRenderState(DAT_00b46854);
            c_156->SetTexture(id, 0);
            c_156->SetTexWrapModes(2, 2, 0);
            c_156->SetTexFiltering(1, 1, 0);
            {
                unsigned int i;
                for (i = 0; i < F(unsigned int, 0x1e4); i++)
                {
                    VtxVec* v = &(&F(VtxVec, 0x1e0))[i];
                    Vtx* b = v->b_;
                    int n = v->e_ - b;
                    if (n)
                    {
                        c_156->DrawPrims(6, 10, n, b);
                    }
                }
            }
        }
        return 2;
    }
    if (dc->pass == 1)
    {
        dc->SetSelfLitShade(&DAT_00b0cfb0[F(int, 0xd4)]);
        if (F(int**, 0x194) && !VV(0x190).empty())
        {
            int id = **F(int**, 0x194);
            dc->ResetModelViewTransform();
            dc->SetRenderState(DAT_00b46854);
            dc->SetTexture(id, 0);
            dc->SetTexWrapModes(3, 3, 0);
            dc->SetTexFiltering(1, 1, 0);
            if (F(Cfg*, 0x10)->strip)
            {
                unsigned int i;
                for (i = 0; i < VV(0x190).size() - 2; i += 2)
                {
                    Vec3 n(DAT_00b4683c, DAT_00b4683c, DAT_00b4683c);
                    P3 v[3];
                    Col4 c;
                    Vtx* b = VV(0x190).begin();
                    v[0].x = b[i].x;
                    v[0].y = b[i].y;
                    v[0].z = b[i].z;
                    v[1].x = b[i + 1].x;
                    v[1].y = b[i + 1].y;
                    v[1].z = b[i + 1].z;
                    v[2].x = b[i + 2].x;
                    v[2].y = b[i + 2].y;
                    v[2].z = b[i + 2].z;
                    GetNormalToTriangle((Vec3*)&v[0], (Vec3*)&v[1], (Vec3*)&v[2], &n);
                    float inv = (float)(1.0f / (float)sqrt(n.z * n.z + n.y * n.y + n.x * n.x));
                    n.x = n.x * inv;
                    n.y = n.y * inv;
                    n.z = n.z * inv;
                    DAT_00b43dd0->Get()->Shade(&c, &n);
                    dc->SetShade(&c);
                    dc->DrawPrims(1, 10, 4, &VV(0x190).begin()[i]);
                }
                dc->ResetShade();
            }
            else
            {
                int n = VV(0x190).size();
                if (n)
                {
                    dc->DrawPrims(1, 10, n, VV(0x190).begin());
                }
            }
        }
        if (F(ModelX*, 0xf4))
        {
            Col4 c;
            Mat44* m = &F(Mat44, 0x17c);
            Vec3 p(F(float, 0x1c), F(float, 0xdc), 0.0f);
            *(FW*)&p.z = F(FW, 0x14);
            m->m[3] = p.x;
            m->m[11] = p.z;
            m->m[7] = p.y;
            m->m[15] = 1.0f;
            dc->SetModelTransform(m);
            F(ModelX*, 0xf4)->GetColor(&c);
            MeshSet* s;
            {
                MeshSet* out;
                GetMeshSet(&out, F(ModelX*, 0xf4), 0x26a68448, 0);
                s = out;
            }
            if (s)
            {
                unsigned int cnt = s->Count();
                {
                    unsigned int i;
                    i = 0;
                    while (i < cnt)
                    {
                        Material* mat = s->GetMaterial(i);
                        mesh = s->GetMesh(i);
                        mat->flags |= 0x10;
                        mat->a = 4;
                        mat->b = 5;
                        dc->SetModelShade(F(ModelX*, 0xf4), 0);
                        dc->SetMaterialState(mat, &c);
                        dc->RenderMesh(mesh);
                        dc->ResetShade();
                        i++;
                    }
                }
                s->Release();
            }
        }
        if (F(ModelX*, 0xf0))
        {
            Col4 c;
            Mat44* m = &F(Mat44, 0x17c);
            FW z = F(FW, 0x14);
            Vec3 p(F(float, 0x1c), F(float, 0xd8), 0.0f);
            *(FW*)&p.z = z;
            m->m[3] = p.x;
            m->m[11] = p.z;
            m->m[7] = p.y;
            m->m[15] = 1.0f;
            dc->SetModelTransform(m);
            F(ModelX*, 0xf0)->GetColor((&c));
            MeshSet* s;
            {
                MeshSet* out;
                GetMeshSet(&out, F(ModelX*, 0xf0), 0x26a68448, 0);
                s = out;
            }
            if (s != 0)
            {
                unsigned int cnt = s->Count();
                unsigned int i;
                for (i = 0; i < cnt; i++)
                {
                    Material* mat = s->GetMaterial(i);
                    mesh = s->GetMesh(i);
                    mat->flags |= 0x10;
                    mat->a = 4;
                    mat->b = 5;
                    dc->SetModelShade(F(ModelX*, 0xf0), 0);
                    dc->SetMaterialState(mat, &c);
                    dc->RenderMesh(mesh);
                    dc->ResetShade();
                }
                s->Release();
            }
        }
        dc->ResetShade();
    }
    F(char, 0xd0) = 0;
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00656E90
// cleaner: volatile removed (automatic)





// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft read an uninitialised MeshSet* (GetMeshSet wrote a different local) and passed an uninitialised normal to Shade (n_s1 instead of n)
// improves: 00656E90
