// flags: eh
// num_get<char>::do_get for long double (istreambuf_iterator input, vtable 0x00AE4A94 slot 3);
// /O2. Stand-in types written from the binary; the node-allocator string block is the one of
// submissions/match/009E0EF0.cpp.

struct NodeObj181_009E29D0
{
	NodeObj181_009E29D0 *link;
};
extern NodeObj181_009E29D0 *FreeList181_009E29D0[16];                    // 0x00BAC150

struct NodeMutex181_009E29D0
{
	long flag;
	void Acquire() throw();                                      // 0x009DCDB0
	void Release() throw();                                      // 0x009DC730
};
extern NodeMutex181_009E29D0 NodeLock181_009E29D0;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620_009E29D0(void *p) throw();              // 0x005E5620, malloc_alloc free

// string storage from the node allocator
struct NodeBuf_009E29D0
{
	char *start;
	char *finish;
	char *endOfStorage;
	NodeBuf_009E29D0();                  // 0x00408050
	~NodeBuf_009E29D0()
	{
		char *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
		{
			if (n > 128)
				G84L_DelArr_005E5620_009E29D0(p);
			else
			{
				NodeObj181_009E29D0 **slot = &FreeList181_009E29D0[(n - 1) >> 3];
				NodeLock181_009E29D0.Acquire();
				((NodeObj181_009E29D0 *)p)->link = *slot;
				*slot = (NodeObj181_009E29D0 *)p;
				NodeLock181_009E29D0.Release();
			}
		}
	}
};

struct IosBase_009E29D0;
enum { failbit = 4, eofbit = 2 };

struct StreamBuf_009E29D0;
struct IStreambufIter_009E29D0
{
	StreamBuf_009E29D0 *buf;      // 0x0
	char c;              // 0x4
	bool atEof;          // 0x5
	bool haveChar;       // 0x6
	char pad_0x7;
	void getc();                        // 0x009DDCF0, fetches the current char once
	bool equal(IStreambufIter_009E29D0 &other)
	{
		if (buf != 0)
			getc();
		if (other.buf != 0)
			other.getc();
		return atEof == other.atEof;
	}
};

// read the characters of a floating-point number into buf
bool __cdecl ReadFloat_009E29D0(NodeBuf_009E29D0 &buf, IStreambufIter_009E29D0 &in, IStreambufIter_009E29D0 &end, IosBase_009E29D0 &str, const char *); // 0x009E2AE0
void __cdecl StringToFloat_009E29D0(const NodeBuf_009E29D0 &buf, long double &val);  // 0x009EDC80

struct NumGetChar_009E29D0
{
	IStreambufIter_009E29D0 do_get(IStreambufIter_009E29D0 in, IStreambufIter_009E29D0 end, IosBase_009E29D0 &str, int &err, long double &val) const;
};

#pragma code_seg(".text$009E29D0")
IStreambufIter_009E29D0 NumGetChar_009E29D0::do_get(IStreambufIter_009E29D0 in, IStreambufIter_009E29D0 end, IosBase_009E29D0 &str, int &err, long double &val) const
{
	NodeBuf_009E29D0 buf;
	bool ok = ReadFloat_009E29D0(buf, in, end, str, 0);
	StringToFloat_009E29D0(buf, val);
	err = ok ? 0 : failbit;
	if (in.equal(end))
		err |= eofbit;
	return in;
}
#pragma code_seg()
// submitted: noratheexplora
