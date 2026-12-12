// flags: o1
// Small helpers at the end of the Gimex codec block (0x90CD3D-0x90CFFF): the
// stream callbacks Gimex is given, a heap shim and the STL heap functions.
#include <windows.h>
#include <string.h>
#include <new>
#include <stdlib.h>
#include "gzcom.h"

struct cRZSTLHeap_0090CD65
{
	void *Alloc(unsigned n);
	long Free(void *p);
};

class cIGimexStream_0090CD65
{
public:
	virtual void v00_0090CD65();
	virtual void v01_0090CD65();
	virtual void v02_0090CD65();
	virtual void v03_0090CD65();
	virtual void v04_0090CD65();
	virtual unsigned v05_0090CD65();
	virtual void v06_0090CD65();
	virtual unsigned v07_0090CD65();
	virtual void v08_0090CD65();
	virtual void v09_0090CD65();
	virtual void v10_0090CD65();
	virtual unsigned v11_0090CD65(unsigned x);
	virtual unsigned v12_0090CD65(unsigned x);
	virtual void v13_0090CD65();
	virtual void v14_0090CD65();
	virtual void v15(void *buf, int *count);
	virtual void v16_0090CD65();
	virtual void v17_0090CD65(void *buf, int *count);
};

#pragma code_seg(".text$0090CD65")
int __stdcall Gimex_Read_0090CD65(cIGimexStream_0090CD65 *s, void *buf, int n)
{
    if (n < 0)
        return 0;
    int count = n;
    s->v15(buf, &count);
    return count;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
