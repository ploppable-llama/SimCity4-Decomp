// flags: o1
// Destructor body of the unnamed multiple-inheritance class (vtables 0xAD17A0/0xAD176C/0xAD1754) at 0x92AE01.
#include "gzcom.h"

struct TreeEF83 { void Dtor(); };    // 0x0092ADC9
struct TreeFF83 { void Dtor(); };    // 0x0092A28F
struct BaseF83 { void Dtor(); };     // 0x0091DD53

struct cMiF83
{
	void *vt;
	char base[0x20];     // +4
	char t24[0x0C];      // +0x24 (the tree member starts at 0x24; padding below)
	cIGZUnknown *p30, *p34, *p38;
	char t3c[0x10];
	void Dtor();         // 0x0092AE01
};
#pragma code_seg(".text$0092AE01")
void cMiF83::Dtor()
{
	void **v = (void **)this;
	BaseF83 *b = (BaseF83 *)&v[1];
	v[0] = (void *)0xAD17A0;
	v[1] = (void *)0xAD176C;
	v[2] = (void *)0xAD1754;
	((TreeFF83 *)t3c)->Dtor();
	if (p38) p38->Release();
	if (p34) p34->Release();
	if (p30) p30->Release();
	((TreeEF83 *)t24)->Dtor();
	b->Dtor();
}
#pragma code_seg()

struct sNodeF83 { unsigned color; sNodeF83 *parent, *left, *right; unsigned key; };
sNodeF83 *__cdecl TreeNextF83(sNodeF83 *n);   // 0x0040D4C0
struct UVecF83 { void PushBack(const unsigned &x); };   // 0x0092A562
struct cKeysF83
{
	char pad_0xad[0x24];
	sNodeF83 *header;      // +0x24
	void EnumerateCommands(UVecF83 *out);   // 0x0092AAD8
};
#pragma code_seg(".text$0092AAD8")
void cKeysF83::EnumerateCommands(UVecF83 *out)
{
	sNodeF83 *e = header;
	for (sNodeF83 *n = e->left; n != e; n = TreeNextF83(n))
	{
		unsigned k = n->key;
		out->PushBack(k);
	}
}
#pragma code_seg()
