// flags: eh
// Reads a decimal integer with an empty grouping string from an istreambuf_iterator range
// (num_get helper); /O2. Stand-in types written from the binary; the node-allocator string
// block is the one of submissions/match/009E0EF0.cpp.

struct NodeObj181_009E5260
{
	NodeObj181_009E5260 *link;
};
extern NodeObj181_009E5260 *FreeList181_009E5260[16];                    // 0x00BAC150

struct NodeMutex181_009E5260
{
	long flag;
	void Acquire() throw();                                      // 0x009DCDB0
	void Release() throw();                                      // 0x009DC730
};
extern NodeMutex181_009E5260 NodeLock181_009E5260;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620_009E5260(void *p) throw();              // 0x005E5620, malloc_alloc free

// string storage from the node allocator
struct NodeBuf_009E5260
{
	char *start;
	char *finish;
	char *endOfStorage;
	NodeBuf_009E5260();                  // 0x00408050
	~NodeBuf_009E5260()
	{
		char *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
		{
			if (n > 128)
				G84L_DelArr_005E5620_009E5260(p);
			else
			{
				NodeObj181_009E5260 **slot = &FreeList181_009E5260[(n - 1) >> 3];
				NodeLock181_009E5260.Acquire();
				((NodeObj181_009E5260 *)p)->link = *slot;
				*slot = (NodeObj181_009E5260 *)p;
				NodeLock181_009E5260.Release();
			}
		}
	}
};

struct StreamBuf_009E5260;
struct IStreambufIter_009E5260
{
	StreamBuf_009E5260 *buf;      // 0x0
	char c;              // 0x4
	char pad_0x5;
	bool haveChar;       // 0x6
	char pad_0x7;
};

// accumulates the digits of [first, last) in base into val, checking the grouping
bool __cdecl ReadInteger_009E5260(IStreambufIter_009E5260 &first, IStreambufIter_009E5260 &last, int base, int &val,
	int groupPos, int groupCount, char separator, const NodeBuf_009E5260 &grouping, bool &overflow); // 0x009E5330

#pragma code_seg(".text$009E5260")
bool __cdecl ReadDecimal_009E5260(IStreambufIter_009E5260 &first, IStreambufIter_009E5260 &last, int &val)
{
	NodeBuf_009E5260 grouping;
	bool overflow;
	return ReadInteger_009E5260(first, last, 10, val, 0, 0, ' ', grouping, overflow);
}
#pragma code_seg()
// submitted: noratheexplora
