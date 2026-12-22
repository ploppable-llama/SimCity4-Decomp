#include <new>
#include <algorithm>
#include <vector>
void *RZSTLAlloc(unsigned size);   // 0x90CF54
void ThrowLengthError(const char *what);   // 0x9DD1D0
struct cSLString
{
	char *start; char *finish; char *endOfStorage;
	cSLString() {}
	cSLString(const cSLString &src, unsigned pos, unsigned n)
	{
		start = 0; finish = 0; endOfStorage = 0;
		RangeInit(src.start + pos, src.start + pos + (std::min)(n, (unsigned)(src.finish - src.start) - pos), std::random_access_iterator_tag());
	}
	// codegen-only: noinline copy of 0x408420 (body after the integrated GM1309_00408420_M.cpp, not byte-verified here), visible so cl knows the tag temporary does not escape
	__declspec(noinline) void RangeInit(const char *first, const char *last, const std::random_access_iterator_tag &)
	{
		unsigned size = last - first + 1;
		if (!(size > (unsigned)-1) && size > 0)
		{
			char *block = (char *)RZSTLAlloc(size);
			start = block;
			finish = block;
			endOfStorage = block + size;
		}
		else
			ThrowLengthError("basic_string");
		int length = last - first;
		char *dst = start;
		const char *src = first;
		if (0 < length)
		{
			do
			{
				*dst = *src;
				++src;
				++dst;
			}
			while (--length);
		}
		finish = dst;
		*dst = 0;
	}
};
extern "C" int memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memcmp)
inline bool operator==(const cSLString &a, const cSLString &b)
{
	int length = a.finish - a.start;
	return length == b.finish - b.start && memcmp(a.start, b.start, length) == 0;
}
struct __declspec(novtable) cIGZString
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
};
class cRZString : public cIGZString, public cSLString
{
public:
	cRZString(const cRZString &src, unsigned pos = 0, unsigned n = (unsigned)-1) : cSLString(src, pos, n), refCount(0) {}
	virtual ~cRZString();
	int refCount;
};
typedef std::vector<cRZString> NameVector;
struct AgentNode { unsigned color; AgentNode *parent; AgentNode *left; AgentNode *right; int pad_0x10[2]; cRZString name; };
struct AgentTree { AgentNode *header; int pad_0x4[2]; };
struct cSC4Simulator
{
	char pad_0x0[0x114];
	AgentTree agents[11];   // +0x114
	void CollectAgentNames(NameVector &out);
};
#pragma code_seg(".text$00704450")
void cSC4Simulator::CollectAgentNames(NameVector &out)
{
	out.erase(out.begin(), out.end());
	AgentTree *tree = agents;
	int left = 11;
	do
	{
		for (AgentNode *node = tree->header->left; node != tree->header;)
		{
			const cRZString &name = node->name;
			NameVector::iterator end = out.end();
			if (std::find(out.begin(), end, name) == end)
				out.push_back(name);
			AgentNode *next = node;
			if (next->right)
			{
				next = next->right;
				while (next->left)
					next = next->left;
			}
			else
			{
				AgentNode *up = next->parent;
				if (next == up->right)
				{
					do
					{
						next = up;
						up = up->parent;
					}
					while (next == up->right);
				}
				if (next->right != up)
					next = up;
			}
			node = next;
		}
		++tree;
	}
	while (--left);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
