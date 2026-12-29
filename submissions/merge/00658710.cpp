// The local 'vertex' in the corner loop was found by trying: a plain index, or the pointer of 0x00658040, is not exact.
#include <vector>
#include <hash_set>
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cISC4UndergroundOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool HasFlags(uint32_t flags);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void SetVisible(bool visible);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t GetPieceID();   // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool IsFlipped();   // +0x68
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void GetEdgeHeights(float *heights);   // +0x88
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual uint32_t GetConnections(int32_t networkType);   // +0x98
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual cIGZUnknown *AsOccupant();   // +0xC0
	virtual void vfn_0xC4();
	virtual void UpdateModel();   // +0xC8
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void GetCell(int32_t *x, int32_t *z);   // +0xEC
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void SetEdgeHeights(const float *heights);   // +0x150
	virtual void vfn_0x154();
	virtual void SetModelDirty(bool dirty);   // +0x158
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void GetTerrainHeights(float *heights);   // +0x178
	virtual void SetTerrainHeights(const float *heights);   // +0x17C
};

struct cHeightRange
{
	float low, high;
};

class cSC4NetworkCellInfo
{
public:
	int32_t x, z;                                 // +0x00
	uint32_t networkFlags;                        // +0x08
	cRZAutoRefCount<cIGZUnknown> occupant;        // +0x0C
	bool unknown10;                               // +0x10
	int32_t unknown14;                            // +0x14
	uint32_t connections[13];                     // +0x18
	uint32_t connectionMask;                      // +0x4C
	bool unknown50, unknown51, unknown52, unknown53, unknown54, unknown55, unknown56, unknown57;
	float edgeHeights[4];                         // +0x58
	cHeightRange allowedHeights[4];               // +0x68
	cHeightRange currentHeights[4];               // +0x88
	uint32_t cornerVertices[4];                   // +0xA8
	int32_t pieceIndex;                           // +0xB8
};

class cSC4NetworkWorldCache
{
public:
	void GetCells(std::vector<cSC4NetworkCellInfo> &cells);   // 0x00647E60
private:
	uint8_t data[0x28];
};

// the integrated body, on this file's occupant class
struct cIGZAllocatorService { virtual void v0(); virtual void v1(); virtual void v2(); virtual void *Allocate(int n); };
struct cIGZFramework { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct AllocHold { cIGZAllocatorService *p; void F00411870(); };
cIGZFramework *__cdecl GetSrv_8793EC();
extern cIGZAllocatorService *g_B207E4;
struct OccupantNode { OccupantNode *next; OccupantNode *prev; cISC4UndergroundOccupant *val; };
struct OccupantList { OccupantNode *h; void F00413e60(); void F00413fe0(); };
struct cISC4OccupantManager {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void M(OccupantList *l, int *a, int *b, int z, int m1);
};
extern cISC4OccupantManager *DAT_00b43d0c;
#pragma code_seg(".text$006584D0")
bool __cdecl FindUndergroundOccupant(int a, int b, cISC4UndergroundOccupant **out, unsigned id)
{
    bool found = false;
    int p[2];
    p[0] = a;
    p[1] = b;
    OccupantList lst;
    lst.h = 0;
    if (!g_B207E4)
    {
        AllocHold hd;
        hd.p = 0;
        cIGZFramework *s = GetSrv_8793EC();
        if (s)
        {
            s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
        }
        g_B207E4 = hd.p;
        hd.F00411870();
    }
    OccupantNode *hn = (OccupantNode *)g_B207E4->Allocate(12);
    hn->next = hn;
    hn->prev = hn;
    lst.h = hn;
    lst.F00413e60();
    DAT_00b43d0c->M(&lst, p, p, 0, -1);
    OccupantNode *end = lst.h;
    OccupantNode *n = end->next;
    *out = 0;
    for (; n != end; n = n->next)
    {
        cISC4UndergroundOccupant *o = n->val;
        cISC4UndergroundOccupant *q = 0;
        if (o->QueryInterface(id, (void **)&q))
        {
            if (*out)
            {
                (*out)->Release();
            }
            *out = q;
            found = true;
        }
        o->Release();
    }
    lst.F00413fe0();
    return found;
}
#pragma code_seg()

class cSC4UndergroundNetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120();
	virtual float GetNetworkVertexHt(int32_t vertex) const;   // +0x124
	virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140();
	virtual uint32_t GetOccupantInterface();   // +0x144
	void StartPlacing();

	uint8_t pad_0x4[0x1c - 4];
	cSC4NetworkWorldCache mCache;                 // +0x1C
	uint8_t pad_0x44[0xa4 - 0x44];
	std::hash_set<unsigned long> mCells;          // +0xA4
};

#pragma code_seg(".text$00658710")
void cSC4UndergroundNetworkTool::StartPlacing()
{
	std::vector<cSC4NetworkCellInfo> cells;
	mCache.GetCells(cells);
	for (std::vector<cSC4NetworkCellInfo>::iterator it = cells.begin(), end = cells.end(); it != end; ++it)
	{
		if (it->unknown54 && !it->unknown10)
			continue;
		if (mCells.find((it->z << 16) + it->x) == mCells.end())
			continue;
		cISC4UndergroundOccupant *occupant = 0;
		FindUndergroundOccupant(it->x, it->z, &occupant, GetOccupantInterface());
		if (occupant)
		{
			bool changed = false;
			if (!occupant->HasFlags(0x200000))
			{
				float oldHeights[4], newHeights[4];
				occupant->GetEdgeHeights(oldHeights);
				for (int32_t i = 0; i < 4; i++)
				{
					int32_t vertex = it->cornerVertices[i];
					newHeights[i] = GetNetworkVertexHt(vertex);
					if (fabsf(newHeights[i] - oldHeights[i]) > 0.001f)
						changed = true;
				}
				if (changed)
				{
					occupant->SetEdgeHeights(newHeights);
					occupant->SetModelDirty(true);
				}
			}
			occupant->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4UndergroundNetworkTool/GM1262_006584D0_M.cpp
// merge-vas: 00658710
