// cSC4ConstructionOccupant_005CED80::StaticInit (005CED80)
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
struct cS3DVector3_005CED80 {
    float x, y, z;
    cS3DVector3_005CED80(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cS3DBox3_005CED80 {
    cS3DVector3_005CED80 min;
    cS3DVector3_005CED80 max;
    cS3DBox3_005CED80() : min(1.0f, 1.0f, 1.0f), max(0.0f, 0.0f, 0.0f) {}
};
struct cISCPropertyHolder_005CED80;
struct cISCResExemplar_005CED80 {
    V1 V1
    virtual void Release();                        // +0x08
    V4
    virtual cISCPropertyHolder_005CED80 *AsISCPropertyHolder(); // +0x1c
};
struct cS3DModelInstance_005CED80 {
    V1 V1
    virtual void Release();                        // +0x08
    V4
    virtual void GetBoundingBox(cS3DBox3_005CED80 *box);    // +0x1c
};
struct cS3DModelResource_005CED80 {
    V1 V1
    virtual void Release();                        // +0x08
    V1 V1
    virtual void GetModel(int index, cS3DModelInstance_005CED80 **model); // +0x14
};
struct cIGZPersistResourceManager_005CED80 {
    V1 V1 V1
    virtual bool GetResource(const cGZPersistResourceKey &key, unsigned iid, void **object, int flags, void *context); // +0x0c
};
// TODO(layout): only the words at +0x04 and +0x0c are read here
struct cNetworkPieceInfo_005CED80 {
    int field_0x0;
    float field_0x4;
    int field_0x8;
    float field_0xc;
};
struct cPieceInfoManager_005CED80 {
    V4 V4 V4 V1 V1
    virtual cNetworkPieceInfo_005CED80 *GetInfo(int id);    // +0x38
};
struct ConstructionPiece_005CED80 {
    int id;
    float field_0x4;
    float field_0x8;
};
struct cRZTimeValue_005CED80 {
    unsigned value;
    cRZTimeValue_005CED80();                                // 0x470B50
};
struct cRZRandom_005CED80 { void Seed(unsigned seed); };    // 0x913667

char GetPropertyValue_005CED80(cISCPropertyHolder_005CED80 *properties, unsigned id, float &value); // 0x5FD4F0

extern bool g_initialized_00B22F60_005CED80;
extern cRZRandom_005CED80 g_random_00B22FB0_005CED80;
extern cIGZPersistResourceManager_005CED80 *g_resourceManager_00B43CA8_005CED80;
extern cPieceInfoManager_005CED80 *g_pieceInfoManager_00B43D10_005CED80;
extern std::vector<ConstructionPiece_005CED80> g_pieces_00B22FA0_005CED80;
extern int g_firstGroupEnd_00B22F58_005CED80;
extern int g_secondGroupEnd_00B22F5C_005CED80;
extern const unsigned g_modelInstances_00AA1E7C_005CED80[3];
extern const int g_firstGroupIDs_00AA1E54_005CED80[5];
extern const int g_secondGroupIDs_00AA1E48_005CED80[3];
extern float g_modelWidth_00B22F64_005CED80[3];
extern float g_modelFarExtent_00B22F70_005CED80[3];
extern float g_modelNearExtent_00B22F7C_005CED80[3];
extern float g_tuning_00B0A7C8, g_tuning_00B0A7CC, g_tuning_00B0A7D0, g_tuning_00B0A7D4_005CED80;
extern float g_rate_00B22F88, g_rate_00B22F8C, g_rate_00B22F90, g_rate_00B0A7D8, g_rate_00B0A7DC_005CED80;
extern float g_tuning_00B0A7E0, g_tuning_00B0A7E4, g_tuning_00B0A7E8, g_tuning_00B0A7EC_005CED80;

struct cSC4ConstructionOccupant_005CED80 { static void StaticInit(); };

#pragma code_seg(".text$005CED80")
void cSC4ConstructionOccupant_005CED80::StaticInit()
{
    if (g_initialized_00B22F60_005CED80)
        return;
    g_initialized_00B22F60_005CED80 = true;
    g_random_00B22FB0_005CED80.Seed(cRZTimeValue_005CED80().value);

    cIGZPersistResourceManager_005CED80 *resources = g_resourceManager_00B43CA8_005CED80;
    cGZPersistResourceKey exemplarKey_005CED80(0x6534284a, 0x2989fd57, 0x8989dbe3);
    cISCResExemplar_005CED80 *exemplar;
    if (resources->GetResource(exemplarKey_005CED80, 0xa52160f5, (void **)&exemplar, 0, 0))
    {
        cISCPropertyHolder_005CED80 *properties = exemplar->AsISCPropertyHolder();
        GetPropertyValue_005CED80(properties, 0x8989ec22, g_tuning_00B0A7C8);
        GetPropertyValue_005CED80(properties, 0x8989ec23, g_tuning_00B0A7CC);
        GetPropertyValue_005CED80(properties, 0x8989ec24, g_tuning_00B0A7D0);
        GetPropertyValue_005CED80(properties, 0x8989ec25, g_tuning_00B0A7D4_005CED80);
        if (GetPropertyValue_005CED80(properties, 0x8989ec26, g_rate_00B22F88))
            g_rate_00B22F88 = 1.0f / g_rate_00B22F88;
        if (GetPropertyValue_005CED80(properties, 0x8989ec27, g_rate_00B22F8C))
            g_rate_00B22F8C = 1.0f / g_rate_00B22F8C;
        if (GetPropertyValue_005CED80(properties, 0x8989ec28, g_rate_00B22F90))
            g_rate_00B22F90 = 1.0f / g_rate_00B22F90;
        if (GetPropertyValue_005CED80(properties, 0x8989ec29, g_rate_00B0A7D8))
            g_rate_00B0A7D8 = 1.0f / g_rate_00B0A7D8;
        if (GetPropertyValue_005CED80(properties, 0x8989ec2a, g_rate_00B0A7DC_005CED80))
            g_rate_00B0A7DC_005CED80 = 1.0f / g_rate_00B0A7DC_005CED80;
        GetPropertyValue_005CED80(properties, 0x8989ec2b, g_tuning_00B0A7E0);
        GetPropertyValue_005CED80(properties, 0x8989ec2c, g_tuning_00B0A7E4);
        GetPropertyValue_005CED80(properties, 0x8989ec2d, g_tuning_00B0A7E8);
        GetPropertyValue_005CED80(properties, 0x8989ec2e, g_tuning_00B0A7EC_005CED80);
        exemplar->Release();
    }

    for (int i = 0; i < 3; i++)
    {
        cS3DModelResource_005CED80 *resource;
        cS3DModelInstance_005CED80 *model = 0;
        if (resources->GetResource(cGZPersistResourceKey(0x5ad0e817, 0xbadb57f1, g_modelInstances_00AA1E7C_005CED80[i]), 0x9ad0e7e3, (void **)&resource, 0, 0))
        {
            resource->GetModel(0, &model);
            if (model)
            {
                cS3DBox3_005CED80 box;
                model->GetBoundingBox(&box);
                float maxX = box.max.x;
                float minX = box.min.x;
                g_modelWidth_00B22F64_005CED80[i] = box.max.x - box.min.x;
                if (box.min.x < 0.0f)
                    minX = -box.min.x;
                if (box.max.x < 0.0f)
                    maxX = -box.max.x;
                if (minX > maxX)
                {
                    g_modelNearExtent_00B22F7C_005CED80[i] = maxX;
                    g_modelFarExtent_00B22F70_005CED80[i] = minX;
                }
                else
                {
                    g_modelFarExtent_00B22F70_005CED80[i] = maxX;
                    g_modelNearExtent_00B22F7C_005CED80[i] = minX;
                }
                model->Release();
                model = 0;
            }
            resource->Release();
            resource = 0;
        }
    }

    g_pieces_00B22FA0_005CED80.clear();
    g_pieces_00B22FA0_005CED80.reserve(8);

    g_firstGroupEnd_00B22F58_005CED80 = 0;
    cPieceInfoManager_005CED80 *manager = g_pieceInfoManager_00B43D10_005CED80;
    for (unsigned j = 0; j < sizeof(g_firstGroupIDs_00AA1E54_005CED80) / sizeof(g_firstGroupIDs_00AA1E54_005CED80[0]); j++)
    {
        int id = g_firstGroupIDs_00AA1E54_005CED80[j];
        cNetworkPieceInfo_005CED80 *info = manager->GetInfo(id);
        if (info)
        {
            ConstructionPiece_005CED80 piece;
            piece.id = id;
            piece.field_0x4 = info->field_0x4;
            piece.field_0x8 = info->field_0xc;
            g_pieces_00B22FA0_005CED80.push_back(piece);
            g_firstGroupEnd_00B22F58_005CED80++;
        }
    }
    g_secondGroupEnd_00B22F5C_005CED80 = g_firstGroupEnd_00B22F58_005CED80;
    for (unsigned k = 0; k < sizeof(g_secondGroupIDs_00AA1E48_005CED80) / sizeof(g_secondGroupIDs_00AA1E48_005CED80[0]); k++)
    {
        int id = g_secondGroupIDs_00AA1E48_005CED80[k];
        cNetworkPieceInfo_005CED80 *info = manager->GetInfo(id);
        if (info)
        {
            ConstructionPiece_005CED80 piece;
            piece.id = id;
            piece.field_0x4 = info->field_0x4;
            piece.field_0x8 = info->field_0xc;
            g_pieces_00B22FA0_005CED80.push_back(piece);
            g_secondGroupEnd_00B22F5C_005CED80++;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
