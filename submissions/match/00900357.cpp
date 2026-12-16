// flags: o1
// The in-game browser view object: its Release/teardown method (names inferred).
#include <vector>

class cObjV
{
public:
	virtual ~cObjV();
};
class cStrV
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual ~cStrV();   // +0x70
};
class cRel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();   // +0x08
};
class cSvc : public cRel
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void Drop(unsigned id);   // +0x58
};

// TODO(layout): map node of the tree at +0x198 (value: listener at +0x24, id at +0x34)
struct TNode
{
	TNode *color_parent[2];
	TNode *left;           // +0x08
	TNode *right;
	char pad_0x10[0x24 - 0x10];
	cRel *listener;        // +0x24
	char pad_0x28[0x34 - 0x28];
	unsigned id;           // +0x34
};
TNode *TreeInc(TNode *n);   // 0x0040D4C0 (cdecl)
class H7TreeB
{
public:
	TNode *hdr;
	unsigned count;
	void Clear();            // 0x008FFD4F
};

class cHtmlViewR
{
public:
	char pad_0x0[0x14];
	cObjV *obj14;                   // +0x14
	bool active;                    // +0x18
	char pad_0x19[0x2c - 0x19];
	cRel *ref2c;                    // +0x2c
	cSvc *svc;                      // +0x30
	char pad_0x34[0xac - 0x34];
	std::vector<cObjV *> itemsA;    // +0xac
	cStrV *strView;                 // +0xb8
	std::vector<cObjV *> itemsB;    // +0xbc
	char pad_0xc8[0x198 - 0xc8];
	H7TreeB listeners;              // +0x198
	char pad_0x1a0[0x1a4 - 0x1a0];
	cRel *ref1a4;                   // +0x1a4
	bool Release();   // 0x00900357
};

#pragma code_seg(".text$00900357")
bool cHtmlViewR::Release()
{
	if (active)
	{
		cObjV *p = obj14;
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
			cObjV *o = itemsA[i];
			if (o)
				delete o;
		}
		itemsA.clear();
		for (i = 0; i < itemsB.size(); i++)
		{
			cObjV *o = itemsB[i];
			if (o)
				delete o;
		}
		itemsB.clear();
		TNode *end = listeners.hdr;
		for (TNode *n = end->left; n != end; n = TreeInc(n))
		{
			cRel *listener = n->listener;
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
