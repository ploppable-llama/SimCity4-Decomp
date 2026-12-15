// flags: o2
#include <typeinfo>

struct PtrArray
{
	void *pad_0x0;
	void **items;      // +4
	unsigned count;    // +8
};

struct CastX
{
	PtrArray *array;
	void *at(const unsigned *idx);
};

#pragma code_seg(".text$009DD8D0")
void *CastX::at(const unsigned *idx)
{
	PtrArray *a = array;
	unsigned i = *idx;
	if (i < a->count)
	{
		void *p = a->items[i];
		if (p)
			return p;
	}
	throw std::bad_cast("bad cast");
}
#pragma code_seg()
// submitted: noratheexplora
