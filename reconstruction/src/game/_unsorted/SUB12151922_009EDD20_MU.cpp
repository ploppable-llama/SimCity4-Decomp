// Monetary punctuation facet constructor (vtable 00AE5BF4, 10 slots; which of
// the narrow/16-bit, local/international variants this is is inferred from
// the order): facet base (reference count 1, delete-when-unused when
// refs == 0) and the default positive and negative formats
// {symbol, sign, none, value}. Stand-in classes written from the binary.
struct RefCounted_009EDD20 {
	int refCount;            // +4
	RefCounted_009EDD20(int n) : refCount(n) {}
	virtual ~RefCounted_009EDD20();
};
struct LocaleFacet_009EDD20 : RefCounted_009EDD20 {
	bool deleteWhenUnused_009EDD20;   // +8
	explicit LocaleFacet_009EDD20(unsigned refs) : RefCounted_009EDD20(1), deleteWhenUnused_009EDD20(refs == 0) {}
	virtual ~LocaleFacet_009EDD20();
};
struct MoneyPattern_009EDD20 { char field[4]; };
__forceinline void InitMoneyFormats_009EDD20(MoneyPattern_009EDD20 &pos, MoneyPattern_009EDD20 &neg)
{
	pos.field[0] = 2;
	pos.field[1] = 3;
	pos.field[2] = 0;
	pos.field[3] = 4;
	neg.field[0] = 2;
	neg.field[1] = 3;
	neg.field[2] = 0;
	neg.field[3] = 4;
}
struct MoneyPunctNarrowIntl_009EDD20 : LocaleFacet_009EDD20 {
	MoneyPattern_009EDD20 posFormat;  // +0xc
	MoneyPattern_009EDD20 negFormat;  // +0x10
	explicit MoneyPunctNarrowIntl_009EDD20(unsigned refs);
	virtual ~MoneyPunctNarrowIntl_009EDD20();
	virtual char vfn_0x04_009EDD20() const;
	virtual char vfn_0x08_009EDD20() const;
	virtual void vfn_0x0c_009EDD20() const;
	virtual void vfn_0x10_009EDD20() const;
	virtual void vfn_0x14_009EDD20() const;
	virtual void vfn_0x18_009EDD20() const;
	virtual int vfn_0x1c_009EDD20() const;
	virtual void vfn_0x20_009EDD20() const;
	virtual void vfn_0x24_009EDD20() const;
};

#pragma code_seg(".text$009EDD20")
MoneyPunctNarrowIntl_009EDD20::MoneyPunctNarrowIntl_009EDD20(unsigned refs) : LocaleFacet_009EDD20(refs)
{
	InitMoneyFormats_009EDD20(posFormat, negFormat);
}
#pragma code_seg()
// submitted: noratheexplora
