// flags: o1
// Small helpers at the end of the Gimex codec block (0x90CD3D-0x90CFFF): the
// stream callbacks Gimex is given, a heap shim and the STL heap functions.
#include <windows.h>
#include <string.h>
#include <new>
#include <stdlib.h>
#include "gzcom.h"

struct cRZSTLHeap
{
	void *Alloc(unsigned n);
	long Free(void *p);
};

class cIGimexStream
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual unsigned v05();
	virtual void v06();
	virtual unsigned v07();
	virtual void v08();
	virtual void v09();
	virtual void v10();
	virtual unsigned v11(unsigned x);
	virtual unsigned v12(unsigned x);
	virtual void v13();
	virtual void v14();
	virtual void v15(void *buf, int *count);
	virtual void v16();
	virtual void v17(void *buf, int *count);
};

#pragma code_seg(".text$0090CD65")
int __stdcall Gimex_Read(cIGimexStream *s, void *buf, int n)
{
    if (n < 0)
        return 0;
    int count = n;
    s->v15(buf, &count);
    return count;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
