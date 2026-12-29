// flags: o1
// cGZNamedData::AddSubstitution (inferred): append a string to the vector kept
// under a key, creating the map entry when missing (map at +0x4C, as in
// dec/f131_namedata_nm.cpp / f159_namedata.cpp).
#include <string.h>
#include <string>
#include "cIGZString.h"
#define protected public
#define private public
#include <map>
#undef protected
#undef private
#include "cRZString.h"

void __cdecl RZSTLFree(void *p);   // 0x0090CF63

template<int N> struct LRH { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x4B5E10
struct sValD { char d[0xC]; };
typedef std::map<cRZString, sValD, LRH<1> > MapD;
template class std::map<cRZString, sValD, LRH<1> >;

struct TreeD : public MapD::_Rep_type
{
	std::pair<iterator, bool> Insert(const value_type &v);   // 0x0089543A
};

struct cStrCopyB { void *vt; std::string s; uint32_t rc; cStrCopyB(const cIGZString &src); ~cStrCopyB() {} };   // 0x0040AE00
struct sObjDX
{
	uint32_t a, b, c;
	sObjDX() { a = 0; b = 0; c = 0; }
	~sObjDX();   // 0x00419140
};
struct sObjDY { uint32_t a, b, c; void Destroy(); };   // 0x00419140
struct sStrVx
{
	void *vt; char *b, *e, *c; uint32_t rc;
};
struct sPairDX
{
	sStrVx key;
	sObjDY obj;
	sPairDX(const cRZString &k, const sObjDX &o);   // 0x00894762\n\t~sPairDX() {}
};
struct sVecS { char *b, *e, *c; void push_back(const cRZString &s); };   // 0x004522F0

class cNamedStore
{
public:
	bool AddSubstitution(const cIGZString &key, const cIGZString &val);   // 0x0089595D
	char pad_0xad[0x4c];
	TreeD tree;
};

#pragma code_seg(".text$0089595D")
bool cNamedStore::AddSubstitution(const cIGZString &key, const cIGZString &val)
{
	cStrCopyB k(key);
	TreeD::iterator it = tree.find((const cRZString &)k);
	if (it == tree.end())
	{
		sPairDX p((const cRZString &)k, sObjDX());
		tree.Insert((const TreeD::value_type &)p);
		it = tree.find((const cRZString &)k);
		p.obj.Destroy();
		if (p.key.b)
			RZSTLFree(p.key.b);
	}
	if (it != tree.end())
	{
		cStrCopyB v(val);
		((sVecS *)&(*it).second)->push_back((const cRZString &)v);
	}
	return true;
}
#pragma code_seg()
