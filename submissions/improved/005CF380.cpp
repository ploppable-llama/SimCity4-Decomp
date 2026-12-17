// cSC4ConstructionOccupant::CreateLotTexture (005CF380)
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// TODO(layout): per-cell texture record (16 bytes); byte roles unknown
struct cSC4LotTextureCell {
    unsigned textureID;
    unsigned char x, z, b2, b3;
    unsigned char b4, b5, b6, b7, b8, b9;
    unsigned char pad_0xe[2];
};
struct cSC4CellRect { int minX, minZ, maxX, maxZ; };
struct cISTETerrain {
    V4 V1 V1 V1
    virtual unsigned GetNumberOfCellsX();     // +0x1c
    virtual unsigned GetNumberOfCellsZ();     // +0x20
    V16 V4 V4 V1
    virtual bool IsWaterCell(int x, int z);   // +0x88
};
struct cISC4Occupant {
    V4 V4 V4 V1 V1
    virtual void GetBoundingRect(cSC4CellRect *rect); // +0x38
};
struct cISC4TextureImage {
    V16 V16
    virtual bool Test(int flags);             // +0x80
};
struct cISC4LotTexture {
    V1 V1
    virtual void Release();                   // +0x8
    virtual cISC4TextureImage *GetImage();    // +0xc
    V4
    virtual void SetCells(cSC4LotTextureCell *cells, int count, int flags); // +0x20
};
struct cISC4LotTextureManager {
    V16 V16 V4 V4 V1
    virtual bool CreateTexture(cISC4Occupant *occupant, cISC4LotTexture **texture, int flags); // +0xa4
};
struct cISC4LotManager {
    V16 V16 V4
    virtual cISC4LotTextureManager *GetTextureManager(); // +0x90
};
struct cISC4Renderer {
    V16 V4
    virtual void AddB(cISC4TextureImage *image, int flags); // +0x50
    V1 V1 V1
    virtual void AddA(cISC4TextureImage *image, int flags); // +0x60
};
struct cRZRandom { unsigned RandomUint32Uniform(unsigned range); };
extern cISTETerrain *g_terrain;
extern cISC4LotManager *g_lotManager;
extern cISC4Renderer *g_renderer;
extern cRZRandom g_random;
struct cSC4ConstructionOccupant {
    char pad_0x0[0x68];
    cISC4Occupant *occupant;
    void CreateLotTexture();
};
#pragma code_seg(".text$005CF380")
void cSC4ConstructionOccupant::CreateLotTexture()
{
    unsigned sizeX = g_terrain->GetNumberOfCellsX();
    unsigned sizeZ = g_terrain->GetNumberOfCellsZ();
    std::vector<cSC4LotTextureCell> cells;
    cSC4CellRect rect;
    occupant->GetBoundingRect(&rect);
    cells.reserve((rect.maxX - rect.minX) * (rect.maxZ - rect.minZ));
    cISTETerrain *terrain = g_terrain;
    for (int x = rect.minX; x <= rect.maxX; x++)
    {
        for (int z = rect.minZ; z <= rect.maxZ; z++)
        {
            if ((unsigned)x < sizeX && (unsigned)z < sizeZ && !terrain->IsWaterCell(x, z))
            {
                cSC4LotTextureCell cell;
                cell.x = (unsigned char)x;
                cell.b8 = 0xff;
                cell.b9 = 0xff;
                cell.b7 = 0xff;
                cell.b6 = 0xff;
                cell.b5 = 0xff;
                cell.b4 = 0xff;
                cell.z = (unsigned char)z;
                cell.b3 = 0;
                cell.b2 = 0;
                // the (int) keeps cl from folding the add into a 24-bit sub (original adds 0xa990c1)
                cell.textureID = (int)(g_random.RandomUint32Uniform(4) + 0xa990c1) << 8;
                cells.push_back(cell);
            }
        }
    }
    cISC4LotTexture *texture;
    if (g_lotManager->GetTextureManager()->CreateTexture(occupant, &texture, 1))
    {
        texture->SetCells(cells.begin(), cells.size(), 0);
        cISC4Renderer *renderer = g_renderer;
        cISC4TextureImage *image = texture->GetImage();
        if (image->Test(1))
            renderer->AddA(image, 0);
        else
            renderer->AddB(image, 0);
        texture->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005CF380
