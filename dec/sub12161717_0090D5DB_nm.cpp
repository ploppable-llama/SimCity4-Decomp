// flags: o1
// cPoolA/cPoolB::Free: chunk bitmap pools (cPoolA: 512 KB blocks, 16 KB granules;
// cPoolB: 16 KB blocks, 512 B granules); two
// block maps keyed by block base: t1 = blocks with free granules,
// t2 = full blocks.
typedef unsigned int u32;

struct RbNode
{
	u32 color;
	RbNode *parent;
	RbNode *left;
	RbNode *right;
	u32 base;   // key: block base address
	u32 bits;   // value: granule-used bitmap
};
RbNode *RbIncrement(RbNode *n);  // 0x0040D4C0
RbNode *RbDecrement(RbNode *n);  // 0x0040D500

struct RbIter
{
	RbNode *node;
	RbIter(RbNode *n) : node(n) {}
};
struct RbInsertResult
{
	RbNode *node;
	bool inserted;
};
struct BlockMap
{
	RbNode *header;
	u32 count;
	u32 pad_0x8;   // TODO(layout): allocator/compare
	RbNode *UpperBound(const u32 &key);              // 0x009A83FA
	RbInsertResult InsertUnique(const u32 *pair);    // 0x0090D35C
	void Erase(RbIter it);                           // 0x0090D18D
};

struct PoolCursor
{
	RbNode *node;
	void operator++() { node = RbIncrement(node); }
};

struct cPoolA
{
	virtual u32 BlockAlloc(u32 *size);
	virtual void BlockFree(u32 *bits, u32 base);
	BlockMap t1;
	BlockMap t2;
	u32 cursor;
	PoolCursor cur;
	u32 Alloc(u32 n);
	void Free(u32 p, u32 n);
	void ClearBits(u32 *bits, u32 off, u32 n);  // 0x0090D0B4
};

struct cPoolB
{
	virtual u32 BlockAlloc(u32 *size);
	virtual void BlockFree(u32 *bits, u32 base);
	BlockMap t1;
	BlockMap t2;
	u32 cursor;
	PoolCursor cur;
	u32 Alloc(u32 n);
	void Free(u32 p, u32 n);
	void ClearBits(u32 *bits, u32 off, u32 n);  // 0x0090D0DC
};

#pragma code_seg(".text$0090D5DB")
void cPoolA::Free(u32 p, u32 n)
{
	RbNode *node = t1.UpperBound(p);
	if (node != t1.header->left)
	{
		node = RbDecrement(node);
		u32 off = p - node->base;
		if (off < 0x80000)
		{
			ClearBits(&node->bits, off, n);
			if (node->bits == 0)
			{
				BlockFree(&node->bits, node->base);
				if (node == cur.node)
					++cur;
				t1.Erase(node);
			}
			return;
		}
	}
	node = t2.UpperBound(p);
	if (node != t2.header->left)
	{
		node = RbDecrement(node);
		u32 off = p - node->base;
		if (off < 0x80000)
		{
			ClearBits(&node->bits, off, n);
			t1.InsertUnique(&node->base);
			t2.Erase(node);
		}
	}
}
#pragma code_seg(".text$0090D7F2")
void cPoolB::Free(u32 p, u32 n)
{
	RbNode *node = t1.UpperBound(p);
	if (node != t1.header->left)
	{
		node = RbDecrement(node);
		u32 off = p - node->base;
		if (off < 0x4000)
		{
			ClearBits(&node->bits, off, n);
			if (node->bits == 0)
			{
				BlockFree(&node->bits, node->base);
				if (node == cur.node)
					++cur;
				t1.Erase(node);
			}
			return;
		}
	}
	node = t2.UpperBound(p);
	if (node != t2.header->left)
	{
		node = RbDecrement(node);
		u32 off = p - node->base;
		if (off < 0x4000)
		{
			ClearBits(&node->bits, off, n);
			t1.InsertUnique(&node->base);
			t2.Erase(node);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0090D5DB 0090D7F2
