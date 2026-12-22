// cSC4ConstructionOccupant::StaticInit (005CED80)
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1

struct cGZPersistResourceKey {
    unsigned type;
    unsigned group;
    unsigned instance;
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cS3DBox3 {
    cS3DVector3 min;
    cS3DVector3 max;
    cS3DBox3() : min(1.0f, 1.0f, 1.0f), max(0.0f, 0.0f, 0.0f) {}
};
struct cISCPropertyHolder;
struct cISCResExemplar {
    V1 V1
    virtual void Release();                        // +0x08
    V4
    virtual cISCPropertyHolder *AsPropertyHolder(); // +0x1c
};
struct cS3DModelInstance {
    V1 V1
    virtual void Release();                        // +0x08
    V4
    virtual void GetBoundingBox(cS3DBox3 *box);    // +0x1c
};
struct cS3DModelResource {
    V1 V1
    virtual void Release();                        // +0x08
    V1 V1
    virtual void GetModel(int index, cS3DModelInstance **model); // +0x14
};
struct cIGZPersistResourceManager {
    V1 V1 V1
    virtual bool GetResource(const cGZPersistResourceKey &key, unsigned iid, void **object, int flags, void *context); // +0x0c
};
// TODO(layout): only the words at +0x04 and +0x0c are read here
struct cNetworkPieceInfo {
    int field_0x0;
    float field_0x4;
    int field_0x8;
    float field_0xc;
};
struct cPieceInfoManager {
    V4 V4 V4 V1 V1
    virtual cNetworkPieceInfo *GetInfo(int id);    // +0x38
};
struct ConstructionPiece {
    int id;
    float field_0x4;
    float field_0x8;
};
struct cRZTimeValue {
    unsigned value;
    cRZTimeValue();                                // 0x470B50
};
struct cRZRandom { void Seed(unsigned seed); };    // 0x913667

char GetPropertyValue(cISCPropertyHolder *properties, unsigned id, float &value); // 0x5FD4F0

extern bool g_initialized_00B22F60;
extern cRZRandom g_random_00B22FB0;
extern cIGZPersistResourceManager *g_resourceManager_00B43CA8;
extern cPieceInfoManager *g_pieceInfoManager_00B43D10;
extern std::vector<ConstructionPiece> g_pieces_00B22FA0;
extern int g_firstGroupEnd_00B22F58;
extern int g_secondGroupEnd_00B22F5C;
extern const unsigned g_modelInstances_00AA1E7C[3];
extern const int g_firstGroupIDs_00AA1E54[5];
extern const int g_secondGroupIDs_00AA1E48[3];
extern float g_modelWidth_00B22F64[3];
extern float g_modelFarExtent_00B22F70[3];
extern float g_modelNearExtent_00B22F7C[3];
extern float g_tuning_00B0A7C8, g_tuning_00B0A7CC, g_tuning_00B0A7D0, g_tuning_00B0A7D4;
extern float g_rate_00B22F88, g_rate_00B22F8C, g_rate_00B22F90, g_rate_00B0A7D8, g_rate_00B0A7DC;
extern float g_tuning_00B0A7E0, g_tuning_00B0A7E4, g_tuning_00B0A7E8, g_tuning_00B0A7EC;

struct cSC4ConstructionOccupant { static void StaticInit(); };

#pragma code_seg(".text$005CED80")
void cSC4ConstructionOccupant::StaticInit()
{
    if (g_initialized_00B22F60)
        return;
    g_initialized_00B22F60 = true;
    g_random_00B22FB0.Seed(cRZTimeValue().value);

    cIGZPersistResourceManager *resources = g_resourceManager_00B43CA8;
    cGZPersistResourceKey exemplarKey(0x6534284a, 0x2989fd57, 0x8989dbe3);
    cISCResExemplar *exemplar;
    if (resources->GetResource(exemplarKey, 0xa52160f5, (void **)&exemplar, 0, 0))
    {
        cISCPropertyHolder *properties = exemplar->AsPropertyHolder();
        GetPropertyValue(properties, 0x8989ec22, g_tuning_00B0A7C8);
        GetPropertyValue(properties, 0x8989ec23, g_tuning_00B0A7CC);
        GetPropertyValue(properties, 0x8989ec24, g_tuning_00B0A7D0);
        GetPropertyValue(properties, 0x8989ec25, g_tuning_00B0A7D4);
        if (GetPropertyValue(properties, 0x8989ec26, g_rate_00B22F88))
            g_rate_00B22F88 = 1.0f / g_rate_00B22F88;
        if (GetPropertyValue(properties, 0x8989ec27, g_rate_00B22F8C))
            g_rate_00B22F8C = 1.0f / g_rate_00B22F8C;
        if (GetPropertyValue(properties, 0x8989ec28, g_rate_00B22F90))
            g_rate_00B22F90 = 1.0f / g_rate_00B22F90;
        if (GetPropertyValue(properties, 0x8989ec29, g_rate_00B0A7D8))
            g_rate_00B0A7D8 = 1.0f / g_rate_00B0A7D8;
        if (GetPropertyValue(properties, 0x8989ec2a, g_rate_00B0A7DC))
            g_rate_00B0A7DC = 1.0f / g_rate_00B0A7DC;
        GetPropertyValue(properties, 0x8989ec2b, g_tuning_00B0A7E0);
        GetPropertyValue(properties, 0x8989ec2c, g_tuning_00B0A7E4);
        GetPropertyValue(properties, 0x8989ec2d, g_tuning_00B0A7E8);
        GetPropertyValue(properties, 0x8989ec2e, g_tuning_00B0A7EC);
        exemplar->Release();
    }

    for (int i = 0; i < 3; i++)
    {
        cS3DModelResource *resource;
        cS3DModelInstance *model = 0;
        if (resources->GetResource(cGZPersistResourceKey(0x5ad0e817, 0xbadb57f1, g_modelInstances_00AA1E7C[i]), 0x9ad0e7e3, (void **)&resource, 0, 0))
        {
            resource->GetModel(0, &model);
            if (model)
            {
                cS3DBox3 box;
                model->GetBoundingBox(&box);
                float maxX = box.max.x;
                float minX = box.min.x;
                g_modelWidth_00B22F64[i] = box.max.x - box.min.x;
                if (box.min.x < 0.0f)
                    minX = -box.min.x;
                if (box.max.x < 0.0f)
                    maxX = -box.max.x;
                if (minX > maxX)
                {
                    g_modelNearExtent_00B22F7C[i] = maxX;
                    g_modelFarExtent_00B22F70[i] = minX;
                }
                else
                {
                    g_modelFarExtent_00B22F70[i] = maxX;
                    g_modelNearExtent_00B22F7C[i] = minX;
                }
                model->Release();
                model = 0;
            }
            resource->Release();
            resource = 0;
        }
    }

    g_pieces_00B22FA0.clear();
    g_pieces_00B22FA0.reserve(8);

    g_firstGroupEnd_00B22F58 = 0;
    cPieceInfoManager *manager = g_pieceInfoManager_00B43D10;
    for (unsigned j = 0; j < sizeof(g_firstGroupIDs_00AA1E54) / sizeof(g_firstGroupIDs_00AA1E54[0]); j++)
    {
        int id = g_firstGroupIDs_00AA1E54[j];
        cNetworkPieceInfo *info = manager->GetInfo(id);
        if (info)
        {
            ConstructionPiece piece;
            piece.id = id;
            piece.field_0x4 = info->field_0x4;
            piece.field_0x8 = info->field_0xc;
            g_pieces_00B22FA0.push_back(piece);
            g_firstGroupEnd_00B22F58++;
        }
    }
    g_secondGroupEnd_00B22F5C = g_firstGroupEnd_00B22F58;
    for (unsigned k = 0; k < sizeof(g_secondGroupIDs_00AA1E48) / sizeof(g_secondGroupIDs_00AA1E48[0]); k++)
    {
        int id = g_secondGroupIDs_00AA1E48[k];
        cNetworkPieceInfo *info = manager->GetInfo(id);
        if (info)
        {
            ConstructionPiece piece;
            piece.id = id;
            piece.field_0x4 = info->field_0x4;
            piece.field_0x8 = info->field_0xc;
            g_pieces_00B22FA0.push_back(piece);
            g_secondGroupEnd_00B22F5C++;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
