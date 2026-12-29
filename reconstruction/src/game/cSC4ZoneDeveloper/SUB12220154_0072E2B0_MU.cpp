//@@block 0072E2B0
#include <list>
#include <algorithm>
typedef unsigned int uint32_t;

template <class T> struct cRZAutoRefCount {
	T *object;
	cRZAutoRefCount(T *p) : object(p) { if (object) object->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
	~cRZAutoRefCount() { if (object) object->Release(); }
	operator T *() const { return object; }
	bool operator==(const cRZAutoRefCount &other) const { return object == other.object; }
};
struct cRZRect {
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cISC4Lot_0072E2B0 {
	virtual void vfn_0x00_0072E2B0();
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual void vfn_0x0c_0072E2B0(); virtual void vfn_0x10_0072E2B0(); virtual void vfn_0x14_0072E2B0(); virtual void vfn_0x18_0072E2B0(); virtual void vfn_0x1c_0072E2B0(); virtual void vfn_0x20_0072E2B0();
	virtual void vfn_0x24_0072E2B0(); virtual void vfn_0x28_0072E2B0(); virtual void vfn_0x2c_0072E2B0(); virtual void vfn_0x30_0072E2B0(); virtual void vfn_0x34_0072E2B0();
	virtual void GetBoundingRect(cRZRect *bounds);            // +0x38
};
// codegen-only: std::list with a forceinline push_back; the original has push_back and its node creation inlined, which the
// plain member does not reproduce here
struct tLotList_0072E2B0 : std::list<cRZAutoRefCount<cISC4Lot_0072E2B0> > {
	__forceinline void push_back(const value_type &value)
	{
		std::_List_node_base *next = end()._M_node;
		_Node *node = _M_node.allocate(1);
		new (&node->_M_data) value_type(value);
		std::_List_node_base *previous = next->_M_prev;
		node->_M_next = next;
		node->_M_prev = previous;
		previous->_M_next = node;
		next->_M_prev = node;
	}
};

// walks the border cells_0072E2B0 of a rectangle
struct cBorderCellIterator_0072E2B0 {
	char state;                                         // 0 before the first cell, 1 running, 2 finished
	bool visitAll_0072E2B0;
	int x, z;
	int step;                                           // +0x0c
	cRZRect bounds;                                     // +0x10
	__forceinline cBorderCellIterator_0072E2B0(const cRZRect &rect) : visitAll_0072E2B0(false), step(1), bounds(rect)
	{
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
		z = bounds.top;
		x = bounds.left;
		state = 0;
	}
	bool GetNext(int *cellX, int *cellZ);
};
// codegen-only: visible body of 0x60CEE0 (not integrated yet), so that the out-parameters do not escape; not byte-verified here
inline __declspec(noinline) bool cBorderCellIterator_0072E2B0::GetNext(int *cellX, int *cellZ)
{
	if (state == 2)
		return false;
	if (state == 0)
		state = 1;
	else if (!visitAll_0072E2B0)
	{
		x += step;
		if (x > bounds.right)
		{
			if (z >= bounds.bottom)
			{
				state = 2;
				return false;
			}
			x = bounds.left;
			++z;
			if (z < bounds.bottom)
				step = std::max(bounds.right - bounds.left, 1);
			else
				step = 1;
		}
	}
	*cellX = x;
	*cellZ = z;
	return true;
}
struct tLotColumn_0072E2B0 { cISC4Lot_0072E2B0 **first, **last, **end; };
enum { kNorth = 1, kEast = 2, kSouth = 4, kWest = 8, kAllSides = 15 };

struct cSC4LotManager_0072E2B0 {
	char pad_0x00[0x24];
	int cellCountX, cellCountZ;                         // +0x24
	char pad_0x2c[0x50 - 0x2c];
	tLotColumn_0072E2B0 *lotGrid;                                // +0x50
	int GetLotsSurroundingRect(const cRZRect *rect, tLotList_0072E2B0 *lots, uint32_t sides);
};
#pragma code_seg(".text$0072E2B0")
int cSC4LotManager_0072E2B0::GetLotsSurroundingRect(const cRZRect *rect, tLotList_0072E2B0 *lots, uint32_t sides)
{
	int count = 0;
	cRZRect border(*rect);
	--border.left;
	--border.top;
	++border.right;
	++border.bottom;
	cRZRect clipped = border;
	if (clipped.left < 0)
	{
		clipped.left = 0;
		sides &= ~kWest;
	}
	if (clipped.top < 0)
	{
		clipped.top = 0;
		sides &= ~kNorth;
	}
	if (clipped.right >= cellCountX)
	{
		clipped.right = cellCountX - 1;
		sides &= ~kEast;
	}
	if (clipped.bottom >= cellCountZ)
	{
		clipped.bottom = cellCountZ - 1;
		sides &= ~kSouth;
	}
	cBorderCellIterator_0072E2B0 cells_0072E2B0(border);
	int x, z;
	while (cells_0072E2B0.GetNext(&x, &z))
	{
		if (x >= clipped.left && z >= clipped.top && x <= clipped.right && z <= clipped.bottom)
		{
			cISC4Lot_0072E2B0 *lot = lotGrid[x].first[z];
			if (lot)
			{
				cRZRect lotArea;
				lot->GetBoundingRect(&lotArea);
				if (lotArea.right < rect->left || lotArea.left > rect->right || lotArea.bottom < rect->top || lotArea.top > rect->bottom)
				{
					if (sides == kAllSides
						|| ((z != border.top || (sides & kNorth)) && (x != border.right || (sides & kEast))
							&& (z != border.bottom || (sides & kSouth)) && (x != border.left || (sides & kWest))))
					{
						if (std::find(lots->begin(), lots->end(), cRZAutoRefCount<cISC4Lot_0072E2B0>(lot)) == lots->end())
						{
							lots->push_back(cRZAutoRefCount<cISC4Lot_0072E2B0>(lot));
							++count;
						}
					}
				}
			}
		}
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
