// flags: o1
// Map accessors of an unnamed property-style class (0x92A162-0x92A234) and vector<unsigned>::push_back (0x92A562).
#include "gzcom.h"
#include "cIGZString.h"

struct sNodeF83 { unsigned color; sNodeF83 *parent, *left, *right; unsigned key; };
sNodeF83 *__cdecl TreeNextF83(sNodeF83 *n);   // 0x0040D4C0
struct IterF83
{
	sNodeF83 *n;
	IterF83(sNodeF83 *x) : n(x) {}
	IterF83(const IterF83 &o) : n(o.n) {}
};
struct TreeF83
{
	sNodeF83 *header;
	unsigned count;
	unsigned char cmp;
	sNodeF83 *Find(const unsigned &k);   // 0x0098129C
	void Erase(IterF83 it);              // 0x00929CAD
};

struct cMapAF83
{
	void *vt;
	unsigned f4;
	TreeF83 t;      // +8
	void *Get(unsigned k);        // 0x0092A162
	void *Lookup(unsigned k);     // 0x0092A186
	void Remove(unsigned k);      // 0x0092A1A5
	int NextKey(unsigned k);      // 0x0092A1C9
};
#pragma code_seg(".text$0092A162")
void *cMapAF83::Get(unsigned k)
{
	sNodeF83 *n = t.Find(k);
	if (n != t.header)
		return (char *)n + 0x14;
	return (char *)this + 0x14;
}
#pragma code_seg(".text$0092A186")
void *cMapAF83::Lookup(unsigned k)
{
	sNodeF83 *n = t.Find(k);
	if (n != t.header)
		return (char *)n + 0x14;
	return 0;
}
#pragma code_seg(".text$0092A1A5")
void cMapAF83::Remove(unsigned k)
{
	sNodeF83 *n = t.Find(k);
	if (n != t.header)
		t.Erase(n);
}
#pragma code_seg(".text$0092A1C9")
int cMapAF83::NextKey(unsigned k)
{
	sNodeF83 *n = t.Find(k);
	sNodeF83 *e = t.header;
	if (n != e)
	{
		sNodeF83 *nx = TreeNextF83(n);
		if (nx != e)
			return nx->key;
	}
	return -1;
}

struct cMapBF83
{
	char pad_0xad[0x24];
	TreeF83 t;      // +0x24
	bool GetCommandInfo(unsigned k, cIGZString *a, cIGZString *b);   // 0x0092A1F6
};
#pragma code_seg(".text$0092A1F6")
bool cMapBF83::GetCommandInfo(unsigned k, cIGZString *a, cIGZString *b)
{
	sNodeF83 *n = t.Find(k);
	if (n != t.header)
	{
		*a = *(cIGZString *)((char *)n + 0x18);
		if (b)
			*b = *(cIGZString *)((char *)n + 0x2C);
		return true;
	}
	return false;
}

#pragma code_seg()
