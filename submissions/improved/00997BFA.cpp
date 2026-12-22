// flags: o1
typedef unsigned int uint32_t;

struct cIGZWin;
struct cChildNode { cChildNode *next; uint32_t id; cIGZWin *window; };
struct cChildTable;
struct cChildIterator
{
	cChildIterator(cChildNode *n, const cChildTable *t) : node(n), table(t) {}
	cChildIterator &operator++();   // 0x00969127
	cChildNode *operator->() const { return node; }
	bool operator!=(const cChildIterator &other) const { return node != other.node; }
	cChildNode *node;
	const cChildTable *table;
};
struct cChildTable
{
	cChildIterator begin();   // 0x0097C081
	cChildIterator end() { return cChildIterator(0, this); }
	uint32_t storage[5];
};
struct cIGZWinMatcher
{
	virtual void vfn_0x0() = 0; virtual void vfn_0x4() = 0; virtual void vfn_0x8() = 0; virtual void vfn_0xc() = 0;
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0;
	virtual bool vfn_0x28(cIGZWin *window, int flag) = 0;
};
struct cWinFactory   // TODO(layout): only the table is known
{
	uint32_t pad_0x0[0x60 / 4];
	cChildTable children;   // +0x60
	uint32_t FindChildId(cIGZWinMatcher *matcher);
};
#pragma code_seg(".text$00997BFA")
uint32_t cWinFactory::FindChildId(cIGZWinMatcher *matcher)
{
	cChildIterator it = children.begin();
	cChildNode *child = it.node;
	while (child != 0)
	{
		cIGZWin *window = child->window;
		if (matcher->vfn_0x28(window, 1))
			return child->id;
		child = (++it).node;
	}
	return 0;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00997BFA
