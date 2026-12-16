// Monetary punctuation facet constructor (vtable 00AE5BF4, 10 slots; which of
// the narrow/16-bit, local/international variants this is is inferred from
// the order): facet base (reference count 1, delete-when-unused when
// refs == 0) and the default positive and negative formats
// {symbol, sign, none, value}. Stand-in classes written from the binary.
struct RefCounted {
	int refCount;            // +4
	RefCounted(int n) : refCount(n) {}
	virtual ~RefCounted();
};
struct LocaleFacet : RefCounted {
	bool deleteWhenUnused;   // +8
	explicit LocaleFacet(unsigned refs) : RefCounted(1), deleteWhenUnused(refs == 0) {}
	virtual ~LocaleFacet();
};
struct MoneyPattern { char field[4]; };
__forceinline void InitMoneyFormats(MoneyPattern &pos, MoneyPattern &neg)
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
struct MoneyPunctNarrowIntl : LocaleFacet {
	MoneyPattern posFormat;  // +0xc
	MoneyPattern negFormat;  // +0x10
	explicit MoneyPunctNarrowIntl(unsigned refs);
	virtual ~MoneyPunctNarrowIntl();
	virtual char vfn_0x04() const;
	virtual char vfn_0x08() const;
	virtual void vfn_0x0c() const;
	virtual void vfn_0x10() const;
	virtual void vfn_0x14() const;
	virtual void vfn_0x18() const;
	virtual int vfn_0x1c() const;
	virtual void vfn_0x20() const;
	virtual void vfn_0x24() const;
};

#pragma code_seg(".text$009EDD20")
MoneyPunctNarrowIntl::MoneyPunctNarrowIntl(unsigned refs) : LocaleFacet(refs)
{
	InitMoneyFormats(posFormat, negFormat);
}
#pragma code_seg()
// submitted: noratheexplora
