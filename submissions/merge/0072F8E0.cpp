#include <vector>
class cGridObject_0072F8E0;
void RZSTLFree_0072B990(void *p);   // 0x0090CF63

struct LNode_0072B990 { LNode_0072B990 *next; LNode_0072B990 *prev; cGridObject_0072F8E0 *value; };
struct IterNode_0072B990 { IterNode_0072B990 *next; IterNode_0072B990 *prev; LNode_0072B990 **pos; };   // a registered cursor into the list

struct cTrackedList_0072B990
{
    LNode_0072B990 *head;          // sentinel
    IterNode_0072B990 *cursors;    // sentinel of the cursor list
    int count;
    void Remove(cGridObject_0072F8E0 *const &v);
};

#pragma code_seg(".text$0072B990")
void cTrackedList_0072B990::Remove(cGridObject_0072F8E0 *const &v)
{
    LNode_0072B990 *h = head;
    LNode_0072B990 *n;
    for (n = h->next; n != head; n = n->next)
    {
        if (n->value == v)
            break;
    }
    if (n != h)
    {
        IterNode_0072B990 *ce = cursors;
        for (IterNode_0072B990 *c = ce->next; c != ce; c = c->next)
        {
            LNode_0072B990 *p = *c->pos;
            if (p == n)
                *c->pos = p->next;
        }
        LNode_0072B990 *nx = n->next;
        LNode_0072B990 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        RZSTLFree_0072B990(n);
        count--;
    }
}
#pragma code_seg()

// ---- 0072F8E0: the body of Remove above is visible to it, the object pointer stays in ebx while its address is passed ----
#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cCell_0072F8E0
{
	int x, z;
	cCell_0072F8E0(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	cCell_0072F8E0() {}
	cCell_0072F8E0(const cCell_0072F8E0 &other) : x(other.x), z(other.z) {}
};
struct cCellRect_0072F8E0
{
	int left, top, right, bottom;
};
class cGridObject_0072F8E0
{
public:
	SLOT(00) SLOT(04)
	virtual unsigned int Release();                             // +0x08
	SLOT(0c) SLOT(10) SLOT(14) SLOT(18)
	virtual void Remove();                                      // +0x1c
	SLOT4(2) SLOT(30) SLOT(34)
	virtual void GetBounds(cCellRect_0072F8E0 *bounds);         // +0x38
	SLOT(3c) SLOT4(4) SLOT(50) SLOT(54) SLOT(58)
	virtual int GetType();                                      // +0x5c
	SLOT(60)
	virtual int IsRegistered();                                 // +0x64
};
class cObjectInfo_0072F8E0
{
public:
	SLOT(00) SLOT(04)
	virtual unsigned int Release();                             // +0x08
	virtual int GetValue(int kind, int index);                  // +0x0c
};
class cObjectManager_0072F8E0
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80)
	virtual void ObjectRemoved(cGridObject_0072F8E0 *object);   // +0x84
	SLOT(88) SLOT(8c) SLOT4(9) SLOT(a0)
	virtual bool GetInfo(cGridObject_0072F8E0 *object, cObjectInfo_0072F8E0 **info, int flags);   // +0xa4
};
class cGridCity_0072F8E0
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8)
	virtual cObjectManager_0072F8E0 *GetObjectManager();        // +0x90
};
class cObjectListener_0072F8E0
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void ObjectChanged(cGridObject_0072F8E0 *object);   // +0x2c
};
class cValueSink_0072F8E0
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50)
	virtual void SetValue(int value);                           // +0x54
};
struct cCellEntry_0072F8E0
{
	cCell_0072F8E0 origin;
	int type;
};
class cCellEntryMap_0072F8E0   // a std::map from cell to entry; only operator[] (0x0072F7D0) is used here
{
public:
	cCellEntry_0072F8E0 &operator[](const cCell_0072F8E0 &cell);
};
// Walks the cells of a rectangle row by row. The object stands on the stack with the state in its first byte.
class cCellIterator_0072F8E0
{
public:
	// codegen-only: __forceinline, the binary has it expanded; plain tested, the constructor becomes a call (0.452)
	__forceinline cCellIterator_0072F8E0(const cCellRect_0072F8E0 &area) : bounds(area)
	{
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
		x = area.left;
		z = area.top;
		state = 0;
		if (x < bounds.left || z < bounds.top || x > bounds.right || z > bounds.bottom)
			state = 2;
	}
	bool Next()
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else if (++x > bounds.right)
		{
			x = bounds.left;
			if (++z > bounds.bottom)
			{
				state = 2;
				return false;
			}
		}
		return true;
	}

	unsigned char state;                                        // 0 = before the first cell, 2 = finished
	int x, z;
	int field_0x0c;                                             // not touched here; the rectangle starts at +0x10
	cCellRect_0072F8E0 bounds;
};
class cCellGrid_0072F8E0   // TODO(layout): only the members used here are known
{
public:
	void RemoveObject(cGridObject_0072F8E0 *object);

private:
	char pad_0x00[0x1c];
	cGridCity_0072F8E0 *city;                                   // +0x1c
	char pad_0x20[0x2c - 0x20];
	cValueSink_0072F8E0 *sink;                                  // +0x2c
	char pad_0x30[0x4c - 0x30];
	cObjectListener_0072F8E0 *listener;                         // +0x4c
	std::vector<std::vector<int> > columns;                     // +0x50
	cTrackedList_0072B990 objects;                              // +0x5c
	char pad_0x68[0x95 - 0x68];
	bool live;                                                  // +0x95
	char pad_0x96[0xe0 - 0x96];
	cCellEntryMap_0072F8E0 pending;                             // +0xe0
};

#pragma code_seg(".text$0072F8E0")
// Takes an object off the grid; while the grid is not live its cells are only recorded.
void cCellGrid_0072F8E0::RemoveObject(cGridObject_0072F8E0 *object)
{
	cCellRect_0072F8E0 bounds;
	object->GetBounds(&bounds);
	cCellIterator_0072F8E0 it(bounds);
	if (!live)
	{
		cCellEntry_0072F8E0 entry;
		entry.type = object->GetType();
		entry.origin.x = bounds.left;
		entry.origin.z = bounds.top;
		while (it.Next())
			pending[cCell_0072F8E0(it.x, it.z)] = entry;
		return;
	}
	listener->ObjectChanged(object);
	cObjectInfo_0072F8E0 *info = 0;
	if (city->GetObjectManager()->GetInfo(object, &info, 0))
	{
		sink->SetValue(info->GetValue(1, 0));
		info->Release();
	}
	while (it.Next())
		columns[it.x][it.z] = 0;
	objects.Remove(object);
	if (object->IsRegistered())
		city->GetObjectManager()->ObjectRemoved(object);
	object->Remove();
	object->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12090937_0072B990_MU.cpp
// merge-vas: 0072F8E0
