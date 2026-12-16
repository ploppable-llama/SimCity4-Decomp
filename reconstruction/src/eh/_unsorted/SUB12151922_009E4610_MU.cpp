// flags: eh
// num_get<wchar_t>::do_get for long double (istreambuf_iterator input, vtable 0x00AE4B10 slot 3);
// /O2. Stand-in types written from the binary; the node-allocator string block is the one of
// submissions/match/009E0EF0.cpp.

struct NodeObj181_009E4610
{
	NodeObj181_009E4610 *link;
};
extern NodeObj181_009E4610 *FreeList181_009E4610[16];                    // 0x00BAC150

struct NodeMutex181_009E4610
{
	long flag;
	void Acquire() throw();                                      // 0x009DCDB0
	void Release() throw();                                      // 0x009DC730
};
extern NodeMutex181_009E4610 NodeLock181_009E4610;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620_009E4610(void *p) throw();              // 0x005E5620, malloc_alloc free

// string storage from the node allocator
struct NodeBuf_009E4610
{
	char *start;
	char *finish;
	char *endOfStorage;
	NodeBuf_009E4610();                  // 0x00408050
	~NodeBuf_009E4610()
	{
		char *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
		{
			if (n > 128)
				G84L_DelArr_005E5620_009E4610(p);
			else
			{
				NodeObj181_009E4610 **slot = &FreeList181_009E4610[(n - 1) >> 3];
				NodeLock181_009E4610.Acquire();
				((NodeObj181_009E4610 *)p)->link = *slot;
				*slot = (NodeObj181_009E4610 *)p;
				NodeLock181_009E4610.Release();
			}
		}
	}
};

struct IosBase_009E4610;
enum { failbit = 4, eofbit = 2 };

struct WStreamBuf_009E4610;
struct WIStreambufIter_009E4610
{
	WStreamBuf_009E4610 *buf;     // 0x0
	unsigned short c;    // 0x4
	bool atEof;          // 0x6
	bool haveChar;       // 0x7
	void getc();                        // 0x009DEE40, fetches the current char once
	bool equal(WIStreambufIter_009E4610 &other)
	{
		if (buf != 0)
			getc();
		if (other.buf != 0)
			other.getc();
		return atEof == other.atEof;
	}
};

// read the characters of a floating-point number into buf
bool __cdecl ReadWFloat_009E4610(NodeBuf_009E4610 &buf, WIStreambufIter_009E4610 &in, WIStreambufIter_009E4610 &end, IosBase_009E4610 &str, const unsigned short *); // 0x009E4720
void __cdecl StringToFloat_009E4610(const NodeBuf_009E4610 &buf, long double &val);  // 0x009EDC80

struct NumGetWChar_009E4610
{
	WIStreambufIter_009E4610 do_get(WIStreambufIter_009E4610 in, WIStreambufIter_009E4610 end, IosBase_009E4610 &str, int &err, long double &val) const;
};

#pragma code_seg(".text$009E4610")
WIStreambufIter_009E4610 NumGetWChar_009E4610::do_get(WIStreambufIter_009E4610 in, WIStreambufIter_009E4610 end, IosBase_009E4610 &str, int &err, long double &val) const
{
	NodeBuf_009E4610 buf;
	bool ok = ReadWFloat_009E4610(buf, in, end, str, 0);
	StringToFloat_009E4610(buf, val);
	err = ok ? 0 : failbit;
	if (in.equal(end))
		err |= eofbit;
	return in;
}
#pragma code_seg()
// submitted: noratheexplora
