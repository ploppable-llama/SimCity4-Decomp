// flags: eh
// Destructor of time_get<char> (vtable 0x00AE4C40, name from RTTI): destroys the
// name table at +0x0c, then the locale::facet base; /O2. Stand-in classes written
// from the binary, as in the time facet destructors (submissions/match/009E0EF0.cpp).

struct TimeInfo_009E1A80
{
	char pad_0x0[0x21c];   // TODO(layout): the facet's name and format strings
	~TimeInfo_009E1A80();           // 0x009E0EF0
};

// locale::facet: integrated in D29_Fac.cpp as d14F0_009E1A80 (vtable 0x00AE4A44)
struct d14F0_009E1A80 { d14F0_009E1A80() {} virtual ~d14F0_009E1A80() {} };

struct TimeFacetBase_009E1A80 : d14F0_009E1A80
{
	long refCount_0x4;   // TODO(layout)
	int pad_0x8;
};

struct TimeGetChar_009E1A80 : TimeFacetBase_009E1A80        // vtable 0x00AE4C40
{
	TimeInfo_009E1A80 timeInfo;   // 0x0c
	virtual ~TimeGetChar_009E1A80();
	virtual void vfn_0x4_009E1A80();
	virtual void vfn_0x8_009E1A80();
	virtual void vfn_0xc_009E1A80();
	virtual void vfn_0x10_009E1A80();
	virtual void vfn_0x14_009E1A80();
	virtual void vfn_0x18_009E1A80();
};

#pragma code_seg(".text$009E1A80")
TimeGetChar_009E1A80::~TimeGetChar_009E1A80() {}
#pragma code_seg()
// submitted: noratheexplora
