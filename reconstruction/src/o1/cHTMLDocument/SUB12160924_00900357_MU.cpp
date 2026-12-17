// flags: o1
// The in-game browser view object: its Release/teardown method (names inferred).
#include <vector>

class cObjV_00900357
{
public:
	virtual ~cObjV_00900357();
};
class cStrV_00900357
{
public:
	virtual void vfn_0x00_00900357(); virtual void vfn_0x04_00900357(); virtual void vfn_0x08_00900357(); virtual void vfn_0x0c_00900357();
	virtual void vfn_0x10_00900357(); virtual void vfn_0x14_00900357(); virtual void vfn_0x18_00900357(); virtual void vfn_0x1c_00900357();
	virtual void vfn_0x20_00900357(); virtual void vfn_0x24_00900357(); virtual void vfn_0x28_00900357(); virtual void vfn_0x2c_00900357();
	virtual void vfn_0x30_00900357(); virtual void vfn_0x34_00900357(); virtual void vfn_0x38_00900357(); virtual void vfn_0x3c_00900357();
	virtual void vfn_0x40_00900357(); virtual void vfn_0x44_00900357(); virtual void vfn_0x48_00900357(); virtual void vfn_0x4c_00900357();
	virtual void vfn_0x50_00900357(); virtual void vfn_0x54_00900357(); virtual void vfn_0x58_00900357(); virtual void vfn_0x5c_00900357();
	virtual void vfn_0x60_00900357(); virtual void vfn_0x64_00900357(); virtual void vfn_0x68_00900357(); virtual void vfn_0x6c_00900357();
	virtual ~cStrV_00900357();   // +0x70
};
class cRel_00900357
{
public:
	virtual void vfn_0x00_00900357(); virtual void vfn_0x04_00900357();
	virtual void Release();   // +0x08
};
class cSvc_00900357 : public cRel_00900357
{
public:
	virtual void vfn_0x0c_00900357(); virtual void vfn_0x10_00900357(); virtual void vfn_0x14_00900357(); virtual void vfn_0x18_00900357();
	virtual void vfn_0x1c_00900357(); virtual void vfn_0x20_00900357(); virtual void vfn_0x24_00900357(); virtual void vfn_0x28_00900357();
	virtual void vfn_0x2c_00900357(); virtual void vfn_0x30_00900357(); virtual void vfn_0x34_00900357(); virtual void vfn_0x38_00900357();
	virtual void vfn_0x3c_00900357(); virtual void vfn_0x40_00900357(); virtual void vfn_0x44_00900357(); virtual void vfn_0x48_00900357();
	virtual void vfn_0x4c_00900357(); virtual void vfn_0x50_00900357(); virtual void vfn_0x54_00900357();
	virtual void Drop(unsigned id);   // +0x58
};

// TODO(layout): map node of the tree at +0x198 (value: listener at +0x24, id at +0x34)
struct TNode_00900357
{
	TNode_00900357 *color_parent[2];
	TNode_00900357 *left;           // +0x08
	TNode_00900357 *right;
	char pad_0x10[0x24 - 0x10];
	cRel_00900357 *listener;        // +0x24
	char pad_0x28[0x34 - 0x28];
	unsigned id;           // +0x34
};
TNode_00900357 *TreeInc_00900357(TNode_00900357 *n);   // 0x0040D4C0 (cdecl)
class H7TreeB_00900357
{
public:
	TNode_00900357 *hdr;
	unsigned count;
	void Clear();            // 0x008FFD4F
};

class cHtmlViewR_00900357
{
public:
	char pad_0x0[0x14];
	cObjV_00900357 *obj14;                   // +0x14
	bool active;                    // +0x18
	char pad_0x19[0x2c - 0x19];
	cRel_00900357 *ref2c;                    // +0x2c
	cSvc_00900357 *svc;                      // +0x30
	char pad_0x34[0xac - 0x34];
	std::vector<cObjV_00900357 *> itemsA;    // +0xac
	cStrV_00900357 *strView;                 // +0xb8
	std::vector<cObjV_00900357 *> itemsB;    // +0xbc
	char pad_0xc8[0x198 - 0xc8];
	H7TreeB_00900357 listeners;              // +0x198
	char pad_0x1a0[0x1a4 - 0x1a0];
	cRel_00900357 *ref1a4;                   // +0x1a4
	bool Release();   // 0x00900357
};

#pragma code_seg(".text$00900357")
bool cHtmlViewR_00900357::Release()
{
	if (active)
	{
		cObjV_00900357 *p = obj14;
		active = false;
		if (p)
			delete p;
		obj14 = 0;
		if (strView)
			delete strView;
		strView = 0;
		unsigned i;
		for (i = 0; i < itemsA.size(); i++)
		{
			cObjV_00900357 *o = itemsA[i];
			if (o)
				delete o;
		}
		itemsA.clear();
		for (i = 0; i < itemsB.size(); i++)
		{
			cObjV_00900357 *o = itemsB[i];
			if (o)
				delete o;
		}
		itemsB.clear();
		TNode_00900357 *end = listeners.hdr;
		for (TNode_00900357 *n = end->left; n != end; n = TreeInc_00900357(n))
		{
			cRel_00900357 *listener = n->listener;
			if (listener)
				listener->Release();
			else
				svc->Drop(n->id);
		}
		listeners.Clear();
		if (ref1a4)
		{
			ref1a4->Release();
			ref1a4 = 0;
		}
		if (svc)
		{
			svc->Release();
			svc = 0;
		}
		if (ref2c)
		{
			ref2c->Release();
			ref2c = 0;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
