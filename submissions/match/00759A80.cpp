// cSTETerrainView3D::DrawPipeCells (0x00759A80): draws the cells of the underground view in the colour of their water state.
// STLport set-up: containers go through the allocator proxy (inferred from the number of expanded container functions).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <list>
#include <new>
#include "gzcom.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService = hold.p;
		}
		return gOccupantListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
// (STLport asks an allocator of its own for this when it does not use nested rebind classes)
template <class T, class U> inline ListAlloc<U> &__stl_alloc_rebind(ListAlloc<T> &a, const U *) { return (ListAlloc<U> &)a; }
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();   // +0x1C
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;

struct tCellPoint { int x, z; };

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual bool GetOccupants(tOccupantList &occupants, const tCellPoint &first, const tCellPoint &last, void *filter, int type);   // +0xA0
};
extern cISC4OccupantManager *gpOccupantManager;   // 0x00B43D0C

// one byte of network flags per cell
class cISC4CellFlags
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual unsigned char GetFlags(int x, int z);   // +0x1C
};
class cISC4PlumbingSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISC4CellFlags *GetCellFlags();   // +0x1C
	virtual bool vfn_0x20(int x, int z);
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool vfn_0x2C(int x, int z);
};
extern cISC4PlumbingSimulator *gpPlumbingSimulator;   // 0x00B43D94

class cISC4PipeOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4();
	virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void GetHiddenTriangles(bool *flipped, bool *first, bool *second);   // +0x170
};
class cSC4UndergroundConnectionOccupant : public cIGZUnknown
{
public:
	void GetHiddenTriangles(bool *flipped, bool *first, bool *second);   // 0x006540A0
};
class cISC4PipeManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool GetPipe(int x, int z, cISC4PipeOccupant **pipe);                             // +0x28
	virtual bool GetConnection(int x, int z, cSC4UndergroundConnectionOccupant **connection); // +0x2C
};
cISC4PipeManager *GetPipeManager();   // 0x00602680

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual bool IsTriangulationFlipped(int x, int z);   // +0x118
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual bool vfn_0x130(int x, int z);
};

struct SC4DrawContext
{
	void vfn_007D4010(int enable);
	void vfn_007D28F0(int source, int destination);
	void vfn_007D2800(int enable);
	void vfn_007D3EF0(int a, int b);
	void SetDepthOffset(int offset);                                              // 0x007D4480
	void DrawPrims(int primitive, int format, int count, const void *vertices);   // 0x007D2990

	char pad_0x00[0xbc];
	int mDepthOffset;   // +0xBC
};

struct cGDColor
{
	unsigned char b, g, r, a;
	cGDColor() {}
	cGDColor(unsigned char blue, unsigned char green, unsigned char red, unsigned char alpha) : b(blue), g(green), r(red), a(alpha) {}
};
struct tTerrainVertex { float x, y, z; char pad_0x0C[0x14]; };
struct tColorVertex { float x, y, z; cGDColor color; };

void ReadPipeColors(cGDColor *colors, bool *drawUnpiped);   // 0x00755C50

extern int gVertexStride;                 // 0x00B4C74C
extern tTerrainVertex *gTerrainVertices;  // 0x00B4C758
extern bool *gVisibleRows;                // 0x00B4C6D0
extern int *gRowEnd;                      // 0x00B4C6D4
extern int *gRowBegin;                    // 0x00B4C6D8

class cSTETerrainView3D
{
public:
	bool DrawPipeCells(SC4DrawContext *context);

private:
	char pad_0x00[0x20];
	cISTETerrain *mTerrain;   // +0x20
	char pad_0x24[0x68];
	int mFirstRow;            // +0x8C
	int pad_0x90;
	int mLastRow;             // +0x94
};

#pragma code_seg(".text$00759A80")
bool cSTETerrainView3D::DrawPipeCells(SC4DrawContext *context)
{
	int cornerOffsets[4] = { 0, gVertexStride, gVertexStride + 1, 1 };
	int corners[6] = { 0, 1, 2, 0, 2, 3 };
	int flippedCorners[6] = { 0, 1, 3, 1, 2, 3 };

	context->vfn_007D4010(1);
	context->vfn_007D28F0(4, 5);
	context->vfn_007D2800(0);
	context->vfn_007D3EF0(0, 0);
	int savedDepthOffset = context->mDepthOffset;
	context->SetDepthOffset(-2);

	cISC4PlumbingSimulator *plumbingSimulator = gpPlumbingSimulator;
	cISC4CellFlags *cellFlags = plumbingSimulator->GetCellFlags();

	static cGDColor colors[4] = { cGDColor(0x00, 0x2f, 0xb6, 0x66), cGDColor(0xff, 0xff, 0xa7, 0x66),
		cGDColor(0xff, 0x83, 0x7d, 0x66), cGDColor(0x74, 0x77, 0xb6, 0x66) };
	bool drawUnpiped = true;
	ReadPipeColors(colors, &drawUnpiped);

	cISC4OccupantManager *occupantManager = gpOccupantManager;
	for (int z = mFirstRow; z < mLastRow; z++)
	{
		if (!gVisibleRows[z] && !gVisibleRows[z + 1])
			continue;
		int end = gRowEnd[z] - 1;
		for (int x = gRowBegin[z]; x < end; x++)
		{
			if (mTerrain->vfn_0x130(x, z))
				continue;
			bool resolved = false;
			bool draw = true;
			int colorIndex = -1;
			bool flipped = mTerrain->IsTriangulationFlipped(x, z);
			bool firstHidden = false;
			bool secondHidden = false;
			uint32_t flags = cellFlags->GetFlags(x, z);
			if (flags & 8)
			{
				cISC4PipeOccupant *pipe;
				cSC4UndergroundConnectionOccupant *connection;
				if (GetPipeManager()->GetPipe(x, z, &pipe))
				{
					pipe->GetHiddenTriangles(&flipped, &firstHidden, &secondHidden);
					if (firstHidden && secondHidden)
					{
						draw = false;
						resolved = true;
					}
					pipe->Release();
				}
				else if (GetPipeManager()->GetConnection(x, z, &connection))
				{
					connection->GetHiddenTriangles(&flipped, &firstHidden, &secondHidden);
					if (firstHidden && secondHidden)
					{
						draw = false;
						resolved = true;
					}
					connection->Release();
				}
				if (secondHidden ^ firstHidden)
				{
					int colorTable[4] = { 3, 2, 0, 1 };
					colorIndex = 0;
					tOccupantList occupants;
					tCellPoint cell;
					cell.x = x;
					cell.z = z;
					if (occupantManager->GetOccupants(occupants, cell, cell, 0, -1))
					{
						for (tOccupantList::iterator it = occupants.begin(), last = occupants.end(); it != last; ++it)
						{
							cISC4Occupant *occupant = *it;
							if (occupant->GetType() == 0x278128a0)
								colorIndex = 1;
							occupant->Release();
						}
					}
					int hasWater;
					if (colorIndex)
					{
						if (plumbingSimulator->vfn_0x20(x, z))
							hasWater = 1;
						else
							hasWater = 0;
					}
					else if (plumbingSimulator->vfn_0x2C(x, z))
						hasWater = 1;
					else
					{
						hasWater = 0;
						if (!drawUnpiped)
							draw = false;
					}
					colorIndex = colorTable[hasWater + colorIndex * 2];
					resolved = true;
				}
			}
			if (!resolved)
			{
				if (flags & 1)
					colorIndex = (flags & 2) ? 1 : 2;
				else if (flags & 2)
					colorIndex = 0;
				else if (drawUnpiped)
					colorIndex = 3;
				else
					draw = false;
			}
			if (draw)
			{
				const int *triangles = corners;
				int first = 0;
				int count = 6;
				if (flipped)
					triangles = flippedCorners;
				if (firstHidden || secondHidden)
				{
					count = 3;
					if (firstHidden)
						first = 3;
				}
				const tTerrainVertex *cellVertices = &gTerrainVertices[x + z * gVertexStride];
				tColorVertex vertices[6];
				for (int i = 0; i < count; i++)
				{
					int corner = cornerOffsets[triangles[first + i]];
					vertices[i].x = cellVertices[corner].x;
					vertices[i].y = cellVertices[corner].y + 0.2f;
					vertices[i].z = cellVertices[corner].z;
					vertices[i].color.r = colors[colorIndex].r;
					vertices[i].color.g = colors[colorIndex].g;
					vertices[i].color.b = colors[colorIndex].b;
					vertices[i].color.a = colors[colorIndex].a;
				}
				context->DrawPrims(0, 1, count, vertices);
			}
		}
	}

	context->SetDepthOffset(savedDepthOffset);
	context->vfn_007D4010(0);
	context->vfn_007D2800(1);
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
