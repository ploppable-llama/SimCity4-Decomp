// flags: eh
// Destructors of the locale time facets' name table (_Time_Info), of time_put<char>,
// time_get<wchar_t>, time_put<wchar_t> and of _Locale_impl (names from RTTI); /O2, nop-padded.
// Classes are stand-ins written from the binary; layout from the field offsets used here.

struct NodeObj181_009E0E10
{
	NodeObj181_009E0E10 *link;
};
extern NodeObj181_009E0E10 *FreeList181_009E0E10[16];                    // 0x00BAC150

struct NodeMutex181_009E0E10
{
	long flag;
	void Acquire() throw();                                              // 0x009DCDB0
	void Release() throw();                                              // 0x009DC730
};
extern NodeMutex181_009E0E10 NodeLock181_009E0E10;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620_009E0E10(void *p) throw();                    // 0x005E5620, malloc_alloc free

// a [start, finish, end_of_storage) block from the node allocator (string / vector storage)
struct NodeBuf_009E0E10
{
	char *start;
	char *finish;
	char *endOfStorage;
	NodeBuf_009E0E10();                  // 0x00408050
	~NodeBuf_009E0E10()
	{
		char *p = start;
		unsigned n = endOfStorage - p;
		if (p != 0)
		{
			if (n > 128)
				G84L_DelArr_005E5620_009E0E10(p);
			else
			{
				NodeObj181_009E0E10 **slot = &FreeList181_009E0E10[(n - 1) >> 3];
				NodeLock181_009E0E10.Acquire();
				((NodeObj181_009E0E10 *)p)->link = *slot;
				*slot = (NodeObj181_009E0E10 *)p;
				NodeLock181_009E0E10.Release();
			}
		}
	}
};

struct TimeInfo_009E0E10
{
	NodeBuf_009E0E10 dayName[14];        // 0x000
	NodeBuf_009E0E10 monthName[24];      // 0x0a8
	NodeBuf_009E0E10 amPm[2];            // 0x1c8
	NodeBuf_009E0E10 timeFormat;         // 0x1e0
	NodeBuf_009E0E10 dateFormat;         // 0x1ec
	NodeBuf_009E0E10 dateTimeFormat;     // 0x1f8
	NodeBuf_009E0E10 longDateFormat;     // 0x204
	NodeBuf_009E0E10 longDateTimeFormat; // 0x210
	TimeInfo_009E0E10();
	~TimeInfo_009E0E10();
};

struct LocaleImpl_009E0E10                         // vtable 0x00AE4C30
{
	virtual ~LocaleImpl_009E0E10();
	virtual void vfn_0x4_009E0E10();
	virtual void vfn_0x8_009E0E10();
	int pad_0x4;
	int pad_0x8;
	NodeBuf_009E0E10 facets;      // 0x0c
};

#pragma code_seg(".text$009E0EF0")
TimeInfo_009E0E10::~TimeInfo_009E0E10() {}

#pragma code_seg(".text$009E10F0")
LocaleImpl_009E0E10::~LocaleImpl_009E0E10() {}

#pragma code_seg()
// split from sub12151922_009E0EF0_mu.cpp (integrator): the three facet destructors are in sub12151922_009E1AF0_mu.cpp
