//@@block 00751780
#include <hash_map>
#include <hash_set>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct tRect_00751780 { int left, top, right, bottom; };

struct cSC4View_00751780
{
	char pad_0x00[0x43c];
	uint8_t mZoom;	// 0x43c
};
struct cSC4App_00751780
{
	char pad_0x00[0x0c];
	cSC4View_00751780 *mView;	// 0x0c
};
extern cSC4App_00751780 *DAT_00b43cc4_00751780;
extern uint8_t DAT_00b4bd8d_00751780;
void FUN_00750600_00751780(uint8_t zoom);

// Colour with alpha in the top byte (0x751ADB in a sibling, 0x751A70, tests that byte before it uses the value). A structure
// and not a plain integer: a new entry of the map below is cleared through a register (0x7518AC), an integer or float
// would be cleared by an immediate store.
struct tColor_00751780 { uint32_t argb; };

// Part of the terrain view that colours cells; cells are keyed by their index in the city.
class cSTECellHighlighter_00751780
{
public:
	bool SetCellColors(const tRect_00751780 *cells, tColor_00751780 color, bool replace);

	char pad_0x00[0x8c];
	std::hash_set<uint32_t> mPendingCells;	// 0x8c
	std::hash_map<uint32_t, tColor_00751780> mCellColors;	// 0xa0
	char pad_0xb4[0xc0 - 0xb4];
	int mCellCountX;	// 0xc0
};

#pragma code_seg(".text$00751780")
bool cSTECellHighlighter_00751780::SetCellColors(const tRect_00751780 *cells, tColor_00751780 color, bool replace)
{
	if (replace)
	{
		mPendingCells.clear();
		mCellColors.clear();
		uint8_t zoom = DAT_00b43cc4_00751780->mView->mZoom;
		if (zoom != DAT_00b4bd8d_00751780)
			FUN_00750600_00751780(zoom);
	}
	int left = cells->left;
	int top = cells->top;
	int right = cells->right;
	int bottom = cells->bottom;
	for (int z = top; z <= bottom; ++z)
	{
		for (int x = left; x <= right; ++x)
		{
			uint32_t cell = z * mCellCountX + x;
			mPendingCells.erase(cell);
			mCellColors[cell] = color;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
