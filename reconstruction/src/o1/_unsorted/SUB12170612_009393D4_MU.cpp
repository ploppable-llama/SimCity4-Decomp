// flags: o1
#include <utility>
void RZSTLFree_009393D4(void *p);   // 0x0090CF63
struct VecU8_009393D4
{
	unsigned char *b, *e, *cap;
	VecU8_009393D4(unsigned n);              // 0x00608EC0
	VecU8_009393D4(const VecU8_009393D4 &o);          // 0x00459E80
	void resize(unsigned n, const unsigned char &x);   // 0x004610A0
	~VecU8_009393D4() { if (b) RZSTLFree_009393D4(b); }
};
struct d18Elem_009393D4
{
	int key;
	VecU8_009393D4 data;
	d18Elem_009393D4(int k, const VecU8_009393D4 &d) : key(k), data(d) {}
};
struct d18Node_009393D4 { int color; d18Node_009393D4 *parent, *left, *right; d18Elem_009393D4 value; };
struct d18Iter_009393D4 { d18Node_009393D4 *node; d18Elem_009393D4 *operator->() const { return &node->value; } d18Elem_009393D4 &operator*() const { return node->value; } };
struct d18Tree_009393D4
{
	d18Node_009393D4 *header;
	d18Node_009393D4 *find(const int &k);   // 0x0098129C
	std::pair<d18Iter_009393D4, bool> InsertU(const d18Elem_009393D4 &v);  // 0x009394CF
};
struct d18Held_009393D4 { virtual ~d18Held_009393D4(); };
struct d18Sink3_009393D4
{
	virtual void s0_009393D4(); virtual void s1(); virtual void s2();
	virtual void Read(void *dst);    // 0xC
	virtual void s4_009393D4();
	virtual unsigned Size();         // 0x14
};
struct d18KeyMap_009393D4
{
	char pad[8];
	d18Tree_009393D4 tree;
	bool Put(int *key, d18Sink3_009393D4 *obj);
	d18Elem_009393D4 *Insert2(int *key, d18Sink3_009393D4 *obj);
};
#pragma code_seg(".text$009393D4")
bool d18KeyMap_009393D4::Put(int *key, d18Sink3_009393D4 *obj)
{
	d18Node_009393D4 *n = tree.find(*key);
	if (n != tree.header)
	{
		VecU8_009393D4 &d = n->value.data;
		reinterpret_cast<d18Held_009393D4 *>(d.b)->~d18Held_009393D4();
		unsigned n2 = obj->Size();
		d.resize(n2, 0);
		obj->Read(d.b);
	}
	else
		Insert2(key, obj);
	return true;
}
#pragma code_seg(".text$00939431")
d18Elem_009393D4 *d18KeyMap_009393D4::Insert2(int *key, d18Sink3_009393D4 *obj)
{
	int k = *key;
	VecU8_009393D4 buf(obj->Size());
	d18Elem_009393D4 elem_009393D4(k, buf);
	std::pair<d18Iter_009393D4, bool> r = tree.InsertU(elem_009393D4);
	d18Elem_009393D4 *e = &*r.first;
	if (r.second)
	{
		obj->Read(e->data.b);
		return e;
	}
	return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
