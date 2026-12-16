// flags: eh
// Destructor of time_get<char> (vtable 0x00AE4C40, name from RTTI): destroys the
// name table at +0x0c, then the locale::facet base; /O2. Stand-in classes written
// from the binary, as in the time facet destructors (submissions/match/009E0EF0.cpp).

struct TimeInfo
{
	char pad_0x0[0x21c];   // TODO(layout): the facet's name and format strings
	~TimeInfo();           // 0x009E0EF0
};

// locale::facet: integrated in D29_Fac.cpp as d14F0 (vtable 0x00AE4A44)
struct d14F0 { d14F0() {} virtual ~d14F0() {} };

struct TimeFacetBase : d14F0
{
	long refCount_0x4;   // TODO(layout)
	int pad_0x8;
};

struct TimeGetChar : TimeFacetBase        // vtable 0x00AE4C40
{
	TimeInfo timeInfo;   // 0x0c
	virtual ~TimeGetChar();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
};

#pragma code_seg(".text$009E1A80")
TimeGetChar::~TimeGetChar() {}
#pragma code_seg()
// submitted: noratheexplora
