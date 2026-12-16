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

// locale::facet: integrated in D29_Fac.cpp as d14F0_009E0E10 (vtable 0x00AE4A44)
struct d14F0_009E0E10 { d14F0_009E0E10() {} virtual ~d14F0_009E0E10() {} };

struct TimeFacetBase_009E0E10 : d14F0_009E0E10
{
	long refCount_0x4;   // TODO(layout)
	int pad_0x8;
};

struct TimePutChar_009E0E10 : TimeFacetBase_009E0E10        // vtable 0x00AE4C60
{
	TimeInfo_009E0E10 timeInfo;   // 0x0c
	virtual ~TimePutChar_009E0E10();
	virtual void do_put();
};

struct TimeGetWChar_009E0E10 : TimeFacetBase_009E0E10       // vtable 0x00AE4C6C
{
	TimeInfo_009E0E10 timeInfo;   // 0x0c
	virtual ~TimeGetWChar_009E0E10();
	virtual void vfn_0x4_009E0E10();
	virtual void vfn_0x8_009E0E10();
	virtual void vfn_0xc_009E0E10();
	virtual void vfn_0x10_009E0E10();
	virtual void vfn_0x14_009E0E10();
	virtual void vfn_0x18_009E0E10();
};

struct TimePutWChar_009E0E10 : TimeFacetBase_009E0E10       // vtable 0x00AE4C8C
{
	TimeInfo_009E0E10 timeInfo;   // 0x0c
	virtual ~TimePutWChar_009E0E10();
	virtual void do_put();
};

#pragma code_seg(".text$009E1AF0")
TimePutChar_009E0E10::~TimePutChar_009E0E10() {}

#pragma code_seg(".text$009E1B60")
TimeGetWChar_009E0E10::~TimeGetWChar_009E0E10() {}

#pragma code_seg(".text$009E1BD0")
TimePutWChar_009E0E10::~TimePutWChar_009E0E10() {}
#pragma code_seg()
// submitted: noratheexplora
