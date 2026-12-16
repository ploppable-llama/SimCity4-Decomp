// flags: eh
// Reads a decimal integer with an empty grouping string from an istreambuf_iterator range
// (num_get helper); /O2. Stand-in types written from the binary; the node-allocator string
// block is the one of submissions/match/009E0EF0.cpp.

struct NodeObj181
{
	NodeObj181 *link;
};
extern NodeObj181 *FreeList181[16];                    // 0x00BAC150

struct NodeMutex181
{
	long flag;
	void Acquire() throw();                                      // 0x009DCDB0
	void Release() throw();                                      // 0x009DC730
};
extern NodeMutex181 NodeLock181;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620(void *p) throw();              // 0x005E5620, malloc_alloc free

// string storage from the node allocator
struct NodeBuf
{
	char *start;
	char *finish;
	char *endOfStorage;
	NodeBuf();                  // 0x00408050
	~NodeBuf()
	{
		char *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
		{
			if (n > 128)
				G84L_DelArr_005E5620(p);
			else
			{
				NodeObj181 **slot = &FreeList181[(n - 1) >> 3];
				NodeLock181.Acquire();
				((NodeObj181 *)p)->link = *slot;
				*slot = (NodeObj181 *)p;
				NodeLock181.Release();
			}
		}
	}
};

struct StreamBuf;
struct IStreambufIter
{
	StreamBuf *buf;      // 0x0
	char c;              // 0x4
	char pad_0x5;
	bool haveChar;       // 0x6
	char pad_0x7;
};

// accumulates the digits of [first, last) in base into val, checking the grouping
bool __cdecl ReadInteger(IStreambufIter &first, IStreambufIter &last, int base, int &val,
	int groupPos, int groupCount, char separator, const NodeBuf &grouping, bool &overflow); // 0x009E5330

#pragma code_seg(".text$009E5260")
bool __cdecl ReadDecimal(IStreambufIter &first, IStreambufIter &last, int &val)
{
	NodeBuf grouping;
	bool overflow;
	return ReadInteger(first, last, 10, val, 0, 0, ' ', grouping, overflow);
}
#pragma code_seg()
// submitted: noratheexplora
