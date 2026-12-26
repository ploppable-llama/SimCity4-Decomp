// cSC4UndergroundConnectionOccupant::Draw (00656E90), override of the virtual base at +0x24c
#include <math.h>
#include <vector>

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }

    T *p;
};

typedef unsigned int uint32_t;

// default fill value of an unset vector component
extern float g_unsetComponent_00B4683C;
extern float g_one_00B0CFA0;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B4683C), y(g_unsetComponent_00B4683C), z(g_unsetComponent_00B4683C) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float Length() const { return sqrtf(z * z + y * y + x * x); }
    cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
};
struct cS3DVector4 {
    float x, y, z, w;
    cS3DVector4() : x(g_unsetComponent_00B4683C), y(g_unsetComponent_00B4683C), z(g_unsetComponent_00B4683C), w(g_unsetComponent_00B4683C) {}
    cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4 {
    cS3DVector4 rows[4];
    cS3DMatrix4();
    void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
};
struct cS3DTransform { unsigned char changeCount, changeFlags; float values[13]; };

struct cISecondInterface {             // vtable 0xA81174
    virtual void vfn_b_0x00() = 0;
    virtual void vfn_b_0x04() = 0;
    virtual void vfn_b_0x08() = 0;
    virtual void vfn_b_0x0c() = 0;
};

class SC4DrawContext;

// cSC4Occupant, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0 { virtual void a0() = 0; };
struct cOccupantInterface1 { virtual void b0() = 0; };
struct cPropertyBase0 { virtual void c0(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void e0(); };
struct cPropertyHolder : cPropertyBase0, cPropertyBase1 {
    cPropertyHolder();
    ~cPropertyHolder();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant : cOccupantInterface0, cOccupantInterface1, cPropertyHolder, cOccupantFlags {
    void *field_0x30;
    cSC4Occupant();                    // 0x5E9220
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
};

// cS3DModelInstanceBasic, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase {
    virtual void d0() = 0;
    virtual int Draw(SC4DrawContext *context, bool selected) = 0;
};
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c[3];
    float field_0x28;
    virtual void own();
    void d0();
    int Draw(SC4DrawContext *context, bool selected);
    cS3DModelInstanceBasic();          // 0x801CF0
};

// 24-byte element of the point lists, cleared through the copy 0x006240D0
struct sConnectionVertex { float x, y, z; float values[3]; };
typedef std::vector<sConnectionVertex> tVertexList;

struct sTunnelMesh {
    int **texture_0x00;
    tVertexList list_0x04;
    tVertexList outline_0x10;
    int **texture_0x1c;
    tVertexList list_0x20;
    uint32_t field_0x2c;
    uint32_t field_0x30;
    sTunnelMesh();
};

struct sTexCoord { float u, v; };
extern sTexCoord g_texCoord_00B46854;
extern sTexCoord g_texCoord_00B46864;
extern cS3DVector3 g_selfLitShades_00B0CFB0[];

struct cColor4 { float r, g, b, a; };
// as in integrated 0x007D5310, which reads the flags and the opacity
struct sDrawFlags { unsigned char flags; char pad_0x01[0xf]; float opacity; };
struct cS3DMaterial { char pad_0x0[4]; unsigned char flags; char pad_0x5[4]; unsigned char sourceBlend, targetBlend; };
class cS3DMesh;
class cS3DMeshSet
{
public:
    virtual bool QueryInterface(uint32_t iid, void **out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual uint32_t GetCount();                     // +0x0c
    virtual cS3DMesh *GetMesh(uint32_t index);       // +0x10
    virtual void vfn_0x14();
    virtual cS3DMaterial *GetMaterial(uint32_t index);   // +0x18
};
class cISC4Model
{
public:
    virtual bool QueryInterface(uint32_t iid, void **out); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void GetDrawFlags(sDrawFlags *drawFlags);   // +0x3c
};
// queries an interface of a model; the body is visible because the caller keeps the result in ebx across its calls
#pragma code_seg(".text$0048FF50")
cRZAutoRefCount<cS3DMeshSet> GetMeshSet(cISC4Model *model, uint32_t iid, void *)
{
    cRZAutoRefCount<cS3DMeshSet> result;
    model->QueryInterface(iid, reinterpret_cast<void **>(&result.p));
    return result;
}
#pragma code_seg()
// corner of a triangle, not filled when it is declared (unlike cS3DVector3)
struct sPoint3 { float x, y, z; };
void GetNormalToTriangle(const sPoint3 *a, const sPoint3 *b, const sPoint3 *c, cS3DVector3 *normal);   // 0x005D6EA0

class cISC4Lighting
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void GetShade(cColor4 *shade, const cS3DVector3 *normal);   // +0x5c
};
class cISC4LightingManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual cISC4Lighting *GetLighting();            // +0x24
};
extern cISC4LightingManager *g_lightingManager_00B43DD0;

class SC4DrawContext
{
public:
    void ResetModelViewTransform();                                     // 0x007D2D20
    void SetRenderState(sTexCoord *state);                              // 0x007D4530
    void DrawPrims(int primitive, int format, int count, void *vertices);   // 0x007D2990
    void SetTexture(int texture, int stage);                            // 0x007D4070
    void SetTexWrapModes(int u, int v, int stage);                      // 0x007D41E0
    void SetTexFiltering(int minimize, int magnify, int stage);         // 0x007D4280
    void SetSelfLitShade(const cS3DVector3 *shade);                     // 0x007D31B0
    void SetShade(const cColor4 *shade);                                // 0x007D3140
    void ResetShade();                                                  // 0x007D3290
    void SetModelTransform(const cS3DMatrix4 *transform);               // 0x007D4B80
    void SetModelShade(cISC4Model *model, int);                         // 0x007D31E0
    void SetMaterialState(cS3DMaterial *material, const sDrawFlags *drawFlags);   // 0x007D5310
    void RenderMesh(cS3DMesh *mesh);                                    // 0x007D4A80

    char pad_0x00[4];
    int pass;                                                           // +0x04
};
struct sConnectionOptions { char pad_0x00[0x29]; bool isStrip; };

class cSC4UndergroundConnectionOccupant : public cSC4Occupant, public cISecondInterface, public cS3DModelInstanceBasic {
public:
    cSC4UndergroundConnectionOccupant();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void vfn_b_0x00();
    virtual void vfn_b_0x04();
    virtual void vfn_b_0x08();
    virtual void vfn_b_0x0c();
    virtual void own();
    virtual void d0();
    virtual int Draw(SC4DrawContext *context, bool selected);
    void CreateGeometry();                                  // 0x006562B0

    int **mListTexture;              // +0x64
    uint32_t mListCount;             // +0x68
    tVertexList mLists[4];           // +0x6c
    sTunnelMesh mMesh;               // +0x9c
    cS3DMatrix4 mMatrix_0xd0;
    cS3DMatrix4 mMatrix_0x110;
    uint32_t field_0x150;
    uint32_t field_0x154;
    cISC4Model *mModels[2];          // +0x158
    uint32_t pad_0x160[4];
    float mModelHeights[2];          // +0x170
    int mShadeIndex;                 // +0x178
    bool mGeometryDirty;             // +0x17c
    uint32_t pad_0x180[6];
    cS3DTransform mTransform;        // +0x198
    uint32_t pad_0x1d0[24];
    cS3DVector3 mPosition;           // +0x230
    sConnectionOptions *mOptions;    // +0x23c
    uint32_t pad_0x240;
    bool field_0x244;
};

#pragma code_seg(".text$00656E90")
int cSC4UndergroundConnectionOccupant::Draw(SC4DrawContext *context, bool selected)
{
    if (mGeometryDirty)
        CreateGeometry();
    if (selected)
    {
        if (!mMesh.outline_0x10.empty())
        {
            context->ResetModelViewTransform();
            context->SetRenderState(&g_texCoord_00B46864);
            context->DrawPrims(1, 10, mMesh.outline_0x10.size(), mMesh.outline_0x10.begin());
        }
        return 1;
    }
    if (context->pass == 0)
    {
        if (mMesh.texture_0x00 && !mMesh.list_0x04.empty())
        {
            int texture = **mMesh.texture_0x00;
            context->ResetModelViewTransform();
            context->SetRenderState(&g_texCoord_00B46854);
            context->SetTexture(texture, 0);
            context->SetTexWrapModes(2, 2, 0);
            context->SetTexFiltering(1, 1, 0);
            context->DrawPrims(6, 10, mMesh.list_0x04.size(), mMesh.list_0x04.begin());
        }
        if (mListTexture && mListCount)
        {
            int texture = **mListTexture;
            context->ResetModelViewTransform();
            context->SetRenderState(&g_texCoord_00B46854);
            context->SetTexture(texture, 0);
            context->SetTexWrapModes(2, 2, 0);
            context->SetTexFiltering(1, 1, 0);
            for (uint32_t i = 0; i < mListCount; ++i)
            {
                tVertexList &list = mLists[i];
                if (list.size() != 0)
                    context->DrawPrims(6, 10, list.size(), list.begin());
            }
        }
        return 2;
    }
    if (context->pass == 1)
    {
        context->SetSelfLitShade(&g_selfLitShades_00B0CFB0[mShadeIndex]);
        if (mMesh.texture_0x1c && !mMesh.list_0x20.empty())
        {
            int texture = **mMesh.texture_0x1c;
            context->ResetModelViewTransform();
            context->SetRenderState(&g_texCoord_00B46854);
            context->SetTexture(texture, 0);
            context->SetTexWrapModes(3, 3, 0);
            context->SetTexFiltering(1, 1, 0);
            if (mOptions->isStrip)
            {
                for (uint32_t i = 0; i < mMesh.list_0x20.size() - 2; i += 2)
                {
                    cS3DVector3 normal;
                    const sConnectionVertex *vertices = mMesh.list_0x20.begin();
                    sPoint3 corners[3];
                    corners[0].x = vertices[i].x;
                    corners[0].y = vertices[i].y;
                    corners[0].z = vertices[i].z;
                    corners[1].x = vertices[i + 1].x;
                    corners[1].y = vertices[i + 1].y;
                    corners[1].z = vertices[i + 1].z;
                    corners[2].x = vertices[i + 2].x;
                    corners[2].y = vertices[i + 2].y;
                    corners[2].z = vertices[i + 2].z;
                    GetNormalToTriangle(&corners[0], &corners[1], &corners[2], &normal);
                    normal *= g_one_00B0CFA0 / normal.Length();
                    cColor4 shade;
                    g_lightingManager_00B43DD0->GetLighting()->GetShade(&shade, &normal);
                    context->SetShade(&shade);
                    context->DrawPrims(1, 10, 4, &mMesh.list_0x20[i]);
                }
                context->ResetShade();
            }
            else
            {
                int count = mMesh.list_0x20.size();
                if (count != 0)
                    context->DrawPrims(1, 10, count, mMesh.list_0x20.begin());
            }
        }
        if (mModels[0])
        {
            mMatrix_0xd0.SetColumn(3, cS3DVector4(mPosition.x, mModelHeights[0], mPosition.z, 1.0f));
            context->SetModelTransform(&mMatrix_0xd0);
            sDrawFlags drawFlags;
            mModels[0]->GetDrawFlags(&drawFlags);
            cRZAutoRefCount<cS3DMeshSet> meshes = GetMeshSet(mModels[0], 0x26a68448, 0);
            if (meshes)
            {
                uint32_t count = meshes->GetCount();
                for (uint32_t i = 0; i < count; ++i)
                {
                    cS3DMaterial *material = meshes->GetMaterial(i);
                    cS3DMesh *mesh = meshes->GetMesh(i);
                    material->flags |= 0x10;
                    material->sourceBlend = 4;
                    material->targetBlend = 5;
                    context->SetModelShade(mModels[0], 0);
                    context->SetMaterialState(material, &drawFlags);
                    context->RenderMesh(mesh);
                    context->ResetShade();
                }
            }
        }
        if (mModels[1])
        {
            mMatrix_0xd0.SetColumn(3, cS3DVector4(mPosition.x, mModelHeights[1], mPosition.z, 1.0f));
            context->SetModelTransform(&mMatrix_0xd0);
            sDrawFlags drawFlags;
            mModels[1]->GetDrawFlags(&drawFlags);
            cRZAutoRefCount<cS3DMeshSet> meshes = GetMeshSet(mModels[1], 0x26a68448, 0);
            if (meshes)
            {
                uint32_t count = meshes->GetCount();
                for (uint32_t i = 0; i < count; ++i)
                {
                    cS3DMaterial *material = meshes->GetMaterial(i);
                    cS3DMesh *mesh = meshes->GetMesh(i);
                    material->flags |= 0x10;
                    material->sourceBlend = 4;
                    material->targetBlend = 5;
                    context->SetModelShade(mModels[1], 0);
                    context->SetMaterialState(material, &drawFlags);
                    context->RenderMesh(mesh);
                    context->ResetShade();
                }
            }
        }
        context->ResetShade();
    }
    mGeometryDirty = false;
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00656E90
// needs-merge-with: src/game/cSC4ModelMaker/GM129_0048FF50_M.cpp
