// flags: eh
// Destructors of the locale time facets' name table (_Time_Info), of time_put<char>,
// time_get<wchar_t>, time_put<wchar_t> and of _Locale_impl (names from RTTI); /O2, nop-padded.
// Classes are stand-ins written from the binary; layout from the field offsets used here.

struct NodeObj181
{
	NodeObj181 *link;
};
extern NodeObj181 *FreeList181[16];                    // 0x00BAC150

struct NodeMutex181
{
	long flag;
	void Acquire() throw();                                              // 0x009DCDB0
	void Release() throw();                                              // 0x009DC730
};
extern NodeMutex181 NodeLock181;                                 // 0x00BAC190

void __cdecl G84L_DelArr_005E5620(void *p) throw();                    // 0x005E5620, malloc_alloc free

// a [start, finish, end_of_storage) block from the node allocator (string / vector storage)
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

struct TimeInfo
{
	NodeBuf dayName[14];        // 0x000
	NodeBuf monthName[24];      // 0x0a8
	NodeBuf amPm[2];            // 0x1c8
	NodeBuf timeFormat;         // 0x1e0
	NodeBuf dateFormat;         // 0x1ec
	NodeBuf dateTimeFormat;     // 0x1f8
	NodeBuf longDateFormat;     // 0x204
	NodeBuf longDateTimeFormat; // 0x210
	TimeInfo();
	~TimeInfo();
};

// locale::facet: integrated in D29_Fac.cpp as d14F0 (vtable 0x00AE4A44)
struct d14F0 { d14F0() {} virtual ~d14F0() {} };

struct TimeFacetBase : d14F0
{
	long refCount_0x4;   // TODO(layout)
	int pad_0x8;
};

struct TimePutChar : TimeFacetBase        // vtable 0x00AE4C60
{
	TimeInfo timeInfo;   // 0x0c
	virtual ~TimePutChar();
	virtual void do_put();
};

struct TimeGetWChar : TimeFacetBase       // vtable 0x00AE4C6C
{
	TimeInfo timeInfo;   // 0x0c
	virtual ~TimeGetWChar();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
};

struct TimePutWChar : TimeFacetBase       // vtable 0x00AE4C8C
{
	TimeInfo timeInfo;   // 0x0c
	virtual ~TimePutWChar();
	virtual void do_put();
};

struct LocaleImpl                         // vtable 0x00AE4C30
{
	virtual ~LocaleImpl();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	int pad_0x4;
	int pad_0x8;
	NodeBuf facets;      // 0x0c
};

#pragma code_seg(".text$009E0E10")
TimeInfo::TimeInfo() {}

#pragma code_seg(".text$009E0EF0")
TimeInfo::~TimeInfo() {}

#pragma code_seg(".text$009E10F0")
LocaleImpl::~LocaleImpl() {}

#pragma code_seg(".text$009E1AF0")
TimePutChar::~TimePutChar() {}

#pragma code_seg(".text$009E1B60")
TimeGetWChar::~TimeGetWChar() {}

#pragma code_seg(".text$009E1BD0")
TimePutWChar::~TimePutWChar() {}
#pragma code_seg()
// submitted: noratheexplora
