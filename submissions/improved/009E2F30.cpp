// flags: eh
// num_get<char> / num_get<wchar_t> do_get for double and float (istreambuf_iterator input);
// /O2. Stand-in types written from the binary; the node-allocator string block is the one of
// submissions/match/009E0EF0.cpp.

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

struct IosBase;
enum { failbit = 4, eofbit = 2 };

struct StreamBuf;
struct IStreambufIter
{
	StreamBuf *buf;      // 0x0
	char c;              // 0x4
	char pad_0x5;
	bool haveChar;       // 0x6
	char pad_0x7;
	IStreambufIter(StreamBuf *b);
	bool equal(IStreambufIter &other);  // 0x009E2C70
};

struct WStreamBuf;
struct WIStreambufIter
{
	WStreamBuf *buf;     // 0x0
	unsigned short c;    // 0x4
	char pad_0x6;
	bool haveChar;       // 0x7
	WIStreambufIter(WStreamBuf *b);
	bool equal(WIStreambufIter &other); // 0x009E48F0
};

// read the characters of a floating-point number into buf
bool __cdecl ReadFloat(NodeBuf &buf, IStreambufIter &in, IStreambufIter &end, IosBase &str, const char *);              // 0x009E2AE0
bool __cdecl ReadWFloat(NodeBuf &buf, WIStreambufIter &in, WIStreambufIter &end, IosBase &str, const unsigned short *); // 0x009E4720
void __cdecl StringToFloat(const NodeBuf &buf, float &val);     // 0x009EDC40
void __cdecl StringToFloat(const NodeBuf &buf, double &val);    // 0x009EDC60

struct NumGetChar
{
	// virtual do_get members (vtable slots not modelled)
	IStreambufIter do_get(IStreambufIter in, IStreambufIter end, IosBase &str, int &err, double &val) const;
	IStreambufIter do_get(IStreambufIter in, IStreambufIter end, IosBase &str, int &err, float &val) const;
};

struct NumGetWChar
{
	WIStreambufIter do_get(WIStreambufIter in, WIStreambufIter end, IosBase &str, int &err, double &val) const;
	WIStreambufIter do_get(WIStreambufIter in, WIStreambufIter end, IosBase &str, int &err, float &val) const;
};

#pragma code_seg(".text$009E2F30")
IStreambufIter NumGetChar::do_get(IStreambufIter in, IStreambufIter end, IosBase &str, int &err, double &val) const
{
	NodeBuf buf;
	bool ok = ReadFloat(buf, in, end, str, 0);
	StringToFloat(buf, val);
	err = ok ? 0 : failbit;
	if (in.equal(end))
		err |= eofbit;
	return in;
}

#pragma code_seg(".text$009E3030")
IStreambufIter NumGetChar::do_get(IStreambufIter in, IStreambufIter end, IosBase &str, int &err, float &val) const
{
	NodeBuf buf;
	bool ok = ReadFloat(buf, in, end, str, 0);
	StringToFloat(buf, val);
	err = ok ? 0 : failbit;
	if (in.equal(end))
		err |= eofbit;
	return in;
}

#pragma code_seg(".text$009E4B70")
WIStreambufIter NumGetWChar::do_get(WIStreambufIter in, WIStreambufIter end, IosBase &str, int &err, double &val) const
{
	NodeBuf buf;
	bool ok = ReadWFloat(buf, in, end, str, 0);
	StringToFloat(buf, val);
	err = ok ? 0 : failbit;
	if (in.equal(end))
		err |= eofbit;
	return in;
}

#pragma code_seg(".text$009E4C70")
WIStreambufIter NumGetWChar::do_get(WIStreambufIter in, WIStreambufIter end, IosBase &str, int &err, float &val) const
{
	NodeBuf buf;
	bool ok = ReadWFloat(buf, in, end, str, 0);
	StringToFloat(buf, val);
	err = ok ? 0 : failbit;
	if (in.equal(end))
		err |= eofbit;
	return in;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E2F30 009E3030 009E4B70 009E4C70
